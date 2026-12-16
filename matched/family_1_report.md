# Family 1 - commutative xmm roles (SSE2 mulsd/addsd: which operand is the destination)

Result: 00547b10 MATCH (was 99.1%). 0054b710, 00780150, 0088d7f0, 0054ff30 unchanged (log: matched/log/family_1.tsv).

## Tools written (matched/scratch)
- family_1_probe.py `<probe.cpp...>`: compiles probe files with default flags and prints the asm of every function.
  Use it to test a hypothesis in isolation, with many tiny functions in one file. No original is needed.
- family_1_ana.py `<probe.out>`: for each probe function, shows which leaf (base register/param + offset) is the
  DEST and which is the SOURCE of every mulsd/addsd.
- family_1_thr.py: threshold scanner. It generates `X.f[24] * Y.f[j]` for j=0..63 per config and prints where the
  dest flips.
- family_1_dsink.py `<base.cpp> <vars.json> <addr> [per] [--all] [--show N]`: a sink that groups variants by
  DIFF SIGNATURE (the indices of the original instructions that still differ). `--show N` prints the diff rows of
  variant N-1. Use it to see which region a knob moves. A plain score hides the trade-offs.
- family_1_pad.py / family_1_pad2.py: generate the "temp-count padding" variants (see rule 6). Site syntax for pad2 is
  `"<old text>@@<expr inside it>"`.

## Rules found (all from probes with default flags, VS2005 cl 14.00.50727)
1. NOT a factor (00547b10, 40 variants): local/param names, extra globals, unused int locals, unused inline functions,
   or unused `const float&` / `float u = field;` at function top. Source operand order is canonicalised, except on
   exact ties.
2. Two MEMORY leaves off the SAME base in one expression: the leaf with the HIGHER displacement becomes the mulsd/addsd
   dest. It is loaded and converted first. Pointer copies, references, `(&v.x)[i]`, inline accessors and inline-helper
   reference params are all folded first, so in isolation the leaf form does not matter (t8, t14).
3. Memory leaves off DIFFERENT pointer params: the key is displacement + 16 bytes for each parameter position earlier.
   `a.f[i] * b.f[j]` (a declared before b) gives dest a iff 4i+16 >= 4j. For a and c (one param between) the margin
   is +32; a double param between counts as one position. On an exact tie the operand written first wins. `this` ranks
   one position after the params. Displacement 0 (`[reg]`) is the lowest of all. A local pointer, a ref or an
   accessor on the SECOND param shifts it by about one float (threshold 27 instead of 28). This explains the old
   "helper PARAMETER order" lesson (00936f60).
4. Kinds: a subexpression computed in the same statement (div/sub/mul) beats a memory leaf, at any displacement.
   A memory leaf loaded in the statement beats a register variable or a stack param scalar.
5. Two variables, or forwarded stored values: the value ASSIGNED LATER becomes the dest. Assignment order counts,
   declaration order does not (`float u,v; v=..; u=..;` gives dest u). For a field read back after a store (store
   forwarding), the STORE order decides: in `a.z = ..; b.y = ..; c.x = a.z*b.y` the dest is b.y's value. Liveness
   (which operand dies) does not matter. In real functions plain copies are coalesced and do not count:
   `float t = x; x = t*inv` changed nothing in 00780150 or 0088d7f0.
6. TEMP-COUNT PADDING (new knob, gave the 00547b10 match): the roles in a basic block depend on the NUMBER of
   compiler temporaries created before or in it, not on where they are. Use
   `__forceinline float Pad(float a) { float q = a; return q; }` (or a `{ float q0 = inv; float q1 = q0; .. }`
   copy chain) on a COMPUTED float variable, e.g. `x *= Pad(inv)`. It adds no instructions, but each Pad flips xmm
   roles, and sometimes the scheduling, in other statements of the block, in a hash-like way:
   - 00547b10: only the total count mattered (k015 = k024 = k033 ...).
   - 0054ff30: one Pad on any of the 8 leaves of a row gave the same result.
   Pad on a plain field load (`Pad(a.y)`) or on a non-inline/`inline` helper does nothing. Only a forceinline copy
   counts. It also did nothing where the target op comes right after the only computed variable (00780150, 0088d7f0
   Normalize). Search it like the other knobs: Pad counts at 2-4 sites x the leaf forms, ranked by dsink signature.
   00547b10 = Normalize Pad counts (1,1,4) + x-cross leaves `a.y * b.Gz() - a.z * b.y` (168 of 1024 combos MATCH).
7. In-place `o[i] = a; o[i] *= t` through x87 stores (fld/fstp copy) makes the reloaded field lose to t on the last
   use (probe t11 mul_eq). This is the original's shape for "both operands die, the scalar is dest". Not yet applied.

## Ruled out
- Leaf form of the SAME statement's operands in 00547b10's z-cross (256 combos) and the whole y-cross (256): no effect.
  Leaf forms act through rule 6 (inline accessor = extra temps), not locally.
- Per-component `*=` / `s*c` / `c*s` / named copies / statement permutations of Color4::operator*= (0054b710,
  137 variants): canonicalised. Only statement ORDER moves things, and it breaks other rows.
- `float w = x` copies before or after inv in Normalize (0088d7f0, 00780150): coalesced, identical code.

## Open leads
- 0054b710: Pad on `fade`/`r` (pad0020: c *= Pad(Pad(fade))) fixes the blue channel of the fade and r blocks (182-187)
  but breaks 167/176. The first block (c *= f, row 157) never flipped. Next: pad the early `return Compute()` path
  too (it inlines Compute a second time), and combine with statement-order variants.
- 0054ff30: the Pad count in the qw row moves the earlier rows (420-447) and the later rows (554-578), never 469/471.
  Next: pad the pos rows AND the qx..qz rows together, with leaf-form variants on in->qx (sink).
- Apply rule 6 to the other members that have a computed scalar or forwarded stores BEFORE the stuck op: 00515b20,
  00565c60, 006a7550 (matrix products after in-place stores), 007ae6e0 / 007bb1e0 / 007bd890 (scale/normalize blocks),
  008cfe30, 00941ed0. Members whose stuck op comes right after the only computed variable (00780150, 0088d7f0) did not
  react. For those, the open question is rule 5/7: what makes a CSE'd component lose to inv. The probes say a value
  assigned later (or stored later) wins. In the original these components seem to be re-defined after inv.
