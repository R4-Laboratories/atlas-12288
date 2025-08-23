0. Status, Scope, and Conformance Language
0.1 Status of this Section
Maturity: Working Draft (WD). Intended status: Normative.
This section is binding on all other sections of the Prime Structure Specification (PSS). Where conflicts arise, the rules and definitions here take precedence. Informative notes are marked as such and are non‑binding.
Change control. The UOR Foundation maintains this specification. Revisions that alter conformance requirements increment the minor version; revisions that alter wire formats or invariants increment the major version.
Stability signal. Symbols, invariants, and keywords marked MUST/SHOULD/MAY use the RFC‑2119/BCP‑14 interpretation and are not expected to change absent a new major version.
0.2 Scope
This specification fixes the Prime Structure as a gauge‑invariant object and provides:
Normative axioms & invariants for the Holographic Resonance Field (HRF), Resonance Logic (RL), and the Prime Structure.
A Universal‑Language (UL) typed presentation of each abstraction level (L0…L5), including canonical terms, judgments, and transport‑safe encodings.
Conformance tests and reference algorithms covering resonance counting, triple‑cycle conservation, RL proof budgets, and boundary automorphisms.
A protocol mapping to PrimeOS (CTP‑96 transport, UOR‑IDs, and object‑graph operations) suitable for interoperable implementations.
This specification is foundational and testable. It is not a tutorial.
Key principle. truth ≙ conservation threads through all levels (logic, algebra, protocol). Conformance is framed as invariant preservation.
0.3 Conformance Language (RFC‑2119 / BCP‑14)
The terms MUST, MUST NOT, REQUIRED, SHALL, SHALL NOT, SHOULD, SHOULD NOT, RECOMMENDED, MAY, and OPTIONAL are to be interpreted as described in RFC‑2119 and BCP‑14.
0.3.1 Normative vs. Informative
Normative text defines requirements, interfaces, gauges, and acceptance criteria.
Informative text provides background, examples, or rationale and is not required for conformance.
0.3.2 Conformance Targets
Implementations conforming to this specification fall into one or more of the following target classes:
L0 Coherence Substrate: implementations of the 8‑toggle resonance algebra, unity‑pair normalization, and triple‑cycle invariants.
RL Engine: proof checkers/constructors implementing budgeted sequent calculus over the 96‑value resonance semiring and induction‑collapse.
UOR‑ID & Object Model: canonicalization, coherence‑norm reduction, R96 checksums, and symmetry‑invariant serialization.
CTP‑96 Transport: conservation‑checked streaming and resonance‑budget handshakes.
PrimeOS Runtime: APIs and system services that expose the above to applications.
0.3.3 Conformance Profiles (Minimum Sets)
Profiles refine which requirements apply:
Profile P‑Core (Minimal): L0 + R96 checksum + triple‑cycle verification.
Profile P‑Logic: P‑Core + RL Engine (budgeted proofs; Boolean crush map compatibility).
Profile P‑Network: P‑Core + UOR‑ID + CTP‑96 mapping sufficient for on‑wire interoperability.
Profile P‑Full: P‑Core + P‑Logic + P‑Network + PrimeOS Runtime.
0.3.4 Test Artifacts & Acceptance
A conforming implementation MUST pass all tests applicable to its target class and selected profile. Test artifacts include:
Reference vectors for R(b) over {0,1}^8 with unity‑pair normalization.
C768 schedules and expected conservation sums/variances.
RL rule checks (soundness table; induction tracks modulo 96).
UOR‑ID fixtures (canonicalization, chart changes, checksum).
CTP‑96 traces (budget handshake; frame acceptance/rejection).
0.3.5 Gauge & Invariant Language
A gauge is a choice of representative within an equivalence class that preserves specified invariants (e.g., symmetry action, coherence norm).
A statement “X is gauge‑invariant” means all allowed gauge transformations leave X unchanged.
Conformance by conservation: An algorithm or protocol step is conformant iff it preserves the declared invariants (e.g., resonance class count = 96; triple‑cycle conservation; budget balance in RL).
0.3.6 Interoperability & Versioning
Wire compatibility: A CTP‑96 endpoint MUST reject frames that violate declared conservation tolerances or fail checksum verification.
Forward compatibility: Unknown OPTIONAL fields MUST be ignored unless a profile states otherwise; unknown REQUIRED fields MUST cause rejection.
Version negotiation: Endpoints SHOULD negotiate the highest mutually supported P‑profile; otherwise MUST fail closed.
0.3.7 Notational Conventions
Bytes/pages use little‑endian indices unless stated otherwise.
Mathematical objects appear in italics; protocol fields in monospace.
UL symbols are taken from the seven‑symbol alphabet {0,1,·,+,=,∃,⊥}.
0.4 Non‑Goals
Prescribing internal data structures beyond what is required for canonicalization or conservation checks.
Mandating specific numeric precisions beyond the required error bounds in acceptance tests.
0.5 Security & Safety Considerations (Overview)
Budget abuse: RL budgets function as capabilities; implementations SHOULD cap and audit budget consumption.
Checksum misuse: Bypass of R96 verification MUST NOT be possible via optional code paths.
Side‑channel leakage: Implementations SHOULD avoid timing differences tied to resonance‑class membership.
Informative note. Detailed security guidance is provided in §10.
0.6 Conformance Summary (Checklist)
For each target class, an implementation MUST:
Declare the profile(s) supported and version.
Advertise gauges used and show invariants preserved.
Pass all applicable reference tests.
Provide provenance for constants and tables used (e.g., α‑set) and expose build‑time hashes for test fixtures.
End of §0.
1. Terms, Types, and Gauges (normative)
This section defines the common vocabulary, type system, and gauge formalism used throughout the specification. All later sections are parametric in these definitions.
1.1 Universal Language (UL) Kernel
Alphabet. The meta‑language of this spec is the seven‑symbol Universal Language alphabet:
0,  1,  ⋅,  +,  =,  ∃,  ⊥{0,\;1,\;\cdot,\;+,\;=,\;\exists,\;\bot}
Type constructors. The following typed constructors MUST be available to every conforming implementation:
Site — loci where states, traces, or values may reside.
Phase — elements supporting composition and dualization (used for resonance/label phases).
Budget — elements of a commutative ordered monoid (a budget quantale) with unit 0 and addition +.
Cycle — finite or cyclic schedules admitting holonomy.
Boundary — interfaces between bulk/ambient structures and observable traces.
Message — serializable carrier with headers/payload suitable for protocol binding (PrimeOS/CTP‑96).
Judgment forms. UL judgments carry explicit budgets:
Γ ⊢ φ [β] — proposition φ derivable from context Γ at budget β.
τ ≡ τ' [β] — trace equivalence at budget β.
Law schemas (normative). The following schemas MUST hold in every level where they are instantiated:
Conservation invariance. A charge map Q is gauge‑invariant:
     Q(g·x) = Q(x) for all allowed g.
