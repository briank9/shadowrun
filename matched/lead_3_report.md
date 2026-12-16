# lead_3: family 3 (join) and family 2 (one volatile) rules applied to all 90-99.9% partials

Scope: 283 partials (status.tsv 90-99.9, STATUS not MATCH, near_111+ excluded). Log: matched/log/lead_3.tsv.
RESULT: 24 MATCH, 36 improved, 223 unchanged. Joins: 22 MATCH + 35 improved; one volatile: 1 MATCH + 1 improved
(00604530, 007d0400). I ran the join sweep on ALL 283 partials, not only the classifier's 74 "rotated" ones; 29 of the
57 join wins came from the other 209 (x87 operand order, load order). Old dead ends that now MATCH: 0075aa30, 007ae6e0.
MATCH: 00b3be40 00b3be00 00604530 00473b60 006c4650 007a1420 007cebb0 008b07b0 00a94ca0 00abe620 00ac0b10 00abbe40
00b1e660 00b30e60 00c17c50 00c1ce10 00c1f0e0 0075aa30 007ae6e0 00a9f620 00b1e8e0 00be2df0 00c0aae0 00c17e70.

## Tools (matched/scratch)
- lead_3_classify.py DIR: reads saved check.py outputs (lead_3_chk/), aligns normalized instructions with difflib and
  counts per function: real diff rows, register-only rows (+ the ours->orig register map, `scratchrot` = only
  eax/ecx/edx involved), esp-displacement-only rows, and `sub esp` frame sizes. Output: lead_3_class.tsv.
- lead_3_autojoin.py FILE ADDR OUT.json [maxpairs] [--all]: wraps sites in `J_(...)` with
  `template<class T> __forceinline T J_(T x) { return x ? x : x; }` (no code, makes a join temp). Sites: every call
  argument, every `= rhs`, every `return expr`, and the POINTER of every store (`*p =` -> `*J_(p) =`,
  `p->f =` -> `J_(p)->f =`). Singles + pairs of the first N sites. `--all` takes sites from every function body in
  the file (inline helpers, ctors, operators) - several wins were inside helpers.
- lead_3_greedy.py ADDR FILE ROUNDS: repeats autojoin+sink from the best variant until no gain (2 joins = 2 steps).
- lead_3_drive.py / lead_3_drivevol.py LIST: batch autojoin / family_2_volgen + sink over a list.
- lead_3_apply.sh / lead_3_commit.sh: emit a variant, check.py it, set STATUS, copy only if higher, log.

## Findings / refinements of the family 3 rule
- BLIND SWEEP WORKS: the join is cheap enough to try on every site of every partial (~60-120 variants, 5-15 s per
  function). Most wins were NOT where a human would put it: inside an inline String copy ctor
  (`InterlockedIncrement(J_(Rc()))`, 00473b60), in an operator= (`lo = J_(t.lo)`), on a ctor argument.
- STORE-POINTER JOIN (new form): `*J_(out) = true;` / `*(out ? out : out) = true;`. Fixes "out param reloaded into
  ecx where the original uses eax" in the Havok `void f(..., bool* out)` family (00b3be40, 00b3be00, 00a94ca0,
  00abe620, 00ac0b10 all MATCH first try). Also `*J_(this) = Vec4(...)` (004c0b20).
- FLOAT/X87 JOINS: `J_(a.w * b.w)` / `J_(t)` on float values also generate no code and move x87/SSE register
  choices (00c17c50, 00c1ce10 MATCH; 00a405e0, 00be3b60 improved).
- Two-step rotations: two joins (00b30e60: one per Physics_CheckPair call; 007a1420, 006c4650 pairs).
- Joins that compile to a different length are rare; COMPILE FAILED = class-type values (no bool conversion), harmless.

## Family 2 (one volatile access) on the frame/slot candidates
- 46 candidates (frame smaller than original, or >=30% of diffs are esp-displacement only), family_2_volgen variants:
  only 00604530 (MATCH, `VOL_(start) = s`) and 007d0400 (99.2 -> 99.5, `VOL_(previous) = now`) moved.
  Most slot-only diffs in this range are ORDER (same frame size), which packing does not decide.
  Many members have no simple store/param for volgen to touch (0-2 variants).

## More notes
- GREEDY ROUNDS MATTER: 0075aa30 went 98.6 -> 98.8 -> MATCH over 3 rounds (J_(id.a), J_(id.b), J_(round)), and
  007ae6e0 went 96.9 -> 98.5 -> MATCH (Resolve: `q = J_(p)` then `o = J_(q->obj)`). A single sink of pairs is not enough.
  Run lead_3_greedy.py whenever round 1 gives any gain.
- HAVOK X87 (0x00bxxxxx-0x00cxxxxx): float-product joins inside inline hkVector4 helpers (`w = J_(a.w * b.w)` in
  setMul4/setMul3, `J_(s)` scalar args, `*J_(total) += impulse`) fixed 6 functions and improved ~15. What is left in
  most of them is `fld [mem]; fmul [esp+N]` with the operands swapped; more joins did not fix that.
- Joins do not help with: SSE2 commutative roles (004c1a00 and others unchanged), Resolve slot order, or
  prefetch/store scheduling.
- The classifier's "reg-only rows" filter picked 74 functions and 29 of them improved (39%). In the other 209 only
  14% improved, but that is still 29 wins: a join also fixes some "other" diffs, because a register choice changes
  the instruction order and x87 operand forms that follow it. Sweep everything; it is cheap (5-15 s per function).
- Sister sweep idea for the maintainers: the same joins could help partials BELOW 90% that have the same helpers
  (the Havok setMul4/out-param files; 00525c50 and 005bcce0, which say "temp register naming differs").
  lead_3_drive.py + lead_3_greedy.py work on any list.
