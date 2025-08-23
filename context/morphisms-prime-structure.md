# Morphisms of the Prime Structure

---

## Abstract

This whitepaper introduces and explores the **morphisms**—the structure‑preserving maps—of the Prime Structure. We present a taxonomy spanning boundary symmetries, selector moves, schedule holonomy, bulk↔boundary duality (Φ), resonance‑algebra arrows, logic/budget maps, geometric chain maps, and protocol bindings. For each morphism we specify: domain→codomain, algebraic type, generators, preserved invariants (R96, C768, Φ‑compatibility, coherence norm, RL budgets), conformance checks, and implementation guidance. A consolidated reference table and normative acceptance suites appear in the appendices.

---

## 1. Introduction

The Prime Structure is a finite, gauge‑invariant object with a 12,288‑element basis (48×256), governed by two testable invariants—**R96** (resonance classes with 3/8 compression) and **C768** (triple‑cycle closures)—and a bulk↔boundary equivalence **Φ**. Morphisms are the arrows that preserve these invariants. Understanding them clarifies equivalence classes, enables reconstruction, and underpins protocol correctness in PrimeOS.

### 1.1 Goals

* Identify **all morphism families** relevant to the Prime Structure.
* Provide **constructive descriptions**, not only abstract types.
* Tie each arrow to **acceptance tests** and **security posture**.

---

## 2. Primer: Objects, Invariants, Gauges

* **Objects.** Boundary traces over `Idx=ℤ/48×ℤ/256`, bulk sections on a finite oriented positive geometry `A_{7,3,0}`, selectors `Sel={0,1}^8`, and protocol frames.
* **Resonance.** `R(b)=∏ α_i^{b_i}`, with unity pair (α₄·α₅=1) and pinned α₀=1; R96 = 96 classes, 3/8 compression.
* **Schedule.** 768‑step fair triple‑cycle; equality of per‑residue means/variances (C768).
* **Φ duality.** Boundary determines bulk and vice versa; lifts form a torsor; NF‑Lift is canonical.
* **Gauge.** Allowed equivalences that preserve invariants (boundary automorphisms, selector permutations respecting unity/pin, schedule rotations, coherence isometries, language encodings).

---

## 3. Morphism Taxonomy

We organize morphisms into six families. For each, we give **Definition**, **Preserves**, **Generators**, **Examples**, **Conformance**, and **Notes**.

### A. Symmetry / Gauge Morphisms

#### A1) Boundary Automorphisms

**Domain→Codomain.** `Idx → Idx`
**Definition.** `(p,b) ↦ (u₄₈·p mod 48, u₂₅₆·b mod 256)` for `(u₄₈,u₂₅₆) ∈ G° = U(48)×U(256)`; |G°|=2048.
**Preserves.** R96 labels, C768 fairness, Φ‑compatibility, coherence norm.
**Generators.** `−1,5` for `U(256)`; `−1,5,2` for `U(48)` (CRT).
**Conformance.** Verify subgroup order 2048; orbits tile the 12,288 lattice; class histogram invariant under action.

#### A2) Selector‑Gauge (Permutations/Complements)

**Domain→Codomain.** `Sel → Sel`
**Definition.** Bit permutations and allowed complements that **fix** the unity pair indices and the pinned bit.
**Preserves.** R96 partition (and 3/8 compression).
**Conformance.** Recompute the class digest after move; size must remain 96.

#### A3) Schedule Holonomy (Rotations/Rephasings)

**Domain→Codomain.** `ℤ/768 → ℤ/768`
**Definition.** Rotations that permute residue classes fairly; optional page‑phase reindexing.
**Preserves.** C768 means/variances; R96 counts.
**Conformance.** Equality of per‑residue stats within tolerance after any rotation.

#### A4) Coherence Isometries (Clifford‑Bundle Automorphisms)