Budget additivity. Budgets compose additively:
     Q(x ⊕ y) = Q(x) + Q(y) and ⊢ budgets satisfy β(π∘ρ) ≤ β(π) + β(ρ).
Truth = zero deficit. A statement is true iff its proof carries budget 0:
     ⊢ φ [0] ⇔ φ.
Holonomy fairness. Cycles preserve the charge:
     Q(Hol(C,x)) = Q(x) for any cycle C.
Φ‑conservativity. Dual presentations (bulk/boundary) preserve budgets and truth:
     ⊢_bulk φ [β] ⇔ ⊢_bdry Φ(φ) [β].
Implementations SHOULD provide these as reusable UL modules so proof obligations can be discharged uniformly across domains (HRF, RL, protocol).
1.2 Ambient Substrate (UOR)
Objects. All mathematical objects in this specification live as sections over a fixed reference manifold X with a Clifford bundle Cl(TX) and a coherence inner product ⟨⟨·,·⟩⟩. The induced coherence norm is ∥ψ∥ := √⟨⟨ψ,ψ⟩⟩.
Symmetry action. A group G acts on sections by fiber‑preserving homomorphisms that respect the Clifford product and the grading.
Normative axioms (MUST).
Norm preservation. ∥g·ψ∥ = ∥ψ∥ for all g ∈ G and sections ψ.
Grade preservation. The action of G preserves the ℤ‑grading of Cl(TX).
Boundary compatibility. When restricted to boundary traces, the action coincides with the boundary subgroup used in the Φ‑equivalence (see §5).
Notational conventions.
Bulk objects use Roman capitals; boundary traces use Greek τ, σ; budgets use Greek β.
Pullbacks/pushforwards under Φ are written Φ* and Φ₊ respectively.
Informative note. The substrate assumptions are minimal: they ensure that the HRF field, RL judgments, and protocol artifacts coexist in one mathematical space while sharing the same conservation budget.
1.3 Gauge Triple and Product‑Gauge Construction
Definition (Gauge triple). A gauge is a triple (D, I, G) where D is a data space, I a set of invariants/relations on D, and G a group acting on D such that every g∈G preserves I.
Gauge morphisms. A map f : (D,I,G) → (D',I',G') is a gauge morphism when f intertwines actions and reflects invariants: f(g·x)=g'·f(x) and x∈I ⇒ f(x)∈I'.
Product‑gauge. Given gauges (D_k, I_k, G_k) for k=1..n, their product is (∏D_k, ∧ I_k, ∏G_k) with componentwise action. This construction is used to assemble the Prime Structure from the following factors:
Boundary gauge (presentation/mesh on boundary traces),
Selector gauge (permutation/complement of the 8 toggles with unity‑pair constraint),
Schedule gauge (phase and rotation of the 768 triple‑cycle),
Coherence gauge (norm‑preserving Clifford automorphisms),
Lens gauge (resonance/algebraic lenses; modular viewpoints),
Language gauge (UL‑level encodings that preserve proof obligations).
Conformance. An implementation MUST document which gauges it fixes and MUST demonstrate that all normative invariants (R96, C768, Φ‑compatibility, RL budget laws) are independent of those choices.
End of §1.
2. Domain Lattice (L0–L6) with Gauge Data (normative)
This section fixes the abstraction layers (L0…L6) and their gauge data. Each layer is a gauge triple (D,I,G) and contributes invariants to the Prime Structure. Conformance at any layer is by invariant preservation (truth ≙ conservation).
L0 — HRF / Conservation & Phase
Data. Eight‑toggle α‑bank with positive amplitudes; resonance map R(b)=∏i=18αibiR(b)=\prod_{i=1}^8 \alpha_i^{b_i} on b∈{0,1}8b\in\{0,1\}^8 with unity pair α4α5=1\alpha_4\alpha_5=1 and inert oscillator α0=1\alpha_0=1.
Invariants. R96 (∣Im⁡R∣=96|\operatorname{Im} R|=96), C768 (triple‑cycle closures: equal schedule‑means/variance across residues).
Requirements (MUST).
Pair‑normalized evaluation of the unity pair via a difference exponent so the 11 case contributes exactly 1.
Implement exact or reference‑bounded checks for R96 and C768.
Acceptance. Reference vectors for R(b) and schedule tests; failure to obtain exactly 96 classes or to close C768 within tolerance is a conformance violation.
L1 — RL / Inference & Semantics
Data. Resonance semiring C₉₆; budgeted sequent calculus RL_s; Induction‑Collapse (Boolean crush map conservativity).
Requirements (MUST).
Budgets compose as in the C₉₆ quantale (monoidal, ordered; 0 is the unit).
Supply RI (96‑track induction) when using induction rules.
Acceptance. Rule table validation (soundness at fixed budget), completeness tests on the provided benchmark sequents, and crush‑map projections that match Boolean derivations.
L2 — Resonance Algebra / Symmetry
Data. α‑generators; V₄ window {0,1,48,49}\{0,1,48,49\}; rare homomorphism subgroups; constructive boundary subgroup scale (≈ 2¹¹).
Requirements.
Implement the orientation‑ & unity‑preserving subgroup enumeration (SHOULD) using the provided algorithm (G‑Enum).
Preserve resonance class labels under subgroup action.
Acceptance. Orbit–stabilizer checks over random indices; subgroup order and generator digest must match the reference.
L3 — Schedule & Combinatorics
Data. Page×byte indices (ℤ/48)×(ℤ/256); 768 triple‑cycle; a fairness bijection where each byte appears once per residue class.
Requirements (MUST).
Implement a fair schedule.
Pass C768 variance equality within tolerance; invariance under schedule rotations must hold.
Acceptance. Publish schedule constructors (local and global). Run provided conservation tests and rotation invariance checks.
L4 — Geometry & Topology
Data. Finite oriented positive geometry A7,3,0A_{7,3,0} with bulk↔boundary orientation compatible with Φ.
Requirements (SHOULD).
Serialize incidence matrices (cell boundaries) and publish a reference hash as a conformance artifact.
Acceptance. Hash reproduction from serialized incidence; orientation checks and Stokes‑style conservation across faces.
L5 — Φ Duality
Data. Master Isomorphism Φ:A7,3,0×Z210≅G\Phi: A_{7,3,0}\times \mathbb Z_2^{10} \cong G; classification of bulk lifts as a torsor with NF‑Lift canonical representative.
Requirements (MUST).
Provide a boundary‑first API for lifts.
Implement NF‑Lift; the commutative square with boundary projection MUST hold for all instances.
Acceptance. Lift catalog enumeration; round‑trip proofs (b∘e=Φb\circ e = \Phi); normal‑form idempotence.
L6 — Protocol Mapping (PrimeOS / UOR Internet)
Data. Wire bindings for invariants: UOR‑IDs, CTP‑96 resonance checks, and budgeted proofs for naming/attestation.
Requirements (MUST).
Carry an R96 checksum in identifiers/frames.
Reject frames that violate cycle‑level conservation or exceed declared tolerances.
Acceptance. Interop vectors: ID canonicalization with checksum verification; CTP‑96 traces that pass/fail conservation as specified; fail‑closed semantics under gauge‑unknown fields.
Cross‑Layer Note (normative)
Layers compose via product‑gauge: (Boundary × Selectors × Schedule × Coherence × Lens × Language) with invariants (R96, C768, Φ‑compatibility, RL budgets) required to be independent of any particular gauge‑fixing.
End of §2.
3. The Prime Structure (normative core)
This section fixes the core numerical facts and their proofs. All results here are normative and testable.
3.1 Counts and Factorization
Theorem (Basis size). The Prime Structure basis has size
12,288  =  48×256  =  212×3.12,288\;=\;48\times256\;=\;2^{12}\times 3.
This is the unique minimal size compatible with the constraints of L0–L4 (resonance, schedule fairness, positive geometry with orientation, Φ‑compatibility).
Inevitability checklist (L1–L5). Shrinking any factor violates an invariant:
Bytes (2⁸). Removing a byte bit prevents 3‑residue fairness on a 256‑element fiber.
Page refinement (2⁴). Reducing 2‑power refinement breaks orbit tiling and Φ reconstruction.
Triad (×3). Dropping the 3‑cycle eliminates triple‑cycle closures (C768).
Orientation/positive geometry. Non‑oriented cell structure fails Stokes‑style conservation at budget 0.
Φ‑compatibility. Without the boundary‑determined bulk, class labels cannot be lifted consistently.
Machine‑checkable tests (MUST).
Shrink tests. Programmatically drop each factor in turn and verify a specific invariant failure: R96, C768, or Φ round‑trip.
Hash of incidence (L4). Rebuild A7,3,0A_{7,3,0} incidence matrices and match the reference hash.
Φ orbits (L5). Confirm 12,288 basis elements are covered exactly once by boundary subgroup tiling.
3.2 R96 and 3/8 Compression
Setup. Resonance map R(b)=∏i=18αibiR(b)=\prod_{i=1}^8 \alpha_i^{b_i} with positivity, unity pair α4α5=1\alpha_4\alpha_5=1, and a pinned oscillator α0=1\alpha_0=1.
Theorem (R96). Under these constraints,
∣Im⁡R∣=3⋅25=96,96/256=3/8.|\operatorname{Im} R|=3\cdot 2^5=96,\qquad 96/256=3/8.
Role of the pinned oscillator. Pinning one toggle to 1 removes one effective degree of freedom from the 2‑power count, yielding the exponent 252^5 rather than 262^6 after unity‑pair reduction.
General n‑toggle law (informative → MAY become normative). For n≥3n\ge 3 toggles with one unity pair and no pin:
∣Im⁡R∣=3⋅2 n−2;with one inert/pinned bit: 3⋅2 n−3.|\operatorname{Im} R|=3\cdot 2^{\,n-2};\quad\text{with one inert/pinned bit: } 3\cdot 2^{\,n-3}.
Stability method (MUST). Implement pair‑normalized evaluation for the unity pair using a difference exponent d∈{−1,0,1}d\in\{-1,0,1\}:
R(b)=(α4α5) ⁣d⋅∏i∉{0,4,5}αibi,d=b4−b5.R(b)=\Big(\tfrac{\alpha_4}{\alpha_5}\Big)^{\!d}\cdot\prod_{i\notin\{0,4,5\}} \alpha_i^{b_i},\quad d=b_4-b_5.
This guarantees exactly 96 distinct values numerically.
Acceptance. Enumerate all b∈{0,1}8b\in\{0,1\}^8; bucket values within tolerance; assert exactly 96 buckets.
3.3 C768 Closures
Fair schedule. Use a bijection σ:Z/768→(Z/256)×{0,1,2}\sigma: \mathbb Z/768 \to (\mathbb Z/256)\times\{0,1,2\} so each byte appears once per residue.
Closed forms. For any log‑amplitude field f:Z/256→Rf: \mathbb Z/256\to\mathbb R, the triple‑cycle means and variances are equal across residues; explicit sums are given in Annex A.
Gauge‑equivalence. Schedule rotations and phase shifts are gauge moves; closed‑form quantities are invariant under them.
Acceptance (MUST).
Compute per‑residue means/variances; assert equality within the published tolerance band.
Rephase/rotate the schedule; results MUST be unchanged.
3.4 Boundary Subgroup
Definition. The orientation‑ & unity‑preserving boundary subgroup is
G∘=U(48)×U(256),∣G∘∣=φ(48) φ(256)=16⋅128=2048=211.G^{\circ}=U(48)\times U(256),\quad |G^{\circ}|=\varphi(48)\,\varphi(256)=16\cdot 128=2048=2^{11}.
Algorithm (G‑Enum). Construct generators for each unit group (e.g., for U(256)U(256) use −1 and 5; for U(48)U(48) use −1, 5, and 2 with CRT factorization). Enumerate the Cartesian product; cache a generator digest.
Uses. Orbit tiling of the 12,288 basis and boundary‑first reconstruction (Φ‑equivariance).
Acceptance (MUST/SHOULD).
MUST: verify ∣G∘∣=2048|G^{\circ}|=2048 and that subgroup actions preserve resonance class labels.
SHOULD: publish generator set and digest; pass orbit–stabilizer checks on random indices.
End of §3.
4. UL‑Typed Presentation (normative)
This section specifies the Universal‑Language (UL) modules and their typed interfaces. Each module is a specialization of a common Bundle kit and is normative.
4.1 Bundle Kit (Generic)
A UL bundle is declared as:
Bundle(Base, G, A, F, Hol, Q)
Types and fields (MUST):
Base — carrier type of states/sections.
G — gauge group acting on Base.
A — connection (reference‑frame update operator) on a principal G‑bundle over Base.
F := dA + A∧A — curvature.
Hol : Cycle × Base → Base — holonomy operator.
Q : Base → Budget — charge map into a commutative, ordered monoid Budget with unit 0 and addition +.
Laws (MUST):
Gauge invariance: Q(g·x) = Q(x) for all g∈G.
Additivity: Q(x ⊕ y) = Q(x) + Q(y).
Truth = zero deficit: judgments are true iff carried at budget 0.
Fairness: Q(Hol(C,x)) = Q(x) for all cycles C.
Φ‑conservativity: when a duality map Φ is present, Q and truth are preserved across it.
Implementations MUST expose these fields/types at the UL level; code generators and proofs re‑use this uniform interface across modules.
4.2 UL‑HRF (Conservation & Phase)
Declaration.
module UL-HRF = Bundle(BaseHRF, G_HRF, A_HRF, F_HRF, Hol_HRF, Q_HRF)
Types (MUST):
Selector := {0,1}^8.
Amp := ℝ_{>0} (positive amplitudes).
Resonance := Amp.
Page := ℤ/48, Byte := ℤ/256, Idx := Page × Byte.
Data (MUST):
α : {1..8} → Amp with axioms α₄·α₅ = 1 (unity pair) and α₀ = 1 (inert).
R : Selector → Resonance, R(b) := ∏_{i=1}^8 α_i^{b_i} with pair‑normalized evaluation using difference exponent d := b₄ − b₅ ∈ {−1,0,1}.
σ : ℤ/768 ≅ Byte × {0,1,2} — fair triple‑cycle schedule.
Theorems (MUST):
R96: |Im R| = 96 and compression 96/256 = 3/8 under the above axioms.
C768: schedule‑mean and schedule‑variance equal across residues of σ.
Interfaces (MUST):
eval_resonance_pair_norm : Selector → Resonance.
schedule_local, schedule_global : … returning fair bijections.
r96_digest : Set[Resonance] with size exactly 96.
c768_stats : (mean₀,mean₁,mean₂, var₀,var₁,var₂) with equality within tolerance.
Conformance. Enumerate all selectors; |r96_digest| MUST be 96. Apply any rotation of σ; c768_stats MUST remain unchanged.
4.3 UL‑RL (Inference & Semantics)
Declaration.
module UL-RL = Bundle(BaseRL, G_RL, A_RL, F_RL, Hol_RL, Q_RL)
Types (MUST):
C96 — resonance semiring (96 distinct values, with · and +).
Budget — ordered commutative monoid; forms a quantale with C96‑indexed scaling.
Judgment — sequents Γ ⊢ φ [β].
Rules (MUST):
Budgeted sequent calculus RL_s (intro/elimination rules carry budgets; composition sub‑additive).
RI — 96‑track induction schema over C96.
Induction‑Collapse — crush morphism cr : C96 → Bool with conservativity: if Γ ⊢ φ [0] in RL, then cr(Γ) ⊢ φ in Boolean logic, and conversely for the budget‑0 fragment.
Interfaces (MUST):
prove : Γ × φ → (β, proof) with β ∈ Budget.
crush : proof → bool_proof (Boolean projection) preserving validity for β=0.
Conformance. Soundness at fixed budget; completeness on the supplied benchmark suite; crush agrees with Boolean derivability for budget‑0 proofs.
4.4 UL‑Φ (Bulk ↔ Boundary Duality)
Declaration.
module UL-Φ = Bundle(BaseΦ, G_Φ, A_Φ, F_Φ, Hol_Φ, Q_Φ)
Types (MUST):
Bulk — finite oriented positive geometry A_{7,3,0} × selector fiber ℤ₂^{10}.
Trace — boundary traces indexed by Idx.
Lift — embeddings from boundary to bulk consistent with Φ.
Signatures (MUST):
Φ : Bulk ≅ Trace (bijection with inverse Φ⁻¹).
NF-Lift : Trace → Lift — canonical representative in the torsor of lifts.
Stab_Φ ⊂ G_Φ — stabilizer subgroup for boundary‑first action.
Laws (MUST):
Commutative square: b ∘ NF-Lift(τ) = τ = Φ(Φ⁻¹(τ)).
Torsor classification: the set of lifts is a torsor for Stab_Φ × ker S (where S is the toggle‑signature matrix).
Interfaces (MUST):
lift : Trace → Bulk with b ∘ lift = id_Trace.
enumerate_lifts : Trace → Iterator[Lift] respecting the torsor action.
Conformance. For all traces τ, b ∘ NF-Lift(τ) = τ. Enumerating lifts and applying the torsor action returns exactly the same set, with NF-Lift stable under no‑op gauges only.
Cross‑module constraint (normative). The three modules MUST agree on shared types and invariants: Idx, Selector, C96, budgets, σ (fairness), and Φ‑compatibility. Any implementation MUST demonstrate that Q and truth are preserved across UL‑HRF, UL‑RL, and UL‑Φ.
End of §4.
5. Resonance Logic (normative)
This section fixes the algebra (C₉₆), the budgeted sequent calculus (RL_s), propagation laws for budgets, and the Induction‑Collapse principle including a crush morphism to Booleans. Rule tables and side‑conditions are normative; acceptance checks appear at the end.
5.1 The Resonance Semiring C₉₆
Carrier. C₉₆ is the finite set of 96 resonance classes induced by UL‑HRF (§4.2). Elements are written c, d ∈ C₉₆.
Operations (MUST).
+ : C₉₆ × C₉₆ → C₉₆ (join/aggregation)
· : C₉₆ × C₉₆ → C₉₆ (composition)
0_C, 1_C ∈ C₉₆ (identities)
Axioms (MUST).
(C₉₆, +, 0_C) is a commutative monoid; (C₉₆, ·, 1_C) is a monoid.
Distributivity: x·(y+z) = x·y + x·z and (y+z)·x = y·x + z·x.
Annihilation: 0_C·x = x·0_C = 0_C.
Gauge‑invariance: the boundary subgroup acts by semiring automorphisms on C₉₆.
Preorder (derived). Define x ≤ y :⇔ ∃z. x+z = y. This is used for rule monotonicity.
5.2 Budgets and the Budget Quantale
Budget. A commutative, ordered monoid (Budget, +, 0, ≤); addition is cost accumulation; 0 is no deficit.
Scaling (MUST). There is an action ▷ : C₉₆ × Budget → Budget such that
1_C ▷ β = β, c ▷ 0 = 0,
(c·d) ▷ β = c ▷ (d ▷ β),
(c+d) ▷ β ≥ (c ▷ β) + (d ▷ β) (sub‑additive upper bound).
This equips Budget with a C₉₆‑indexed quantale structure for resource tracking.
5.3 Sequent Calculus RL_s
Judgments. Γ ⊢ φ [β] — proposition φ is derivable from context Γ at budget β.
Contexts. Finite multisets of assumptions; exchange/weakening/contraction are governed by budgets.
5.3.1 Core Structural Rules (MUST)
Rule
Premises
Conclusion
Side‑conditions
Budget law
Id
—
Γ, φ ⊢ φ [0]
wf
exact 0
Cut
Γ ⊢ ψ [β₁], Δ, ψ ⊢ φ [β₂]
Γ, Δ ⊢ φ [β₁+β₂]
wf
additive
Weak
Γ ⊢ φ [β]
Γ, ψ ⊢ φ [β]
wf
invariant
Contr
Γ, ψ, ψ ⊢ φ [β]
Γ, ψ ⊢ φ [β]
wf
invariant
Exch
Γ, ψ, χ ⊢ φ [β]
Γ, χ, ψ ⊢ φ [β]
wf
invariant
5.3.2 Gauge & Transport Rules (MUST)
Rule
Premises
Conclusion
Side‑conditions
Budget law
Gauge
Γ ⊢ φ [β]
g·Γ ⊢ g·φ [β]
g ∈ G
invariant
Hol
Γ ⊢ φ [β]
Hol(C,Γ) ⊢ Hol(C,φ) [β]
fair cycle C
invariant
Φ‑Cons
Γ ⊢ φ [β]
Φ(Γ) ⊢ Φ(φ) [β]
Φ well‑typed
invariant
5.3.3 Connective Schemas (MUST)
Conjunction ∧
Γ ⊢ φ [β₁], Γ ⊢ ψ [β₂] ⇒ Γ ⊢ (φ ∧ ψ) [β₁+β₂]
Γ ⊢ (φ ∧ ψ) [β] ⇒ Γ ⊢ φ [β] and Γ ⊢ ψ [β]
Disjunction ∨
Γ ⊢ φ [β] ⇒ Γ ⊢ (φ ∨ ψ) [β] (and sym.)
Γ ⊢ (φ ∨ ψ) [β], Γ, φ ⊢ χ [β₁], Γ, ψ ⊢ χ [β₂] ⇒ Γ ⊢ χ [β + β₁ + β₂]
Implication →
Γ, φ ⊢ ψ [β] ⇒ Γ ⊢ (φ → ψ) [β]
Γ ⊢ (φ → ψ) [β₁], Γ ⊢ φ [β₂] ⇒ Γ ⊢ ψ [β₁+β₂]
Existential ∃
Γ ⊢ φ(t) [β] ⇒ Γ ⊢ ∃x. φ(x) [β]
Γ ⊢ ∃x. φ(x) [β], Γ, φ(y) ⊢ ψ [β₁] (y fresh) ⇒ Γ ⊢ ψ [β+β₁]
All rules carry the wf (well‑formedness) and bal (budget balance) side‑conditions described below.
5.4 Side‑Conditions (wf/bal) (MUST)
wf (well‑formedness): terms are UL‑typed; variables respect scoping; Φ applications are type‑correct.
bal (budget balance): every rule’s conclusion budget is ≤ the sum of premise budgets after C₉₆‑scaling; identity is 0; cuts add.
mon (monotonicity): if β ≤ β' then Γ ⊢ φ [β] implies Γ ⊢ φ [β'].
These conditions are machine‑checkable and are required for conformance.
5.5 Induction‑Collapse (MUST)
96‑track induction (RI). For each resonance class c ∈ C₉₆, let P(c) be a UL‑predicate. If
Base: ⊢ P(c₀) [0] for designated bases c₀ in each orbit, and
Step: for every generating step c → c' given by boundary subgroup action or HRF composition, P(c) [β] ⇒ P(c') [β], then ⊢ ∀c∈C₉₆. P(c) [β*] for a computed bound β* (sum of step budgets). Implementations MUST supply RI when using induction.
Crush morphism. Define a semiring homomorphism cr : (C₉₆, +, ·, 0_C, 1_C) → (Bool, ∨, ∧, false, true) by
cr(0_C) = false,
cr(c) = true for all c ≠ 0_C.
Conservativity (Collapse). If Γ ⊢ φ [0] in RL_s, then cr(Γ) ⊢ φ in Boolean logic. Conversely, any Boolean derivation lifts to an RL_s derivation at budget 0 via cr^{-1} on premises.
5.6 Acceptance & Test Requirements (MUST)
Rule table check. A checker validates each rule instance’s side‑conditions wf/bal/mon and recomputes the conclusion budget.
Soundness @ fixed budget. Synthetic suites: for each connective and structural rule, verify that budget propagation matches the table.
RI harness. Provide base/step generators for C₉₆ orbits; confirm global conclusion and reported bound β*.
Crush tests. For each budget‑0 proof, crush must yield a valid Boolean derivation; for invalid RL proofs, Boolean projection must fail.
Artifacts (SHOULD). JSON rule logs (premises, conclusion, budgets), and a canonical digest over the rule table and test vectors.
End of §5.