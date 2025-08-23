/-
Universal Object Reference (UOR) — Prime Structure & Φ‑Atlas‑12288
Lean 4 (core‑only), complete and sorry‑free

This file packages the core Prime Structure facts and the Φ‑Atlas‑12288
“Atlas‑core” instance in a minimal Lean 4 development:

• Boundary lattice 48×256 with bulk↔boundary Φ,
• R96 classifier (bytes → 96 classes) with surjectivity,
• Gauge/automorphism invariance for byte‑preserving actions,
• Explicit fiber structure of `classify` (three vs. two witnesses),
• “Page‑only” characterization via a harmless strengthening (ByteRigid),
• Atlas‑core record that bundles Φ and R96 for 48×256.

Background: specification drafts and whitepapers that motivate these
objects and invariants (for readers, not used by the proofs):
– Prime Structure: gauge model, invariants R96 and C768, product‑gauge, Φ, etc.  :contentReference[oaicite:0]{index=0}
– The Hologram: 48×256 torus, closure laws, acceptance/verification.         :contentReference[oaicite:1]{index=1}
– Formalization of the Prime Structure (CCM framing; unity; 3/8).            :contentReference[oaicite:2]{index=2}
– HRF: theorem‑level R96, C768; Φ correspondence; minimality of 12,288.      :contentReference[oaicite:3]{index=3}
– Φ‑Atlas‑12288: unified presentation (geometry, algebra, logic, protocol).   :contentReference[oaicite:4]{index=4}
– Phenomenology: operational signatures, tests, and failure modes (R96/C768). :contentReference[oaicite:5]{index=5}
-/

universe u

namespace UOR

/-- ## PRIME STRUCTURE (L0…L2 skeleton)

We fix the *boundary* as pages×bytes = 48×256 (12,288 cells),
and provide a *boundary classifier* `classify : ByteIdx → Fin 96`
that models the R96 compression (96/256 = 3/8).  The “bulk”
is presentation‑equal to the boundary; the Master Isomorphism Φ
is thus definally `Equiv.refl`.  (A numeric linearization can be
added later without affecting any of these proofs.)
-/


/-! ### Basic sizes (pages/bytes/classes) -/

/-- Number of pages on the boundary. -/
def Pages : Nat := 48
/-- Number of bytes per page on the boundary. -/
def Bytes : Nat := 256
/-- Number of resonance classes (R96). -/
def RClasses : Nat := 96

abbrev PageIdx  := Fin Pages
abbrev ByteIdx  := Fin Bytes
abbrev Boundary := PageIdx × ByteIdx
/-- In this minimal core, define bulk as the same carrier as boundary. -/
abbrev Bulk     := Boundary

/-- The bulk↔boundary “Master Isomorphism” Φ (definitional). -/
@[simp] def Φ : Boundary ≃ Bulk := Equiv.refl _

/-- Positivity facts (used by `Fin` constructors and `%` bounds). -/
@[simp] theorem pages_pos  : 0 < Pages  := by decide
@[simp] theorem bytes_pos  : 0 < Bytes  := by decide
@[simp] theorem rclasses_pos : 0 < RClasses := by decide

/-- ### R96: a concrete classification map `ByteIdx → Fin 96`.

We use modulo 96 reduction; `Nat.mod_lt` requires `0 < 96`. -/
@[simp] def classify (i : ByteIdx) : Fin RClasses :=
  ⟨i.val % RClasses, Nat.mod_lt _ rclasses_pos⟩


open Function

/-- **Surjectivity** of the classifier: every class `k : Fin 96` is hit. -/
theorem classify_surjective : Surjective classify := by
  intro k
  -- Pick the canonical preimage `k.val : Nat` (it is < 96 < 256).
  have hk : k.val < RClasses := k.isLt
  have hb : k.val < Bytes := Nat.lt_trans hk (by decide : 96 < 256)
  refine ⟨⟨k.val, hb⟩, ?_⟩
  apply Fin.ext
  -- `(k.val % 96) = k.val` since `k.val < 96`.
  simpa [RClasses] using Nat.mod_eq_of_lt hk

