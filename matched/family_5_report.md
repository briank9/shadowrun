# Family 5 - constant preload register / x87 choices: findings

Result: 11 functions now MATCH (6 from the family list or its State_* sisters, 5 more with the same STATUS shape),
1 improved (007111e0 92.9 -> 99.5). Log: matched/log/family_5.tsv.

## Rule 1 - which xmm register a float constant gets (THE rule of this family)
VS2005 (/O2 /arch:SSE2) allocates constant loads with a forward scan over the SOURCE (IR) order:
- every distinct constant is one value (CSE over the basic block). It is "defined" at its FIRST use and dies after its
  LAST use; float 0.0f and double 0.0 are different values.
- each value takes the LOWEST-numbered xmm register that is free at that point.
- then a post-RA list scheduler hoists every load as early as its register allows. That produces the
  "load one store early, alternate xmm0/xmm1" pattern. The pattern is NOT a scheduling setting: you only get it when
  the source order makes the registers alternate.
So the source order can be read back from the original's registers. A single-use constant gets xmm1 only if a
multi-use constant (or a constant defined in an inline member ctor) is live across its store. Example 007e0d20: 15.2f
gets xmm1 when `fc8 = 15.2f;` sits between the two `76.0f` stores.
Refinement (needed when inline member ctors are involved; equal to the simple form everywhere else): colour the
intervals [first use, last use] longest first, each taking the lowest register not used by overlapping intervals
(`family_5_ra.simulate_longest`). A constant whose only use in an inline member ctor is later removed as a dead store
STILL counts as a use (probe family_5_p6.cpp). In a plain function the dead store is removed first and does not count.
Ruled out: compiler version (RTM .42 same as SP1), LTCG (ltcg.py same), /fp:fast, /Ox (earlier agents), DSE in plain
code (probe p5), and inline-function parameters (probe p4).

## Rule 2 - what the scheduler keeps in place
- Plain member stores `x = C;` can be reordered by the scheduler. A store that ends a value's life (its last use) is
  pulled up, so its register frees early for the next load.
- Stores through an inline member function (`f80.Set(0,0,0)`, a this-pointer store) and ref-form stores
  `{ T& q = f; q = C; }` stay in source order relative to other stores. Use 3 direct member stores instead of Set()
  when the original moves them (0083f7a0), and a ref form to pin one store (00bd3ad0 byte store, 007111e0 doubles).

## Rule 3 - State_* / Bot_* sub-object shape
The {a,b,t,f} timer struct at +0x4c/+0x50/+0x58/+0x60/+0x80 is `TA() : a(1.0f), b(0.0f), t(-999999.0f), f(false)`
(00820b80, 00812c30) or `TC() : b(0.0f) { a = 1.0f; t = -999999.0f; f = false; }` (00840c50). The order of its 0 / 1.0 /
-999999 is what puts them in xmm0/xmm1/xmm2 at the top.

## Tools (matched/scratch)
- family_5_oregs.py <addr>: the original's constant loads (value, xmm) and stores, in order.
- family_5_ra.py: simulate() / simulate_longest() / solve(stmts, want, prefix=...). solve() lists every statement order
  that reproduces the original registers (forward model, pruned backtracking).
- family_5_auto.py <file> <addr> "<first stmt>" [N] [--key=text:value] [--pre=c1,c2] [--skip=K]: one-shot pipeline.
  It reads the original registers, solves, ranks orders by distance to the current file and writes a sink.py
  variants JSON. Then run `sink.py <file> --variants matched/scratch/family_5_auto_<addr>.json --per 30`. Most matches
  came from the first 150 variants.
- family_5_probe.py <src.cpp>: compile and dump every function's asm (for probe files).

## Open leads
- 00801530 State_Cover (88.4): with 1000/1.0 first the registers come out right, but the original stores 10 before 1000.
  Plain stores do not reorder that way, and ref-pinned stores lose the interleave. Probably the 0/1.0 values from the
  member ctors before the two Member48 ctor calls still count. Try the longest-first model with those prefix uses.
- 0080ee20 Bot_TakeCover (46.0): no Range ctor form tried (a(1),b(0)/c,d; field_40/44 in the init list or not) gives
  -999999 xmm2 / 0.2 xmm1 / 1.0 xmm0 under either model. The r0..r3 struct shape is still unknown
  (matched/scratch/family_5_tc80.py does the search).
- 007111e0 (99.5): the xmm side is solved. Left: integer `or edi,-1` comes before the b_224 store, but the f_214
  store comes after it.
- 008ef460 (96.0): the 10.0f load sits above the vptr store in ours. It is a scheduler priority question, not a register one.
- 00b71380 / 00b9693a: x87 operand order / /O1 ternary arm layout. This is a different mechanism and was not studied.
- Other near-misses that likely fit Rule 1 (not tried): 007dbec0 (literal stores 0x398-0x3bc), 008c5470, 004ff460,
  00565850, 008bcc00, and any STATUS saying "alternates xmm0/xmm1" / "constant load one store early".
