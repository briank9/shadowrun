# lead_1: float-constant register rule (family 5) + store-schedule pins

Result: 11 new MATCHes (007dbec0, 008c5470, 004ff460, 00565850, 008bcc00, 008cbe10, 006e1b30, 0040ff00,
0042ecb0, 006ba240, 0041b070) and 2 improved (0081f470 60.0 -> 79.2, 00801530 88.4 -> 96.0).
Log: matched/log/lead_1.tsv.

## New rules / refinements

1. RANDOM REF-PIN SUBSETS (the biggest win). After the family-5 solver gets the xmm registers right, the remaining
   diff is usually where the scheduler puts some stores. Turning a random subset of `x = C;` into
   `{ T& q = x; q = C; }` and scoring ~240 subsets with sink.py finds it fast: 007dbec0 (pins on f3c8, f3d0, i3e0,
   i3e8, i3e4: 88 -> 100), 00801530 (f60, r68.a, r68.b: 88 -> 96), 0042ecb0 (f48 in an inline member ctor),
   006ba240 (field_138 before memset), 0041b070 (field_4c/field_50 inside the inline base ctor).
   Pins inside INLINE MEMBER/BASE CTORS work the same way. Tools: matched/scratch/lead_1_pinrand.py
   (<src> <first stmt> <out.json> <N> <p> [seed]; types are read from the member declarations) and
   lead_1_pinnbr.py (all 1- and 2-pin toggles around a pin set).
2. A ref-pinned store also stops CONSTANT FOLDING through it: `{ float& q = f3c8; q = PI4; } f3cc = f3c8 * 0.3;`
   gives the original's runtime `movaps xmm0,xmm2; cvtps2pd; mulsd [0.3]` (a plain store is folded) (007dbec0).
3. A float literal is hoisted above the vptr store; a load from an extern const global is not. And the other way
   round: a static Vec3 that the original fills from the 0.0 at 0xf1b18c with a `movss` load (not xorps) is
   `static Vec3 v(g_zeroF, g_zeroF, g_zeroF)` with `extern const float g_zeroF`. That load sits after the guard load
   (008cbe10, 006e1b30).
4. The "BOX" SHAPE: two members both copied from the 2nd static-guard call's xmm0-2, with copies in xmm3/xmm4, come
   from `struct Box { Vec3 a, b; Box(const Vec3& p, const Vec3& q) { b = q; a = p; } Box& operator=(...) }` and
   `m = Box(Zero(), Zero());` assigned in the BODY (not the init list) (008cbe10, 006e1b30, as in 004ff460).
5. `and esp,-16` frames with no used locals: an inline function that returns a `__declspec(align(16))` temp, which
   SROA removes (00565850 IdentityA()). Reading an extern const 4x (`Vec4(g, g, g, g)`) gives the
   `movaps xmm1,xmm0; movaps xmm2,xmm0` copies.
6. VPTR PLACEMENT: when the original stores the vptr right after the base call but ours stores it at the end (or
   after `xor reg,reg`), make ONE zeroed member a struct with an inline zeroing ctor (0040ff00: `Z1 f58`;
   008bcc00: ZI2/ZF4 sub-structs).
7. LTCG scheduler: `_ReadWriteBarrier()` after the int zero stores kept the constant load below them (004ff460).
8. By-value class args (std::vector::resize(n, T val)) are built in the argument slot only when the class has a
   user-declared copy ctor. The `resize(n)` inline overload that passes `T()` evaluates n first (008bcc00).

## Limits found
- xorps zero does NOT follow the forward lowest-free model in 0081f470: zero used first still got xmm1 while pi/8
  got xmm0, with any order, named zero local, pin or zeroing sub-struct. The store schedule now matches (zeros after
  a named `Rec r(1.0f)` local) but every register is one step off.
- 007111e0 (or edi,-1 vs b_224) and 008eb3d0 (mov cl,1 / xor-vs-vptr) did not move with pins, orders or barriers.