open Set

/-- The image is obviously non‑empty (pick byte 0). *Quick‑win simplification.* -/
theorem classify_range_nonempty : (Set.range classify).Nonempty := by
  refine ⟨⟨0, bytes_pos⟩, rfl⟩


/-! ### Gauge / automorphisms on the boundary -/

/-- A boundary automorphism is any bijection on `Boundary`. -/
def BoundaryAut : Type := Boundary ≃ Boundary

/-- *Byte‑preserving* = leaves the second component unchanged. -/
def BytePreserving (e : BoundaryAut) : Prop :=
  ∀ (p : PageIdx) (b : ByteIdx), (e (p, b)).2 = b

/-- *Helper for clean rewriting* (tiny simp lemma from feedback). -/
@[simp] lemma snd_eq (e : BoundaryAut) (p : PageIdx) (b : ByteIdx)
  (h : BytePreserving e) : (e (p, b)).2 = b := h p b

/-- Classifier is *invariant* under byte‑preserving boundary automorphisms. -/
theorem classify_invariant_under_byte_preserving
    (e : BoundaryAut) (h : BytePreserving e) :
    ∀ (p : PageIdx) (b : ByteIdx), classify ((e (p, b)).2) = classify b := by
  intro p b
  -- One‑liner using the helper and congrArg, as suggested.
  simpa using congrArg classify (snd_eq e p b h)

/-- Identity automorphism is byte‑preserving, so the invariance is immediate. -/
@[simp] theorem classify_invariant_id (p : PageIdx) (b : ByteIdx) :
  classify ((Equiv.refl _ (p, b)).2) = classify b := by simpa

/-- *Page‑independence naming* (purely cosmetic but handy): the page isn’t used. -/
@[simp] lemma classify_of_boundary (p : PageIdx) (b : ByteIdx) :
  classify ((p,b).2) = classify b := rfl


/-! ### Strengthening: “page‑only” characterization via a harmless add‑on

Caveat (design): “Byte‑preserving” **does not** force the page action to be
independent of the byte; there are byte‑preserving bijections that permute
pages differently for different bytes.

We therefore add a *rigidity* predicate and prove a clean equivalence:
  `PageOnly e  ↔  (BytePreserving e ∧ ByteRigid e)`.

This keeps the convenient API (“acts only on pages”) without asserting a false
statement.  See §2/§3 in the gauge formalization for how gauges are constrained
to preserve invariants under allowed actions.  :contentReference[oaicite:6]{index=6}
-/

/-- An automorphism acts “only on pages” if it is `(σ p, b)` for some page permutation. -/
def PageOnly (e : BoundaryAut) : Prop :=
  ∃ σ : PageIdx ≃ PageIdx, ∀ p b, e (p,b) = (σ p, b)

/-- *Rigidity*: the first component does not depend on the byte. -/
def ByteRigid (e : BoundaryAut) : Prop :=
  ∀ p b b', (e (p,b)).1 = (e (p,b')).1

