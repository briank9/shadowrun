# Dead-end families - study plan

Near-miss work (near_001..110, Dec 2026) stalled on a few compiler behaviours that ~100-2000 sink.py variants per
function never moved. Next step: study each FAMILY at once (one agent per family, all members side by side) instead
of one function at a time. For each family: what differs, the stuck functions, and the leads that partly worked.
Full per-function notes are in INSTRUCTIONS.md (search the address) and each file's STATUS line.

## 1. Commutative xmm roles (SSE2 float products/sums: which operand loads first / which xmm is mulsd dest)
Stuck: 00bd3b10, 0054b710, 004ff730, 0088d7f0, 00515b20, 00565c60, 0091c5b0, 006a7550, 00941ed0, 008cfe30,
007ae6e0, 007bb1e0, 005c1c90, 0054ff30 (99.5), 00547b10 (99.1), 004c1a00, 004c0b20, 006e26f0, 00780150, 007bd890.
Operand swaps, term order, casts, `*=` vs `a*b` are canonicalised (identical code).
What DID move it elsewhere: the LEAF form per operand (`a.y` / `pa->y` / `a.Gy()` / `(&a.x)[i]`) - 007d1eb0,
00547b10, 0054ff30; a rolled 2-iteration loop (0088d320); `a += b` vs `a = a + b` per component (005ddbe0);
`double d = ...; d += ...` chains (007d1eb0); the SHAPE of the inline op that built the value (00607270);
unused ref declarations (00bc5900, 00937430); helper PARAMETER order (00936f60); named `double cnt = g;` (0070d540).
Study idea: generate leaf-form x loop x accumulate-form products per member with sink.py --rank insn.

## 2. Stack-slot order / dead-slot sharing
Stuck: 0065e4b0, 004ac610, 007d9830, 006ef5a0, 0094d9b0, 00783a50, 008a99e0, 00b9bec4 (/O1), 00b8dcb2 (/O1 /GS),
008b2900, 0073ffa0, 008debe0, 005af4c0 + 00851270 (frame +16), 0057d6a0 + 00535130 + 00534900 (bad_alloc temps
share a slot), 004a8880/8950/8a20 (/Ob1 gives 4 of 6 temps).
Known rules: slots follow {} SCOPES not declaration order; dead out-params in own blocks (0043fb50); one struct for
contiguous temps (0078a840); function-scope local reused across loops (0091af00); /O1 /GS order looks use-count
based (00b8dcb2, 004e3620). Study idea: build a slot-map tool (emit + check.py offsets) and test the use-count theory.

## 3. Register priority swaps (whole-function ebx/ebp/esi/edi choice)
Stuck: 007cd9f0 (this edi vs ebp), 008e23d0, 00648240, 00936eb0, 0052c2a0, 0083ef60 + 008037a0 + 00803f80 (vcall
slot eax vs edx), 00ba9c1f, 005b6510, 00723740, 00671900.
What moved it elsewhere: whole body in a `static __forceinline` helper taking (this, g) pointers (004501f0,
00696ee0); inline accessors on an EARLIER read (007c7830, 008c2610); number of named locals (0045ba70).

## 4. Scheduling (store vs load order, /O1, spill reloads)
Stuck: 00b98676 (zero stores), 007a8360, 004725d0, 004edca0, 0054d0f0 (spill reload order), 00754c70 (CSE),
00805170, 00b97f28 (/O1), 00b794ab (/O1 push), 006f7cc0, 00bcfd90, 007048e0, 0075aa30, 009761c0, 0072b080, 0043cf70.
What moved it elsewhere: volatile on a SUBSET of stores (00635610, 009795d0 last-store-only); `{ T& q = f; q = 0; }`
ref pin (00545280, 00642670); _ReadWriteBarrier; inline accessors (005c5400).

## 5. Constant preload register / x87 choices
Stuck: 007e1cb0, 007e0d20, 007111e0, 00820b80 (State_* ctor const rotation), 00b71380 (x87 fld st0 vs fld [m]),
00b9693a (/O1 x87 ternary arm).

## Tools
sink.py (many variants per compile, `insn` score, --rank insn, --emit), sweep.py (fix a family across files),
check.py (now stars small displacement diffs). Agent scratch scripts worth reusing: near_105_slots.py (slot map),
near_100_rsink.py (per-variant differing byte ranges), near_065_msink.py (per-element scoring).