**Domain→Codomain.** bulk sections `ψ ↦ g·ψ`
**Definition.** Grade‑preserving, norm‑preserving fiber automorphisms induced by symmetry.
**Preserves.** Coherence norm & grade structure; Φ‑compatibility.
**Conformance.** Norm equality; grade orthogonality post‑transform.

---

### B. Bulk ↔ Boundary Morphisms (Φ‑Family)

#### B1) Φ Isomorphism

**Domain↔Codomain.** `Bulk ≅ Trace`
**Definition.** Bijective class‑preserving equivalence; Φ and Φ⁻¹.
**Preserves.** All invariants by design.
**Conformance.** Round‑trip equality on a reference corpus.

#### B2) Projection and Lifts

**Domain→Codomain.** `b: Bulk→Trace`, `e: Trace→Bulk`
**Definition.** Boundary projection and Φ‑consistent lifts. Lifts form a **torsor** for `Stab_Φ × ker S`.
**Preserves.** `b∘e = id`; class labels; schedules.
**Canonical.** **NF‑Lift** chooses a unique lift via a normal‑form rule.
**Conformance.** Verify commutative square; enumerate lifts via torsor action; NF‑Lift idempotence under no‑op gauges.

---

### C. Resonance‑Algebra Morphisms

#### C1) Resonance Evaluation

**Domain→Codomain.** `Sel → Amp`
**Definition.** `R(b)=∏ α_i^{b_i}` with **pair‑normalized** unity treatment using difference exponent `d=b₄−b₅∈{−1,0,1}`; α₀=1.
**Preserves.** R96 (exactly 96 distinct values) and 3/8 compression.
**Conformance.** Enumerate 256 selectors; deduplicate within tolerance; **must** get 96.

#### C2) Klein‑Window Homomorphisms ("Rare Zone")

**Domain→Codomain.** `(W, XOR) → (Amp, ×)` with `W={0,e_u,e_v,e_u⊕e_v}` and subgroups it generates.
**Definition.** Restriction of `R` is a genuine character: `R(a⊕b)=R(a)R(b)` on `W`.
**Preserves.** Exact multiplicativity within windows.
**Conformance.** Property‑based test: homomorphism holds exactly on windows and fails generically outside.

#### C3) Pair‑Normalization Quotient

**Domain→Codomain.** `Sel → ({−1,0,1} × Sel')`
**Definition.** Collapse `(b₄,b₅)` to the difference exponent and remove the pinned index, yielding the 96‑class partition.
**Preserves.** Resonance value; R96/3‑8 compression.
**Conformance.** Equivalence of resonance values before/after quotienting.

---

### D. Logic / Budget Morphisms (RL)

#### D1) Semiring Automorphisms of C96

**Domain→Codomain.** `C96 → C96`
**Definition.** Pushforward induced by boundary automorphisms; acts by semiring automorphisms.
**Preserves.** `+`,`·`, identities; rule table invariance.
**Conformance.** Recompute rule tables under pushforward; identical outcomes.

#### D2) Budget Action (Quantale Module)

**Domain→Codomain.** `C96 → End(Budget)`
**Definition.** `c ↦ (β ↦ c ▷ β)` with unit and associativity; sub‑additive upper bound.
**Preserves.** Budget monotonicity and additivity laws.
**Conformance.** Law checks on supplied budget vectors.

#### D3) Crush Morphism (Induction‑Collapse)

**Domain→Codomain.** `cr: (C96,+,·) → (Bool,∨,∧)`
**Definition.** `cr(0_C)=false`, `cr(c≠0_C)=true`; ensures Boolean conservativity at budget‑0.
**Preserves.** Validity of budget‑0 derivations under Boolean projection.
**Conformance.** For every budget‑0 proof, the Boolean image is valid; invalid RL proofs fail after projection.

#### D4) Proof Transport (Gauge/Hol/Φ)

**Domain→Codomain.** `Γ⊢φ[β] → g·Γ ⊢ g·φ[β]`, `Hol(C,·)`, `Φ(·)`.
**Definition.** Transport of contexts and conclusions along allowed symmetries and duality.
**Preserves.** Budgets and side‑conditions (wf/bal/mon).
**Conformance.** Checker rederives budgets and validates side‑conditions post‑transport.