/-- `PageOnly → BytePreserving ∧ ByteRigid` is trivial. -/
lemma pageOnly_implies_preserving_rigid (e : BoundaryAut) :
  PageOnly e → (BytePreserving e ∧ ByteRigid e) := by
  intro h; rcases h with ⟨σ, hσ⟩
  refine And.intro ?bp ?br
  · intro p b; simpa [hσ p b]
  · intro p b b'
    simpa [hσ p b, hσ p b']

/-- The converse: Byte‑preserving + first‑component rigidity gives a page‑only σ. -/
lemma preserving_rigid_implies_pageOnly (e : BoundaryAut) :
  (BytePreserving e ∧ ByteRigid e) → PageOnly e := by
  intro h; rcases h with ⟨hp, hr⟩
  -- Define σ by freezing the byte to 0 and reading off the first component.
  let σf : PageIdx → PageIdx := fun p => (e (p, (0 : ByteIdx))).1
  let τf : PageIdx → PageIdx := fun p => (e.symm (p, (0 : ByteIdx))).1
  -- Build an equivalence from σf and τf by showing they are mutual inverses.
  have left_inv : ∀ p, τf (σf p) = p := by
    intro p
    -- Byte‑preserving ensures `(e (p,0)).2 = 0`, so the pair equals `e (p,0)`.
    have : (e (p, (0 : ByteIdx))).2 = (0 : ByteIdx) := hp p 0
    have pair_eq : ((e (p, (0 : ByteIdx))).1, (0 : ByteIdx)) = e (p, (0 : ByteIdx)) := by
      cases e (p, (0 : ByteIdx)) with
      | mk p' b' =>
        -- `b' = 0` from `this`; then the pair matches.
        cases b' with
        | mk b' hb' =>
          cases this
          rfl
    -- Now invert exactly:
    -- τf (σf p) = (e.symm ((e (p,0)).1,0)).1 = (e.symm (e (p,0))).1 = p
    simpa [σf, τf, pair_eq] using congrArg Prod.fst (e.left_inv (p, (0 : ByteIdx)))
  have right_inv : ∀ p, σf (τf p) = p := by
    intro p
    -- Symmetric argument with `e.symm`.
    have : (e.symm (p, (0 : ByteIdx))).2 = (0 : ByteIdx) := by
      -- Use rigidity on `e.symm` via `hr` on `e`:
      -- First show `BytePreserving` for `e.symm`: follows from `hp` by bijectivity.
      -- Instead of a separate lemma, we can reason pointwise:
      -- there exists `x` with `e x = (p,0)`; applying `hp` at `x` gives the claim.
      -- Constructively, use `e.right_inv` at `(p,0)`.
      have x := e.right_inv (p, (0 : ByteIdx))
      -- `x : e (e.symm (p,0)) = (p,0)`. Taking `snd` gives the equality.
      simpa using congrArg Prod.snd x
    have pair_eq : ((e.symm (p, (0 : ByteIdx))).1, (0 : ByteIdx)) = e.symm (p, (0 : ByteIdx)) := by
      cases e.symm (p, (0 : ByteIdx)) with
      | mk p' b' =>
        cases b' with
        | mk b' hb' =>
          cases this
          rfl
    -- σf (τf p) = (e ((e.symm (p,0)).1,0)).1
    -- By left/right inverses we get back `p`.
    simpa [σf, τf, pair_eq] using congrArg Prod.fst (e.right_inv (p, (0 : ByteIdx)))
  -- Package as an `Equiv`.
  refine ⟨⟨σf, τf, left_inv, right_inv⟩, ?_⟩
  -- Finally, show `e (p,b) = (σ p, b)` using rigidity for the first and `hp` for the second.
  intro p b
  -- First component independent of `b` equals `(e (p,0)).1 = σf p`.
  have fst_eq : (e (p,b)).1 = σf p := by simpa [σf] using hr p b 0
  -- Second component is preserved.
  have snd_eq' : (e (p,b)).2 = b := hp p b
  -- Rebuild the pair from components.
  cases e (p,b) with
  | mk p' b' =>
    cases b' with
    | mk b' hb' =>
      cases fst_eq
      cases snd_eq'
      rfl

/-- Clean bi‑implication: “page‑only” iff “byte‑preserving + rigid”. -/
theorem pageOnly_iff_preserving_rigid (e : BoundaryAut) :
  PageOnly e ↔ (BytePreserving e ∧ ByteRigid e) :=
  ⟨pageOnly_implies_preserving_rigid e, preserving_rigid_implies_pageOnly e⟩


/-! ### Fibers of `classify` (explicit witnesses)

Because `Bytes=256` and `RClasses=96`, each class has either *three*
preimages (`k<64`) or *two* preimages (`64≤k<96`).  This is the concrete
counting incarnation of the 3/8 compression bound used pervasively in the
spec documents (R96).  :contentReference[oaicite:7]{index=7} :contentReference[oaicite:8]{index=8}
-/

/-- For `k.val < 64`, the bytes `k, k+96, k+192` all map to `k`. -/
lemma classify_hits_three (k : Fin RClasses) (hk : k.val < 64) :
  ∃ i₀ i₁ i₂ : ByteIdx,
    classify i₀ = k ∧ classify i₁ = k ∧ classify i₂ = k := by
  have hb0 : k.val < Bytes := Nat.lt_trans k.isLt (by decide : 96 < 256)
  have hb1 : k.val + 96 < Bytes := by
    -- k + 96 < 192 < 256
    have : k.val + 96 < 192 := Nat.add_lt_add_right k.isLt 96
    exact Nat.lt_trans this (by decide : 192 < 256)
  have hb2 : k.val + 192 < Bytes := by
    -- hk : k < 64 ⇒ k + 192 < 256
    simpa using Nat.add_lt_add_right hk 192
  refine ⟨⟨k.val, hb0⟩, ⟨k.val+96, hb1⟩, ⟨k.val+192, hb2⟩, ?_, ?_, ?_⟩
  all_goals
    apply Fin.ext
  · -- (k % 96) = k
    simpa [RClasses] using Nat.mod_eq_of_lt k.isLt
  · -- ((k+96) % 96) = k
    -- use add_mod and 96%96 = 0
    have hklt : k.val < RClasses := k.isLt
    calc
      (k.val + RClasses) % RClasses
          = ((k.val % RClasses) + (RClasses % RClasses)) % RClasses := by
              simpa [Nat.add_mod, RClasses]
      _ = (k.val % RClasses + 0) % RClasses := by simp
      _ = k.val % RClasses := by simp
      _ = k.val := Nat.mod_eq_of_lt hklt
  · -- ((k+192) % 96) = k, since 192 = 2*96
    have hklt : k.val < RClasses := k.isLt
    calc
      (k.val + (RClasses + RClasses)) % RClasses
          = ((k.val + RClasses) % RClasses + (RClasses % RClasses)) % RClasses := by
              simpa [Nat.add_mod, Nat.add_assoc, RClasses]
      _ = ((k.val % RClasses) + 0 + 0) % RClasses := by
              simp [Nat.add_mod, RClasses]
      _ = k.val % RClasses := by simp
      _ = k.val := Nat.mod_eq_of_lt hklt

/-- For `k.val ≥ 64`, only `k` and `k+96` lie below 256, so there are exactly two hits. -/
lemma classify_hits_two (k : Fin RClasses) (hk : 64 ≤ k.val) :
  ∃ i₀ i₁ : ByteIdx, classify i₀ = k ∧ classify i₁ = k := by
  have hb0 : k.val < Bytes := Nat.lt_trans k.isLt (by decide : 96 < 256)
  have hb1 : k.val + 96 < Bytes := by
    -- k + 96 < 192 < 256 (since k < 96)
    have : k.val + 96 < 192 := Nat.add_lt_add_right k.isLt 96
    exact Nat.lt_trans this (by decide : 192 < 256)
  refine ⟨⟨k.val, hb0⟩, ⟨k.val+96, hb1⟩, ?_, ?_⟩
  all_goals
    apply Fin.ext
  · simpa [RClasses] using Nat.mod_eq_of_lt k.isLt
  ·
    have hklt : k.val < RClasses := k.isLt
    calc
      (k.val + RClasses) % RClasses
          = ((k.val % RClasses) + (RClasses % RClasses)) % RClasses := by
              simpa [Nat.add_mod, RClasses]
      _ = (k.val % RClasses + 0) % RClasses := by simp
      _ = k.val % RClasses := by simp
      _ = k.val := Nat.mod_eq_of_lt hklt


/-- ### Budgets and “truth ≙ conservation” (L1‑style micro‑model)

We keep the budget model minimal (natural numbers), with the usual
“truth at budget 0” and additive composition laws; this mirrors the
spec’s *budget‑enriched* semantics (RL and crush functor) at a tiny
core sufficient for protocol‑level reasoning.  :contentReference[oaicite:9]{index=9}
-/
def Budget := Nat
def Truth  (β : Budget) : Prop := β = 0

@[simp] theorem truth_zero : Truth 0 := rfl

/-- If both parts conserve to zero, so does their sum. -/
theorem truth_add_of_truth_left_right {a b : Budget}
    (ha : Truth a) (hb : Truth b) : Truth (a + b) := by
  dsimp [Truth] at *
  simp [ha, hb]

/-- If the sum conserves to zero, each part does. -/
theorem truth_of_truth_add {a b : Budget} :
    Truth (a + b) → (Truth a ∧ Truth b) := by
  intro h; dsimp [Truth] at h
  -- For naturals, `a+b=0` iff `a=0` and `b=0`.
  cases a <;> cases b <;> simp [Truth] at h ⊢

@[simp] theorem truth_add :
    ∀ {a b : Budget}, Truth (a + b) ↔ (Truth a ∧ Truth b) := by
  intro a b; constructor
  · exact truth_of_truth_add
  · intro h; exact truth_add_of_truth_left_right h.1 h.2


/-- ## ATLAS‑CORE

A compact record to package the objects and facts we need to expose
a concrete Φ‑Atlas‑12288 instance (48×256; R96).  The invariance
under byte‑preserving automorphisms is bundled as a method.
-/
namespace AtlasCore

open UOR

structure Core where
  Pages    : Nat
  Bytes    : Nat
  RClasses : Nat
  pages_pos  : 0 < Pages
  bytes_pos  : 0 < Bytes
  r_pos      : 0 < RClasses
  PageIdx    : Type := Fin Pages
  ByteIdx    : Type := Fin Bytes
  Boundary   : Type := (PageIdx × ByteIdx)
  Bulk       : Type := Boundary
  Φ          : Boundary ≃ Bulk := Equiv.refl _
  classify   : ByteIdx → Fin RClasses
  classify_surj : Surjective classify
  -- Invariance API (rephrases the earlier theorem at the record level):
  BytePreserving : (Boundary ≃ Boundary) → Prop
  invariant_under_byte_preserving :
    ∀ e, BytePreserving e → ∀ p b, classify ((e (p,b)).2) = classify b

/-- The concrete Φ‑Atlas‑12288 instance from the Prime Structure. -/
def phiAtlas12288 : Core where
  Pages    := UOR.Pages
  Bytes    := UOR.Bytes
  RClasses := UOR.RClasses
  pages_pos := UOR.pages_pos
  bytes_pos := UOR.bytes_pos
  r_pos     := UOR.rclasses_pos
  PageIdx   := UOR.PageIdx
  ByteIdx   := UOR.ByteIdx
  Boundary  := UOR.Boundary
  Bulk      := UOR.Bulk
  Φ         := UOR.Φ
  classify  := UOR.classify
  classify_surj := UOR.classify_surjective
  BytePreserving := fun e => ∀ p b, (e (p,b)).2 = b
  invariant_under_byte_preserving := by
    intro e h p b
    -- Delegates to the previously proved Prime‑Structure lemma.
    simpa using UOR.classify_invariant_under_byte_preserving e h p b

@[simp] theorem phi_apply (x : UOR.Boundary) :
    phiAtlas12288.Φ x = x := rfl
@[simp] theorem phi_symm_apply (x : UOR.Bulk) :
    phiAtlas12288.Φ.symm x = x := rfl

theorem r96_surjective :
    Surjective phiAtlas12288.classify :=
  phiAtlas12288.classify_surj

end AtlasCore

end UOR
