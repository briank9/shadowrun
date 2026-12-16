# lead_2: Pad() temp-count lever on family-1 members

Results: 00515b20 98.3 -> 99.0, 00565c60 97.4 -> 98.0, 006a7550 98.4 -> 99.2, 007bb1e0 96.8 -> 97.1.
Unchanged: 007ae6e0, 007bd890, 008cfe30, 00941ed0 (log: matched/log/lead_2.tsv).

## New rule: DEAD Pad blocks are the stronger lever
- `{ float q = Pad(Pad(..(a.m[0][0] * b.m[0][0]))); }` (a dead statement, no code is emitted) shifts the
  temp count just like a live Pad. Unlike a live Pad, it can go anywhere: between statements, AFTER the stuck block,
  or in a sibling branch. It needs no computed variable in the function. This is what moved the matrix-product
  members, which have no computed scalar at all (00515b20, 00565c60, 006a7550).
- The position relative to the block matters more than k. Dead pads AFTER the product block (006a7550: after the
  first Compose; 00515b20: before the final `flags &= ~2`) flipped rows that pads before the block never touched.
  For 006a7550 only the total count after the block mattered (k1+k2+k3 = 8 in any split). For 00515b20 any
  k from 1 to 10 at that one spot gave the same result.
- Brace an unbraced `else stmt;` before inserting a block next to `stmt`, or the call becomes unconditional.
- Live Pad around a whole RHS: no effect. Live Pad around a product `Pad(a*b)`: adds code (worse). Pad around a
  LEAF (`Pad(r.m[0][2])`): acts like another leaf form. Combined with term ORDER in the statement it gave
  00515b20 (0,2) another step (98.5 -> 99.0). Term order was NOT canonical once the dead-pad count changed.
- Non-matrix members: Pad on inv/scale/sq uses in Normalize/Unit and dead pads around them changed nothing
  (007ae6e0, 008cfe30) or only made it worse (00941ed0, 007bd890). In 007bb1e0 a COMBINATION (Pad x4 on
  `total = p->threshold - f`, Pad x2 on amount, `src = src ? src : src`) fixed the loop-block addsd roles. No single
  site did it (29 singles were identical).

## Tools (matched/scratch)
- lead_2_gen.py `<base> <out.json> <maxk> [--max N] [--alt "OLD=>NEW"] "OLD@@EXPR"...`: Pad-count grid with random
  sampling. Several sites may share one OLD statement (nested sites OK).
- lead_2_prod.py: Pad around single products, as singles/pairs or random. Mostly harmful, kept for reference.
- Rank with family_1_dsink.py: its signatures showed which rows each dead-pad position moves. Then combine the
  per-row fixes (leaf Pad / term order) on top of the best count.

## Open
- 006a7550: 2nd Compose out.m[0][0] (rows 343-351) stays swapped. The counts move both copies together, and a separate
  Compose2 with leaf forms did not help.
- 00565c60: column-0 rows 1-3 never flipped in any count context. 00515b20: (0,2) first/third products swapped.