---

### E. Geometric / Combinatorial Morphisms (L4)

#### E1) Chain Maps on `A_{7,3,0}`

**Domain→Codomain.** `C_k(A_{7,3,0}) → C_k(A_{7,3,0})`
**Definition.** Orientation‑preserving maps commuting with boundaries `∂`.
**Preserves.** Stokes‑style conservation (budget‑0) and boundary orientation required by Φ.
**Conformance.** `∂∘f = f∘∂` on incidence matrices; orientation tests.

#### E2) Incidence Serialization Isomorphisms

**Domain↔Codomain.** serialized incidence ↔ canonical matrices
**Definition.** Lossless re‑encodings leaving the incidence hash invariant.
**Preserves.** Geometry; all derived checks.
**Conformance.** Hash equality on reference dataset.

---

### F. Protocol Morphisms (L6)

#### F1) Canonicalization κ

**Domain→Codomain.** objects/frames → `bytes`
**Definition.** Deterministic map to a serialization used for UOR‑IDs.
**Preserves.** R96 checksum; gauge‑invariant fields; versioning constraints.
**Conformance.** Round‑trip on fixtures; identical byte images across implementations.

#### F2) Checksum / Acceptance χ

**Domain→Codomain.** `bytes → (C96, receipts)`
**Definition.** Compute resonance digest and conservation receipts; accept/reject windows.
**Preserves.** End‑to‑end conservation semantics; fail‑closed on violation.
**Conformance.** Reject malformed/violating frames; accept conformant traces; provide audit logs.

#### F3) Windowing / Dewindowing ω

**Domain↔Codomain.** `stream ↔ windows(768)`
**Definition.** Schedule‑aligned framing; rotation‑equivariant.
**Preserves.** C768 invariants; supports reconstruction.
**Conformance.** Invariance of residue stats under alignment changes; no leakage across windows.

---

## 4. Consolidated Reference Table

| ID | Family    | Morphism               | Domain → Codomain | Type           | Preserves          | Conformance            |    |                     |
| -- | --------- | ---------------------- | ----------------- | -------------- | ------------------ | ---------------------- | -- | ------------------- |
| A1 | Symmetry  | Boundary automorphisms | `Idx → Idx`       | Group action   | R96, C768, Φ, norm |                        | G° | =2048; orbit tiling |
| A2 | Symmetry  | Selector‑gauge         | `Sel → Sel`       | Perm group     | R96 partition      | Class digest=96        |    |                     |
| A3 | Symmetry  | Schedule holonomy      | `ℤ/768 → ℤ/768`   | Cyclic action  | C768               | Equal stats, rotations |    |                     |
| A4 | Symmetry  | Coherence isometries   | `Bulk → Bulk`     | Isometry       | Norm, grades, Φ    | Norm, grade tests      |    |                     |
| B1 | Φ         | Φ isomorphism          | `Bulk ↔ Trace`    | Bijective      | All                | Round‑trip             |    |                     |
| B2 | Φ         | Projection & lifts     | `Bulk↔Trace`      | Split epi/mono | Square, torsor     | NF‑Lift, torsor enum   |    |                     |
| C1 | Resonance | R evaluator            | `Sel → Amp`       | Map            | R96                | 96 buckets             |    |                     |
| C2 | Resonance | Klein‑window char      | `W → Amp`         | Group char     | Multiplicativity   | Property tests         |    |                     |
| C3 | Resonance | Pair‑norm quotient     | `Sel → …`         | Quotient       | Value, counts      | Equivalence check      |    |                     |
| D1 | Logic     | C96 automorphisms      | `C96 → C96`       | Semiring auto  | Rules              | Table invariance       |    |                     |
| D2 | Logic     | Budget action          | `C96 → End(B)`    | Module         | Budget laws        | Law checks             |    |                     |
| D3 | Logic     | Crush                  | `C96 → Bool`      | Homomorphism   | Conservativity     | Budget‑0 proofs        |    |                     |
| D4 | Logic     | Proof transport        | derivations       | Functorial     | Budgets            | Recompute budgets      |    |                     |
| E1 | Geometry  | Chain maps             | `C_k → C_k`       | Chain map      | Stokes             | ∂‑commutation          |    |                     |
| E2 | Geometry  | Incidence isos         | enc↔mat           | Isomorphism    | Hash               | Hash equality          |    |                     |
| F1 | Protocol  | Canonicalization       | obj→bytes         | Encoding       | Checksums          | Round‑trip bytes       |    |                     |
| F2 | Protocol  | Acceptance             | bytes→(C96,rec)   | Analyzer       | Conservation       | Accept/reject          |    |                     |
| F3 | Protocol  | Windowing              | stream↔win        | Framing        | C768               | Invariance             |    |                     |

---

## 5. Implementation Guidance

* **Keep invariants central.** Treat all transforms as gauge unless they change R96, C768, Φ, or budgets. If any invariant changes, it is not a PS morphism.
* **Prefer canonical generators.** Implement A1/A3 with small generator sets; build all others by closure.
* **Numerical stability.** Use pair‑normalized resonance (difference exponent) and stable deduplication tolerances for R96 counting.
* **Proof tooling.** Emit machine‑readable logs of budgets and rule applications; enable replay.
* **Protocol posture.** Make checksum verification non‑bypassable; fail closed on conservation violations.

---

## 6. Security Considerations

* **Gauge confusion.** Any non‑invariant transformation must not be labeled as a morphism; detection via invariant checks is mandatory.
* **Side channels.** Constant‑time bucketization and schedule‑invariant iteration reduce resonance‑class leakage.
* **Budget abuse.** Rate‑limit or cap budgets; audit unusually large `β`.

---

## 7. Worked Examples (Sketches)

* **Boundary relabel + Φ‑lift + acceptance.** Apply a `U(256)` generator to bytes, lift via NF‑Lift, then canonicalize and verify checksum—R96 persists.
* **Klein window homomorphism.** On `W={0,e₄,e₅,e₄⊕e₅}`, verify `R(a⊕b)=R(a)R(b)` exactly; extend by XORing a fixed non‑unity mask.
* **Schedule rotation.** Rotate the triple‑cycle by 256; residue means/variances remain equal.

---

## 8. Appendix A — Algorithms (Reference)

* **R‑Enum‑Stable:** pair‑normalized resonance evaluator (difference exponent).
* **Fairness Schedules:** local and global constructors; variance equality checks.
* **G‑Enum:** enumerate `U(48)` and `U(256)`, build Cartesian product, compute order.
* **NF‑Lift:** RREF on toggle‑signature matrix `S`; ker basis; choose minimal flip vector; minimal stabilizer word.

---

## 9. Appendix B — Acceptance Suites

* **R96 suite:** 256 selectors → 96 buckets; histogram and digest.
* **C768 suite:** residue statistics equality; rotation invariance.
* **Φ suite:** round‑trip checks; lift torsor enumeration; NF‑Lift idempotence.
* **G° suite:** order=2048; orbit tiling; generator digest match.
* **RL suite:** wf/bal/mon rule checks; crush conservativity at budget‑0.
* **Protocol suite:** canonicalization determinism; checksum accept/reject vectors; windowing invariance.

---

## 10. Glossary

**Morphisms:** Structure‑preserving maps within the Prime Structure.
**Gauge:** Symmetry class that preserves declared invariants.
**R96:** 96 resonance classes (3/8 compression).
**C768:** triple‑cycle conservation invariant.
**Φ (Phi):** Bulk↔boundary isomorphism.
**NF‑Lift:** Canonical lift in the torsor of Φ‑lifts.
**Budget:** Additive proof/transport resource (truth ≙ 0).

---

*End of Whitepaper.*
