# Lessons from pull requests

Compiler lessons copied from the descriptions of merged pull requests, newest first (made by tools/match/pr_lessons.py).
They are the words of each PR's author. Search this file for the address of your function, for addresses near it,
and for the instruction pattern you are stuck on. The rules in INSTRUCTIONS.md come first if the two disagree.

## PR 2920: Match 0070f0c0 (sr::Application::RenderFrame)

- A zero passed to a call can join a register that holds zero much further down. Here the `0` of `Finish(0)` joined the zero of the countdown and of the last stores.
- The cause was an earlier test. `if (jobs && g_game) { Game* game = g_game; ... }` joins them. `if (jobs) { if (Game* game = g_game) { ... } }` gives the same code for the test itself but leaves the `0` as an immediate.
- So when a register choice looks wrong, also vary the blocks before it, not only the statement itself.
- cl substitutes a variable that is set once into the expression that uses it. That decides which operand of `old + step` is computed first. A variable set in two equal arms stays a variable.
- The condition of such a pair matters. Reading the `double` product kept the multiplication in one register and the rounded value in another, like the original. Conditions on other values did not.
- About 56,000 plain rewordings of the addition did not change its operand order.

## PR 2919: Log hard_2383: loop registers of 008befb0 explained, store order open

- The open registers and both wrong stack slots come from one choice. Of the three x offsets, the original loads only the middle one before the loop and reloads the other two in each pass.
- As a loop over the columns, cl always keeps the first offset, or the first two, in registers.
- Writing the three columns out by hand, with the column number in a `float` or `double` variable and x and y going through a pair, gives the exact length and all loop registers of the original.
- With literal column numbers cl folds `0 - 1`, and the x87 part before the loop changes.
- How the pair is filled decides the stack slots: plain assignments to a `float[2]` and an inline setter on a struct give different slots for the same registers.
- Passing the values directly to `Set` gives the original store order but the wrong registers. Going through a pair does the opposite.

Still open: a form that reloads the first offset in the loop and stores it before `i` is converted. The details are in the log line.

## PR 2918: Log hard_2355 and hard_2356: operand order solved, register choice open

- Counting wrong factor pairs is a better search target here than the byte score. For both functions this gave a form with every multiplication and addition in the original order, which the score alone never showed.
- Those forms score lower than the installed ones (86.2% and 90.7%), because the registers then differ. In the second product cl keeps a different element in a register than the original, which keeps `pose.m[1].x`.
- In 0096c5f0 the register choice in the second product changes when one read in the first product changes, even though the first product itself is then exact. About 1,400 single changes from that form did not give the original choice.
- Both functions stop at the same spot, so a common cause outside the accessors is likely.
- In a sum of two products, the product with the larger `id1 + 2 * id2` comes first. These sums compare modulo 2048, like the ids themselves.
- Plain `a.m[i].x * b.m[k].x` with `m[i][j]` as target makes the first product of 0096c5f0 byte-exact. No mixed accessors are needed there.
- A `(double)` cast on one term changes which element gets its number first, so it moves the order of the whole sum.

The full wording of the best forms is in the log lines.

## PR 2917: Log hard_2346 (009e99e0): 99.9% unchanged

- **009e99e0 (cl 13.10):** 101 single rewordings, all 1,758 pairs of the 60 that change the code, and 1,800 random groups of 3 to 5 gave nothing better. The wrong rows of two rewordings mostly add up instead of cancelling, so combining small rewordings is not a good way on.
- **009e99e0:** reading `pBufR` before `uValid` fixes both reload pairs but puts 8 or more other rows wrong. The two `[ebx+ecx+4]` index orders did not move in any of the about 190 nearest forms.

## PR 2916: Log hard_2358 (00514380): 76.7% unchanged (426 variants)

- **Inside-getter ternary avoids the top regression of inline `t ? t : t`:** wrapping `transforms` in `struct Arr { Matrix* p; int n; Matrix* Data() { return p ? p : 0; } };` lowers `00514380` from `EX=54, NS=53` (`76.7%`) to **`EX=46, NS=45` (`83.6%`, `1281/1281 B`)** and keeps `top=2` exact (`mov ebx, [ecx+0x268]` stays at `023`, unlike inline `base = transforms ? transforms : transforms` which drops it to `top=25`, `EX=48`), while cutting `m22: 12->10`, `m32: 14->3`, `epi: 17->7`. Not installed because `return p ? p : 0;` is filler (`return p;` stays `EX=54`; `if (p) return p; return 0;` emits `1288 B, EX=81`; `return n ? p : 0;` emits `1294 B, EX=72`).
- **Symbol numbering does not move `c1`/`m02`/`m12`/`m22`/`m32`/`epi`:** 0..31 `const float&` pad scans on both `base` and `arr_t` show all six tail regions stay completely frozen (only `top`, `inv`, and `c0` change).
- **Root cause of `m02=16` is `xmm1`/`xmm2` swap on `a[0][0]` vs `a[0][1]`:** the original hoists `movss xmm1, [eax]` (`a[0][0]`) into the tail of `m[3][0]` and loads `movss xmm2, [eax+0x4]` (`a[0][1]`) in `m[0][1]`. Both `m02_am1` and `m02_a01_ref` reproduce those exact two load registers, but split `a[0][1]` into a separate reload at `0x386`.
- **Other diagnostic hits:** `inv_res_m30_all` fixes both Region A (`m[0][0]` before `m[3][1]`) and Region B (`mulsd xmm7, xmm5; movss xmm5, [edx+0x2c]; subsd`) at `1277 B` (`-4 B`); `yz_is_m21` cuts `c0: 10->5` (hoisting `movss xmm2, [eax]` and matching `movss xmm0, [edx+0x14]` at row 176) but raises `c1: 11->31`; `m32_b32_1st` lifts byte score to `81.0%` (`EX=50, epi 17->7`) but adds `b.m[3][2]` first instead of last (rejected).
- **Flags & accessors:** 11 VS2005 SP1 flag sets (`/O2`, `/Ob1`, `/Ox`, `/MD`, `/GR-`, `/GS-`, `/EHa`, `/GF`, `/Ob2`, `/Oi /Ot`, `/fp:except-`) emit byte-identical `1281 B, EX=54`; `all_am_b_op` (`a.m` + `b[]`) hits `1281 B, EX=97`; `all_a_m_b_m` and `inlined_flat` both grow to `1360 B`; `all_a_op_b_op` drops to `1280 B, EX=142`.

## PR 2915: 00987d80 matches (hard_2357); log hard_2348

- **An own `xor al,al` per exit, with the epilogue after the success path, can mean an inline helper that ends in `if (!Helper(...)) return false; return true;`.** In 00987d80 plain returns, labels, a lock object and one result variable all joined the failing exits. `return Helper(...)` and `bool q = Helper(...)` do not give this layout either.
- **Where the unlock is written decides whether its `push` moves above the branch.** With `LeaveCriticalSection` in the helper on every exit, the push of the lock address moves above `je` as in the exe. With the unlock left to the caller, the exits are right but the push stays in each arm and the early failures jump into the wrong exit (98.3% of rows, 74.8% of bytes, 1 byte long).
- **The way out inside the helper matters less:** `break`, `goto` and an own unlock for the early failures gave the same code in most forms. `if (r != 2) { add; unlock; return false; }` before the success path is needed; `if (r == 2)` first puts the blocks in another order.
- **Remove a barrier before searching:** the old file's barrier hid this. The search started from the plain form.

## PR 2914: Match 008f7160 (follow camera update)

- The factors of a product are sorted by the number the compiler gives each value. Float values compare modulo 2048, so a value with number 4100 ranks below one with number 1200.
- That is why two components of the same vector can end up on different sides: here `op.x` had number 1185, and `op.y` and `op.z` had 2734 and 2735.
- Every inlined call uses up numbers even when it adds no code. Five ways to write the row accessor gave the same bytes and only moved the numbers, by 0 to 256.
- The effects nearly add up. Measure each wording once (all value numbers, not the score), then compute which sum puts every product in the original order. This took about 600 measured forms. Blind searches had found nothing: 57,384 forms before, and about 43,000 more in this batch.
- Useful steps: one more nested helper gives its locals a later number. Reading a vector by index instead of by name moves its components to the late group. Min and max as macros instead of inline templates lower the numbers of the locals by about 150.
- A plain `age < 2.0f` was better than a helper taking references.

## PR 2913: Log hard_2354 (008befb0): 98.0% unchanged (526 variants)

- **Three rigid VS2005 SP1 attractors on `008befb0`'s `3 x 2` offset fill (`0x112..0x1cb`):**
  1. `base` (`1274 B, 364 rows, EX=22, NS=21`): `fy=xmm2, 0.5=xmm3, h*2=xmm4`, `x0=[0x30]->xmm5(H), x1=[0x2c]->xmm6(H), x2=[0x14]->xmm7(R)`.
  2. `v2_xy` / `base_p_arr2` (`1277 B, 365 rows, EX=17, NS=15`): `fy=xmm5, 0.5=xmm6, h*2=xmm7` (all match original), `x0=[0x30]->xmm2(H), x1=[0x2c]->xmm3(R), x2=[0x14]->xmm4(R)` (original has `x0=[0x2c]->xmm2(R), x1=[0x30]->xmm3(H), x2=[0x14]->xmm4(R)`). Any indirect `p.y` / `p[1]` operand in `Set` switches into this attractor; reading `p.y` via a plain `float` local drops back to `base`.
  3. `xt` / `base_xtwice` (`1270 B, 363 rows, EX=18, NS=14`): `fy=xmm5, 0.5=xmm6, h*2=[0x14]->xmm7(R as double)`, `x0=[0x28]->xmm2(H), x1=[0x30]->xmm3(H), x2=[0x2c]->xmm4(H)` — uniquely gives `x1` priority for `[0x30]` (reusing float `w*3`), matching the original's `xmm3` hoist for `x1`, though it drops `h*2` to a per-iteration double conversion.
- **Ruled out across `s1..s14`:** `Vec4::Set(Vec2)`, `Vec4(a,b,c,d)` + `operator=`, `Vec2 xy; float z, w;`, `float[2][3][4]`, `Vec2[2][3][2]`, `Vec2[2][3]`, `Vec2[6]`, `Vec2[3]`, `float px[3]` (gives contiguous `[0x30/0x34/0x38]`), `Vec2 f{fx,fy}`, `vectors[1]` chain/`Set`, pack `Set`/unrolled/ptr-inc/`Vec2*`/`k+=2`/`idx6`/two-row-loops/`v0[i*3+j]`, `j=-1..1`, `dx` accumulator, `const half/one/zero`, `dref` probes on `xt`/`base`/`v2_xy` (including inside the loop), `DIAG_v2_cx_0/1/2/01/02/12` (always keeps `[0x30]`/`x0` hoisted), `base_x_if_j` (promotes `x1` to `xmm2` rather than `xmm3`), `RTM` (`85.4–85.5%`), and 19 VS2005 SP1 flag sets (`/O2`, `/MD`, `/Ob2`, `/Ot`, `/Oi`, `/GF`, `/Ob1`, `/Ox`, `/GR-`, `/fp:strict`, `/fp:except-`, `/fp:precise`, `/fp:fast`, `/GS-`, `/EHa`, `/arch:SSE`, `/Os`, `/O1`, `/Ob0`, `/Oy-`).

## PR 2912: Improve 00a6ecb0 (1 hard batch)

- **Give a first value its own variable:** the first grid axis is chosen once before the loop, and `axis` changes inside the loop. With one variable for both, the compiler made an extra `lea` and rotated three stack slots. With `first = ...; cell[first] -= ...; axis = first;` both are right. That one change gave most of the gain.
- **A wrong frame size can hide a right wording:** one wording fixed all instructions of a block, but made the frame 16 bytes smaller, so every stack offset looked wrong. Compare with the offsets left out, and count how many different slot shifts there are.
- **Look at matched functions of the same class:** the matched 00a58030 has the full helper that converts a point to grid cells. It fixes the operand order that no wording of the shortened version could fix. It is not in this version yet, because it moves other x87 rows.
- **A returned value is a copy:** the compiler orders `step * hkToIntFast(x)` by the returned copy, not by the local that was written. The original seems to use the local directly.
- **Try leaving changes out at the end:** the best form of the search had 24 changes. Five of them were enough.

## PR 2911: hard_2310, hard_2311: 00c1f810 and 00a9e7f0 MATCH without filler; filler gone from 3 neighbours

All of this is VS2005 RTM and x87. Details are in the log lines.

- **When only operand orders are left, calculate instead of searching (00c1f810).** Four steps:
  1. List which symbol number each visible order needs. That gave about 20 conditions such as "number modulo 8 is 0".
  2. Measure for every natural wording how far it moves each of these numbers.
  3. Add the shifts and keep the sums that meet all conditions.
  4. Compile only those. With the full list there was one candidate, and it was exact.
- **A proposal that is still wrong shows a missing condition.** The first ones had 1 to 3 wrong pairs. Each time the wrong pair led to a rule that was not in the list yet.
- **Shifts do not always add up.** Numbers of a finished inlined call are used again, so wrappers and named references in the first loop have to be measured together, as a small grid. Everything else could be added.
- **Give every deviation from a proven helper a cost in the search.** Without it the search mixes odd helper wordings. With it, natural forms with one wrong pair appeared within minutes.
- **The exe holds uncalled copies of small inline helpers. Compare your helpers with them, even when the function already matches.** With `r = (&v.x)[i]` in `setBroadcast` 00c1f810 is exact, but the copy of `applyImpulse` gets 4 wrong rows. With `v(i)` both are right.
- **The jacobian helpers of Havok 4.5** in 00c1f810 are exact against their copies and can be used as they are: `getDiagonal` 00bdcaa0, `getNonDiagonal` 00bdcb90, `getNonDiagSameObjects` 00bdcd20, `buildJacobian` 00bdecc0, `applyImpulse` 00bf2950, `getNonDiagDifferentObjects` 00c1edb0, the two free functions around the non-diagonal ones 00c1ee80 and 00c1f010, and `calcRelativeVelocity` 00c1f0e0.
- **The copies also rule wordings out.** `getNonDiagonal` and `calcRelativeVelocity` need a named result before the `return`, `getNonDiagSameObjects` must return directly, and a named inverse diagonal in `buildJacobian` gives 13 wrong rows.
- **Vector read through an accessor, y and z numbered apart from x (00a9e7f0):** it matches when a small helper copies the four words into a plain aligned `float[4]` and returns that as a vector. The array has another type than the result, so cl does not merge the two and numbers all four parts together. A local `hkVector4` that is returned gets merged.
- **Compile neighbours of one original file from ONE common source.** A wrong reading style showed up in 00a9c840, 00a9cd90, 00a9def0 and 00a9e7f0 at the same time. The right one made 00a9c840 exact at every place in the file, and 00a9def0 no longer needed its filler.
- **After the `sqrt` call in an inlined `normalize3`, cl loads 0.0 first and then the parts in ascending order of their numbers.** So this order gives the numbers away. In the first block it also depends on how many symbols are declared before the function (period 64).
- **`asBool(i) = flag` with a `setne` too many (00a9a250):** the accessor returns `hkBool&`, not `bool&`.
- **A two-round loop that cl unrolls, or the same statements written out: same instructions, other numbers.** The last four assignments of 00c1f810 as two one-line loops move register temporaries by up to 162 numbers, also those used much earlier in the function, and turn 22 operand pairs. Both forms are natural, so try both.
- **A pair that is swapped only in the first of several equal inlined calls** usually means that a page of 32 numbers ends there.

---
_Generated by [Claude Code](https://claude.ai/code)_

## PR 2910: Improve 00be6010 (1 hard batch)

- **Arguments and locals load in opposite orders:** `f(*in.m_bodyA, *in.m_bodyB)` loads B first, because arguments are evaluated from right to left. Two named references load A first. This fixed one spot in the pulley case.
- **Small row types:** writing a row through a method of a small struct and then `row + 1` gives other registers than writing through a raw pointer and `record + 4`. This fixed three spots at once.
- **Declaration order picks the stack slot:** in the soft contact loop, two values had swapped slots. Reading the contact points first, then the properties, then the count, fixed it. The order of the two loads after the loop follows the slots.
- **Operand order inside a cross product:** swapping the factors in the source changed nothing here (all 21 single swaps in each of the two pulley cross products). The compiler sorts the factors itself. What does move them is an extra named value elsewhere in the same case.
- **Look at the instructions first:** the three fixes above came from reading the wrong spots in context. Large searches before that did not find them.

## PR 2909: Log four unchanged hard batches

- `_rotr` / shift-or emit `ror reg, cl` then a store, never `ror dword ptr [mem], cl`.
- `_control87` / `_controlfp` always call the CRT; they do not emit `wait; fnstcw [global]`.
- A higher byte score from longer CRT-call stand-ins is not a better reconstruction of these FPU wrappers.

## PR 2908: Improve 00671f90 and log four finished hard batches

- A plain `__int64 cc = c` is elided; `cc.LowPart = c.LowPart; cc.HighPart = c.HighPart` keeps the two-dword copy.
- Game timers that wrap real work in `fnstcw`/`fldcw` still keep their C partials; only the pure save/restore helpers are skipped.
- A 1-byte `int3` with no `ret` cannot come from `__debugbreak()`.

## PR 2907: Log six skipped hard batches: CRT, Wwise, and asm helpers

- `__alloca_probe_8` is the 8-byte twin of `__alloca_probe_16`: size in `eax`, `and 7` pad, tail `jmp __alloca_probe`.
- Wwise needs cl 13.10.3077; do not fall back to VS2005.
- `wait; fnstcw; or 0x300; fldcw` precision guards cannot come from `_control87` (that is a CRT call).

## PR 2906: Log seven skipped CRT and delay-load hard batches

- `__allshr` / `__allmul` are the same CRT family as `__allshl` / `__aullshr`: register ABI, hand-written MASM, skip.
- `Stub_ReturnOne` pairs with `__get_sse2_info`; the original emits a junk `movapd xmm0, xmm1` that C++ `__try` does not.
- Delay-load stubs (`mov eax, IAT; jmp Thunk_DelayLoadHelper`) and `__alloca_probe*` are linker/CRT pieces, not game C++.

## PR 2905: Improve 009fd1f0 (hard_2250) 89.8% -> 89.9% (EX 320->319, NS 114->113)

- On `cl 13.10 /O2 /Gy /arch:SSE` in `009fd1f0`, moving `uLeft -= n;` right after `unsigned long n = (uLeft < 32 ? uLeft : 32);` (where the original places `sub esi, edi; mov [esp+0x68], esi` at row `443`) makes rows `0..1128` AND all 206 stack slots match (`EX=362, NS=361, 1stN=1129`, vs `base` `EX=320, NS=114, 1stN=433`), proving loop-top `uLeft -= n` is the original placement — yet it flips `uBlock` from `edi` to `ebx` inside `m_pRing1[2..4]`, inflating the function to `17176 B` (`+64 B`).
- `top_only` is extraordinarily sensitive to `cl 13.10` global register-weight tie-breaking across the outer `do { ... } while (uLeft != 0)` loop: most `CombAdd`/`CombFirst`/`AllPass`/`RingBuf`/`DelayFilter` rewordings either leave `m_pRing1[2..4]` flipped (`1stN=1129`) or push `m_pRing1[0..1]` over the edge (`1stN<=697`). Even `if (uRest != 0) do {} while (--uRest);` in the scalar mix tail shifted row `1129` (`1stN=1178`), though it deleted original row `4397` (`mov [esp+0x28], ebx`).
- Rewriting `DelayFilter::Process`'s wrap clamp as a ternary (`uRem = (m_uRem < uLeft ? m_uRem : uLeft);`) flips a single reload pair (`2590-2591`) to exact match with zero side effects on `base` (`17112/17112 B, EX 320->319, NS 114->113`). On `top_only` it similarly flips one reload swap at row `1246` (`NS 361->360`), and on `uleft_after_c0` it improves `EX 314->313, NS 111->110`.
- Tested helper shapes from the matched/99.9% reverb sisters `009f8040`, `00a014d0`, and `009fa290` (`GetChannel`/`Read`, `CombAdd` without top `float f` / `uRun2` / `*pC`, `CombFirst` `*pOut = *pC`, `AllPass` `/ 2` & hoisted `fG`, `RingBuf` `pEnd - p` & `uDone = uFrames` first, `LowPass` `lp_5791` / decl orders / single-expression bodies, `SetCutoff` `fTmp *= fTmp`); none beat `base_df_clamp_t` without breaking size or increasing `EX`/`NS`.

## PR 2904: Log eight skipped CRT hard batches

- VS2005 CRT helpers with a register ABI (`edx:eax` value, `cl` count, no stack args) — `__allshl` / `__aullshr` / `__alldiv` — are hand-written MASM. Log `0.0 ... CRT ... skipped` and move on (CONTRIBUTING 5b).
- `Unwind_ArrayCleanup` at `00989771` is the SEH `__finally` funclet of `eh_vector_constructor_iterator`: no own frame, reads the parent via `ebp`. Plain C++ cannot express it.

## PR 2903: Log six skipped CRT hard batches

- CRT `eh_vector_*_iterator` uses `__SEH_prolog4` / `__SEH_epilog4` and a separate `__finally` funclet; that is msvcrt, not game C++.
- `__get_sse2_info` uses `pushfd`/`popfd` and `cpuid`; `__readeflags`/`__cpuid` do not reproduce the handwritten layout.
- `_ftol2` takes its value in x87 `st(0)` and uses handwritten `fistp`/`adc`/`sbb` rounding.
- `__aullrem` / `__aulldiv` are hand-written MASM (`rcr`/`div`, `ret 0x10`).

## PR 2902: Log six skipped hard batches: delay-load stubs, data, CRT

- Delay-load stubs are `mov eax, IAT slot; jmp helper`. The linker emits them; they are not C++.
- `00b73817` / `00b73897` decode as mid-table data (`cli` / `retf`), not functions.
- CRT `__allrem` uses `rcr` / `xchg` / `div` and `ret 0x10`; VS2005 C++ does not emit that from portable C.

## PR 2901: Improve 0096ba50 and log five finished hard batches

- Named used reference `const Vec3& axis = input.m[1]` before SetNormalized put the convert order of product-1 `m[1][2]` right on `0096ba50`.
- Pad counts 0–48 never flip the leftover SSE2 pairs on `008f7160`; a multiple of 32 returns the same code.
- `p[i]` in the first Compose of `008f7160` makes the second blend exact, but pos then loads early and the byte score falls to 97.1%.
- Visible `Set` body on `0096c5f0` changes clobber of pose across the first call; FromMatrix/Slerp/FromUnitVectors/Compose do not.
- Rank `0096c5f0` by insndiff, not sink insn: dropping named `a10` shows 18 sink-differ rows but 22/26 on insndiff.
- SEH `__finally` funclets have no own frame: they read the parent `ebp` locals/args and end in a plain `ret`.
- Delay-load stubs are `mov eax, IAT slot; jmp helper`. The linker emits them; they are not C++.

## PR 2900: hard_2241: improve 009ec730 (RoomVerb::Execute) 78.2% -> 79.4% (EX 315->126)

- `009ec730` (`cl 13.10 /O2 /Gy /arch:SSE`): the `p first` lead from `hard_2192.tsv` (`float* p = m_pCur; float* pEnd = m_pEnd; unsigned long uRem = (unsigned long)(pEnd - m_pCur);`) **does** give `n` its `[esp+0x14]` stack home and makes rows `0..517` exact when combined with `PrefetchRing`'s `uSize` ternary — **but only when applied to `m_pRing1[0]`** (`16546 B`, `EX=136`). Applying it to all 10 `RingBuf::Process` calls blows up to `16594 B` (`EX=413`) because `m_pRing2[0]` (row `662`) loads `m_pEnd` before `m_pCur` and `m_pRing1[1..4]` shift register choices.
- `009ec730`: `while (uDone < uFrames)` instead of `while (uFrames > uDone)` in `DelayFilter::Process` flips all five `cmp edi, [esp+0x2c]; ja` loops to the original's `cmp dword ptr [esp+0x2c], edi; jb` (`EX: 136 -> 126`, `NS: 124 -> 114`).
- `009ec730`: `r1_0+r2_0` and `r1_0+r2_1` both scored `79.5%` (`EX=123`, `NS=111`), but only shifted 3 `mov ebx/edi, [esp+...]` reload schedules by 1 row and did not stack (`r1_0+r2_0+r2_1` stayed `EX=123`), so they were not installed.
- `009ec730`: removing `fNewCutoff` or `fNewWidth` in `Execute`, or removing `uLeft` in `DelayFilter::Process`, drops ~160–190 B (`EX=292..298`), while `CombAdd` body/increment reordering (`++pIn; ++pC; ++pOut`, `fA += fB`, `*pOut = f + *pOut`) leaves rows `2884..3259` unchanged.

## PR 2899: Improve 00514380 and log four unchanged hard batches

- Each float constant takes the lowest free xmm; leftover registers then hold hoisted loop loads.
- Original `008befb0` fill: xmm5=fy, xmm6=0.5, xmm7=h*2, xmm3=middle x; first x reloads at the loop head from 0x2c.
- Vec2 x-then-y puts those constants in xmm5-7, but cl then hoists the first and last x and pads the loop to 1277 B.
- Storing `v[i][j].x` and reading it back keeps middle x in xmm3, but all three x stay in registers and h*2 is converted as double (1270 B).
- `for (j<3)` is required for the x87 setup of the three x offsets; writing j out changes that setup.
- `004c1a00`: `Quat d0(b0); d0 *= a0` still fixes the d0 z-sum and moves the same 4 rows onto d1.

## PR 2897: Match 0075cf20 and improve 0095bc00

- Finish arm Award(vf32(), winAmount, lossAmount, ...) with named amounts shares one vtable read into ebx
- TeamId(GetExtraLivesTeam()) by-value copy keeps previous/4/next in ebx/edi/ebx
- 0095bc00 B0 setRotatedDir q2minus1 adds in order (0),(3),(1),(2) raised 95.9→96.1 and dropped insndiff rows 258→239
- Byte-score gains from delayed stores or knobs J_ that worsen insndiff were rejected

## PR 2896: hard_2264: improve 00a6ecb0 (castRayInternal) 57.9% -> 61.8% (NS 24->18)

- `00a6ecb0` (`RTM /O2 /Gy /GS-`): moving `phase ^= 2;` before `cell[axis] += step[axis]; tm += tDelta(axis);` at the loop tail fixes both the `cell[axis]` load register (`0x11c1`: `mov edi` instead of `mov ecx`) and the `vertical:` entry/TLS register choices (`0x1271`/`0x1283`) without changing frame size (`0x184`) or any earlier slot (`EX: 91 -> 85`, `NS: 24 -> 18`, `57.9% -> 61.8%`).
- `00a6ecb0`: `int zb = z;` placed before `hkReal f = hkMath::fabs(p(0) - cell[0]);` fixes `H5` (`0x0c39`: `mov dword ptr [esp+0x38], edi` scheduled during `fabs`, `NS: 18 -> 17`, `61.9%`), but shifts two unrelated stack-slot ties (`0x28 -> 0x24`, `0x27 -> 0x2b`, raising `EX` from `85` to `91`), so it was left out.
- `00a6ecb0`: computing `fx`/`subX` before `fz`/`subZ` in `vertical:` produces the exact `fisub dword ptr [esp+0x50]` (`H9: 3 -> 0`), but frees one slot and shrinks `sub esp` from `0x184` to `0x174` (`6088 B`).
- `00a6ecb0`: `H4` (`0x0a4f`: `lea ecx, [esp+4*eax+0x74]; fstp [ecx]` instead of `fstp [esp+4*eax+0x74]`) occurs because `mov eax, [esi+0x10]` (from the `while` condition) is scheduled before `fstp`, clobbering `eax`. Swapping `tMax[axis] -= ...` before `cell[axis] -= ...` simply moves the `lea ecx` to `0x44`.
- `00a6ecb0`: RTM flags `/O2 /Gy` and `/O2 /Gy /GS-` with `/Ob2`, `/Oi`, `/Ot`, `/GF`, `/Oy`, or `/EHs-c-` all produce identical code (`6123 B`, `61.8%`/`61.9%` with `h5_zb_top`); `/EHsc` gives `6146 B` (`6.6%`) and `/fp:fast` gives `4948 B` (`4.2%`).

## PR 2894: hard_2275: log 00b09ac0 (hkGsk::Compute) sweep, 99.1% unchanged

- `00b09ac0` (`cl 14.00 /O2 /Gy`): `/GS-`, `/EHs-c-`, `/GS- /EHs-c-`, `/EHsc`, `/Ob2`, `/Oi`, `/Ot`, `/GF`, and `/Oy` all compile identically to `/O2 /Gy` (`5969 B`, `EX=55`); `/arch:SSE` gives `6393 B` (`8.4%`) and `/arch:SSE2` gives `8177 B` (`2.2%`).
- `00b09ac0`: with a single copy of each vector helper (no filler, no per-call helper duplication), changing `_setTransformedPos` to `t.m_rotation.m_col{c}.{xyz}` + `t.m_translation.{xyz}` and `setCross` to dot access (`xc_dot_set`) zeroes spots `A` (`e1`/`e2.dot3(v0)` `y`-before-`x`) and `G` (`lea edi, [edx+eax]`) (`A0B4C4D5E4F11G0`, `5981 B`, `EX=86`), and `xc_t_ab` zeroes `A` and `C` (`A0B10C0D8E6F11G1`, `5969 B`, `EX=104`), while `wrap_rd_all` zeroes `A` and `G` (`A0B10C4D8E4F7G0`, `5965 B`, `EX=108`). However, every such shift cascades across `dot3`/`setCross` operand pairs elsewhere in the function (rows `72, 307, 351, 608, 679, 723, 752, 817, 894, 913, 1461, 1505, 1534, 1616, 1638`), confirming those 28 rows are globally coupled.
- `00b09ac0`: replacing any single `a(1)/a(2)/b(1)/b(2)` read with `.y/.z` in `setCross` collapses to the exact same `+1` symbol-shift class (`5973 B`, `EX=77`, `NS=63`), and replacing any single `a(0)/b(0)` collapses to `EX=86`, `NS=72` (`5977 B`).
- `00b09ac0`: matched sibling helpers from `00b09360` (`operator()` returning `const hkReal&`), `00b070f0` (`setSub3` + `dot3` edge normal), and `00b0eb80` (`hkSimdReal` returns), plus 1-level inline wrappers and dropping the empty `hkVector4() {}` constructor, do not beat `EX=55`.

## PR 2893: Log hard_2169 (009ab6a0): 96.9% unchanged after 410 cl 13.10 variants

- 009ab6a0 (`cl 13.10 /O2 /Gy`): `direct_pp_ret` (`m_source.PushPair(in_pInfo->m_uFileId, uSourceID)` without a local `uFileId`, `519 B`, `EX=38`) emits `mov eax, edi` before `pop edi` in the shared exit (matching the original's `mov eax, <reg>` before `pop edi` placement).
- 009ab6a0: `if_eRe_ret` (`eRes = 2;` in the `uType` else, `return 2;` in the `eStreamType` else, with `if (eRes != 1) return eRes;`, `509 B`, `EX=8`) emits the exact first epilogue (`mov eax, ebp; pop edi; pop esi; pop ebp; pop ebx`), while putting `eRes = 2;` in both error arms (`519 B`, `EX=31`) emits the exact second epilogue (`pop edi; pop esi; pop ebp; mov eax, 2; pop ebx`) while relocating the `uType == 1` block to the end.
- 009ab6a0: `d_ep_1..19` diagnostic shifts and `/arch:SSE`, `/Ob2`, `/Oi`, `/Ot`, `/GF` all leave `early_pp` (`if (eRes != 1) return eRes;`) unchanged at `521 B / 72.9% / EX=7`, confirming the remaining 4-byte/epilogue gap is not a symbol-count or flag difference.
- 009ab6a0: `ret_err_in_else_ret2` (`505 B`, `EX=40`) emits `pop ebp; pop ebx; inc eax; add esp, 0x14; ret 0x10`, confirming `cl 13.10` folds constant-return adjustments directly into the `pop` epilogue sequence.

## PR 2892: Match 0054d0f0 (Light::ComputeFalloff, hard_2316): 98.4% -> 100.0%

- 0054d0f0 (`cl 14.00 /O2 /Gy /EHsc /arch:SSE2 /MD`): diagnostic `const Vec3&` / `const Sphere&` / `const float&` / `Light* const` chains revealed a strict **32-symbol pack boundary** at `k = 18..20 mod 32` across `(r, cx, cy, cz)`: `k=18,50,82` gives `x4,x5,x7,F,0,x6`; `k=19` gives `x4,x7,x5,F,0,x6`; `k=20` gives `x7,x4,x5,F,0,x6`; `k=21` snaps back to `x4,x5,x6,F,0,x7`. (With `const Vec3& rc = s.c;`, the boundary shifts by `+1` to `19..21 mod 32`.) This proved the original `xmm6,xmm5,xmm4,F,xmm7,0` order was not a pack shift.
- 0054d0f0: copying `s.c` through a reverse loop (`for (int i = 2; i >= 0; --i) (&c.x)[i] = (&rc.x)[i];`) with `const Vec3& rc = s.c;` flips the post-call reloads to exact `xmm6, xmm5, xmm4, fstp, xmm7, xorps` (`98.6%`), including moving `xorps` after `xmm7`, with only `x`/`z` slots swapped (`0x8=cz, 0x10=cx`).
- 0054d0f0: assigning `c.x = rc.x;` by name first and copying `y` and `z` with `for (int i = 1; i < 3; ++i) (&c.x)[i] = (&rc.x)[i];` preserves the exact original spill slots (`0x8=cx, 0xc=cy, 0x10=cz, 0x4=r`) **and** produces exact `xmm6, xmm5, xmm4, fstp, xmm7, xorps` (`100.0% MATCH`).
- 0054d0f0: even on a 100.0% byte-for-byte `MATCH`, always run `constcheck.py`: it caught 4 double literals (`0.0001`, `0.59`, `0.3`, `0.11`) that were actually float literals promoted to double (`0.0001f`, `0.59f`, `0.3f`, `0.11f`), matching sister `0054ceb0`.

## PR 2891: Log hard_2246 (009e99e0): 99.9% unchanged after 295 cl 13.10 variants

- 009e99e0 (`cl 13.10 /O2 /Gy /arch:SSE`): moving `float* pBufR = pBuffer->ppData[1];` above `uValid`/`uFrames` (`exec_pbufr_early`, `EX=6`, `99.8%`, `11585 B`) and several unrelated edits (`lp_proc_f_sum`, `pref_pass_both`, `diff_j_store`, `pref_uwrap_in_sec`, diagnostic `d_u_8`/`d_u_9`/`d_ca_d0`/`d_ref_8`) all flip the two reload tie-breaks together into `(DL=EEBB, CF8=E)` instead of `(EBEB, E)`.
- 009e99e0: reversing the SSE vector loads/decls or swapping late multiply operands (`mix_vdecls_rev`, `exec_mix_cross_swap`, `exec_mix_vlate_mul_swap`, `re_mix_vlate_swap`) yields exact `DL=EBEB` while keeping `CF8=B` (`EX=61..124`). Combining `exec_pbufr_early` with `mix_vdecls_rev` or `exec_mix_cross_swap` stays `(EEBB, E)`.
- 009e99e0: `CombAdd(c+8)`'s `[ebx+ecx+0x4]` vs `[ecx+ebx+0x4]` responds to code far *after* `CombAdd`: `lp_idx_loop` (`11617 B, EX=409`) and `proc_allpass_unroll` (`15297 B, EX=1991`) are the only two variants producing exact `IDX=CCBBCCBB`; `exec_filters_loop`/`lr` flip it to the exact complement `BBCCBBCC`; `lp_proc_1line`, `lp_proc_no_fx`, `ap_pc_store_fy`, `ap_urun_if`, `ramp_no_fabs`, `ramp_diff_var`, `cf_param_c_last`, `exec_params_loc`, and diagnostic `d_u_20` push all 8 sites to `CCCCCCCC`.
- 009e99e0: diagnostic chain scan `d_u_1..24` (not shipped) gives `CF8=B` at `k=0,1,7,16,17` and `CF8=E` at `k=2..6,8..15,18,20,24`, with `d_u_8` dropping to `EX=33` (`11585 B`, `DL=EEBB`, `CF8=E`). Exact `why.py` / `sch.py` output on `CombAdd(c+8)` and the two reload tie-breaks would be useful if this function is revisited.

## PR 2890: Log two unchanged hard batches: 0054d0f0, 009fa290

- **Reloads after a call (0054d0f0, SSE):** the order of the reloads follows the compiler's own numbering of the values, not the register numbers. Three wordings together give z, y, x: a distance helper that takes two points, a second one that takes the center as separate components, and an `operator-` that names its three results before returning them.
- **Shared constants:** the zero constant was numbered before a value read through a `const float&` in every form tried, so that value was reloaded after it. The original has the opposite order, and this is what remains open.
- **Run lengths in inlined Wwise helpers (009fa290, VC7.1):** taking the run length from local pointers (`pEnd - pC`) instead of members fixes one swapped reload pair, but swaps two others.
- **Clamp wording (009fa290):** `uBlock = uRem; if (uRem >= left) uBlock = left;` instead of `?:` puts all three swapped pairs right at once, but changes registers in later loops, so it is not better overall. It had a low score (about 70%) because of shifted stack slots.
- **Parameter order:** the order of the parameters of an inlined helper changes the numbering too. The matched sister functions each use a different order, so it is worth testing.
- **Searching:** when one small block is the problem, score "no errors outside the block, plus the order inside it". Counting only wrong rows hides forms that have the right order. Comparing with stack slots masked helps for the same reason.

## PR 2889: Log three unchanged hard batches

- 0070f0c0: tail `g_frameState = 0` or `Set(views, 0)` each creates the ebp zero web, and Present(0) then becomes `xor ebp / push ebp`.
- 0070f0c0: without those tail zero stores, `--g_check` is `test eax,eax` and Present stays `push 0`.
- 007b6a20: `Vec3 r; m.Rotate(r, Fwd())` cuts lined-up rows from 366 to 334, but the function grows to 8509 bytes and yaw still stores at `[esp+0x24]`.
- 007b6a20: computing `rx` first in `Rotated` can raise the byte score to 48.8% while lined-up rows get worse.
- 00b13700: `s*a+ts*b` versus `ts*b+s*a` in CoM A does not move the first `fmul`. Declaring the com1 ref before com0 flips that `fmul`, but the function grows 11 bytes.
- 00b13700: assigning the two bools after `convertVertexIdsToVertices` takes the stores out of the entry block, and the score falls to 36.4%.

## PR 2888: Log four unchanged hard batches

- 0096c5f0: first-product `m[1].z` still converts `r[1][1]` before `r[0][2]`. Naming `a.m[1].x` or rewriting that `(double)` term grows the function to 3144.
- 0096c5f0: named `const float l = b.Get(2, 0)` in product-2 `m[1].z` still drops one xmm row and raises slot rows from 25 to 26.
- 008f7160: passing `blend` into Lerp still adds 12 bytes even when `f` is kept for Slerp. Last-product `op.y`/`op.z` as named or indexed values still lengthen the function to 8016.
- 0096ba50: `(double)` on a single factor of product-1 `m[0][2]`/`m[2][2]` is a no-op. The same cast on `m[1][2]` factors drops to 96.5%.
- 0090f600: `hud->GetColor(selectedColor)` in the selected arm is the 32-byte ecx shape. `hud->GetColor(SelectedColor())` folds to Tint/eax and keeps the hud hoist.
- 0090f600: moving `pos.y +=` after the marker x stores can raise the byte score to 94.0% while masked rows go from 24 to 116, so that form was not kept.

## PR 2887: Log four unchanged hard batches

- 00bed6f0: `p` as its own `--p` counter with `velocities[p]` gives the original slots `0xa0/0xa4/0xa8`, but the function is 2677 bytes and the step order is wrong. The matching shape still keeps `p = i-1` in the loop.
- 004c1a00: a scale countdown makes the prefetch `[ecx+edx]` match, and the inner scale SIBs flip with it.
- 004c1a00: `Quat d0(b0); d0 *= a0` fixes the d0 z-sum and moves those four rows onto d1.
- 00405aa0: equal `s = screen` stores in both InitGame arms still reach 99.2%, and they were left out as filler because `cmd` homes at 0x24. StateRef still shares `cmd` at 0x28.
- 008befb0: writing `v[i][j].x` and reading it back puts the middle x in xmm3, but all three x values stay live and the length becomes 1270.
- 008befb0: a `Vec2` fill with x then y matches fy, 0.5, and `h*2` in xmm5 to xmm7, then hoists the first and last x and adds a 3-byte pad.

## PR 2886: Improve 0095bc00 and log three unchanged hard batches

- 0095bc00: `Min` as `a > b ? b : a` compares `comisd xmm3, xmm4`. `b < a ? b : a` gives the original `comisd xmm4, xmm3`.
- 0095bc00: writing solver A's goal as `n = -Min(...); g.x += n * u.x` and the other three components also lined up solver B's later `addMul4`.
- 0095bc00: a B0 `q2minus1` y-first form raised the byte score to 96.1% and added a wrong row, so it was not kept.
- 00514380: naming `s.m[0][0]` can lift the byte score to 77.8% while aligned rows go from 81 to 100.
- 00514380: a named source for `s.m[3][1]` puts the `m[0][0]` load first and matches the last inverse `mulsd` roles, but the function becomes 1277 bytes.
- 007b97d0: the plain Resolve build without the old Tn/volatile form is 4964 bytes because `cfg` stays in edi. Forms that restore length 4968 still do not reload `cfg` from its slot.
- 00969950: case 8 `d.z = 0` before `SetNorm` matches the original store order, and the length becomes 4416 while the byte score falls.

## PR 2885: Match 0075cf20 and log two unchanged hard batches

- 0075cf20: nested `Award(vf32(), ...)` shares one vtable load. Naming the timeout amount and the loss `0` puts that vtable in ebx. Dropping either named argument returns the 30.1% / 588-byte form.
- 0075cf20: a pass-through `Id(vf32())` blocks that share, so the finish arm reloads the vtable twice.
- 0075cf20: `TeamId(previous) == team->id` loads `previous` into eax after the `count` `jle`. A plain compare uses ecx.
- 00987d80: `goto fail_exit` keeps the loop decrement, and cl still merges the append `xor al,al` into the fail tail. `return false` keeps its own `xor al,al`, then plants the epilogue on the append path.
- 006ae9b0: a span form reads `ctx->views` twice and hoists `positions`. `ctx->views->Data()` keeps the per-turn reload and reads `views` once. An equal-arm mix can emit both position loads, but cl spills the unused pre-loop load and still reads `views` once.

## PR 2884: Log four unchanged hard batches

- 0096c5f0: `const float l = b.Get(2, 0)` in product-2 `m[1].z` fixes one xmm register row and raises slot-aware rows from 25 to 26. The same name written as `b.m[2].x` falls back to the old form.
- 008f7160: passing `blend` or `GetBlend()` into Lerp makes `s` the `mulsd` destination of `s * pos.x`, and cl reloads the member with `fld`/`fstp`, growing the function by 12 bytes.
- 008f7160: `const float& t`, a named ref to `f`, or wrapping `f` in a one-float struct each add 8 bytes of frame. Lerp outputs still need `r[i]` stores for the length.
- 0096ba50: naming `pose.m[1].x/y` and `pose.m[2].x/y`, or changing one product-2 read from `b.Get(1, 0)` to `b.m[1].x`, drops the score to 94.0% and raises wrong rows from 34 to 38.
- 0096ba50: `a.m[0].Z()` in product 1 `m[0][2]` now lengthens the function to 2971 bytes.
- 0090f600: direct `hud->GetColor(selectedColor)` in the selected arm stops the HUD hoist, and the function becomes 5380 bytes. A local index folds back to the hoisted form.
- 0090f600: moving `pos.y += ...` after the marker x stores can raise the byte score from 93.9% to 94.0% while masked rows go from 24 to 116. The original updates `pos.y` first.

## PR 2883: Log four unchanged hard batches

- 00bed6f0: the original stores `p` after the loop `js`, as `p = i - 1` in the body. A separate `--p` stores `p` before that `js`, drops the length to 2677, and changes the velocities pointer bias.
- 004c1a00: copying identity immediately after `p`, with `Prefetch(r)` after `s`, puts `identity.x` on the original slot, and both prologue prefetches then sink.
- 004c1a00: `Quat d0(b0); d0 *= a0` fixes the four d0 z-sum rows and moves that same pattern onto d1.
- 00405aa0: replacing FloatBox with a `const float&` keeps the late `movss [esp+0x188]`. Adding the documented `if (false) DebugPrint` restores the EH state numbers and the 98.6% score. Without that dead call the same form is 98.1%.
- 008befb0: storing `v[i][j].x` and reading it back puts the middle x in xmm3, but then all three x values stay in registers, `h*2` is converted from memory as double, and the function is 1270 bytes.

## PR 2882: Log three unchanged hard batches

- 0070f0c0: equal arms `count >= 0` around `scale = next`, with a double `step` from a named float product, make `addsd` use old as the destination. The 1.0 and old registers still swap, and the product stays in xmm0.
- 0070f0c0: the same equal arms with a float `step` leave `addsd` substituted. The float never becomes its own register variable.
- 00b13700: moving the `started`/`done1` stores later does not delay `mov byte [esp+0x17/0x6f],0` from 0x74/0x79.
- 00b13700: search-loop `t0`/`rot` share `[esp+0x18]` in the exe and `[esp+0x4c]` here. Refinement `toi` follows whichever slot `t0` took.
- 007b6a20: an empty `__declspec(noinline) CdCollector::~CdCollector() {}` drops the `call 0x610040` and lands at 8473 bytes. The original still calls that destructor.
- 007b6a20: binding `Tol()` and `Zero()` before the first rotation drops the score to 12.2%. The original starts that guard in the middle of the x-row product.

## PR 2881: Improve 0095bc00 and 00514380, log two unchanged hard batches

- 0095bc00: in this 3x4 product only `m[0][0]` is sensitive to operand order. Writing the last two products as `a.row * b.col` instead of the 00624010 `b.col * a.row` cleared the six matrix-product regions.
- 0095bc00: `at()` returning `float` by value shortens the function by 18 bytes. A pad scan did not restore the length.
- 00514380: uniform `s.m[r][c]` in InvertRigid, together with `a[1][1]` in product cell m[1][2], cuts aligned rows. Either change alone does not.
- 007b97d0: dropping the old Tn/volatile form cuts slot-aware rows, but the function is then 4 bytes short: the original reloads cfg from its slot.
- 00969950: identity helpers and self-assigns are optimized away before registers are assigned. Three extra GetA calls do not flip edi/ebp; four do, and they add calls.

## PR 2880: Match 00b99f33 and improve three hard functions

- 00b99f33: a visible `__declspec(noinline)` body of the real callee `00b99a64` is what lets the header store order and `ebx=count` hold together. `noalias` on that callee did nothing.
- 0090f600: `state < 3` is not the original test; the exe uses `cmp 2; jle`. The selected-arm hud hoist is still open.
- 0096ba50: a structure change that made the old text worse (`Matrix r` per block) improved it after other accessor changes. Removing an old `(double)` that no longer helped also cut rows.
- 0096c5f0: the first matrix product decides whether the second keeps `pose[1][0]` or `r[2][0]` in a register. A lower byte score can still be the closer form when the length is exact and fewer rows differ.

## PR 2879: Log four unchanged hard batches (hard_2252-hard_2314)

Observations from this round; none of them is confirmed by a full match.

- 004c1a00: plain `Vec4::operator=` makes the scale prefetch `[ecx+edx]`, while the four-field named assign keeps the position prefetch `[edx+ecx]`. One assign form did not satisfy both loops. `At()` on both quaternion sides breaks the products.
- 004c1a00: the named `MulAddF` result and the four named `Vec4::operator=` fields are still required for 99.7%; no natural replacement kept that score. The prologue `identity.x` load and the d0 sum did not move.
- 00bed6f0: a full Halo 3 `enable_motors` rewrite grows the frame from `0x274` to `0x294`. `hkPadSpu` on every `ChainSolver` field leaves the three loop-counter slots rotated and swaps two x87 products. `p = i - 1` as its own counter still gives the original slots with the wrong steps.
- 00bed6f0: motor status needs `(axis << 1)`; `2 * axis` is a large instruction change. The original uses `add cl, cl`.
- 008f7160: writing Lerp outputs by name (`r.x = ...`) shortens the function by 27 bytes; `r[i]` keeps the 7959-byte length. `p[i]` only in the first Compose makes the second blend exact and drops instruction rows, but the first product loads `pos` too early and the byte score falls to 97.1%.
- 00405aa0: `if (false) { DebugPrint(DebugText("run")); }` before `PCNetworkManager` produces the original empty unwind state. `~FloatBox() { value = 0; }` is what keeps the late `movss [esp+0x188]`. Equal `s = screen` stores in both `InitGame` arms raise the byte score to 99.2% and cut slot rows, but `cmd` then homes at `0x24` instead of `0x28`, so that form was not installed.

## PR 2878: 00b13700 (hard_2266): 39.8% -> 41.7% (exact 7170 B, EX 126 -> 124)

- **Inlining `minSafe` (`tol_minsafe_inline`) is a raw-byte trap on `00b13700`:** removing `const double minSafe` jumped `check.py` from `41.7% → 75.4%` (`0x400..0xdff` stopped drifting by 1 byte) while actually regressing instruction diffs (`EX 124 → 137`, `NS 98 → 104`, breaking `CR`, `VL`, and `TL`). Rejected; always verify with reloc-normalized `objdump`+`difflib`.
- **Placing `gsk.m_10 = 0` right after `angA.setMul4` hits `xor eax, eax` scheduling:** VS2005 SP1 emits `mov [esp + 0x340], eax` at exact `0x10e` (down from `0x1c9`) and flips bool store order to `0x17, 0x6f`, whereas putting the bools after `gsk.m_10 = 0` turns them into `mov byte [esp+X], al` (-1 B) instead of immediate `0`.
- **Clean Halo 3 `hkContinuousGsk.cpp` rewrite confirms `do..while` and SP1 on `00b13700`:** `for (int i = dimB - 1; i >= 0; --i)` in `trp_10` alone adds **+575 B** (`7170 → 7745 B`), matching the bloat of the clean Halo 3 draft (`7773 B`, `576` NS). On the clean draft, SP1 (`7773 B`, `576` NS) decisively beats RTM (`8010 B`, `831` NS), while on the tuned `00b13700` file RTM and SP1 emit identical bytes.
- **Diagnostic `dpad_top_1..32` proves entry bool placement (`0x74,0x79` vs `0xc3,0xca`) is not a global symbol-number offset:** adding 1–32 dummies moved `m_10` and `VL`/`CM` in waves (`dpad_top_16` `VL 49 → 45`, `dpad_top_31` `CM 23 → 19`), and equal dummy counts in different scopes (`top`/`loop`/`toi`/`cp`/`weld`) gave identical output — yet the two bool stores stayed pinned at `0x74,0x79` across every single `dpad` variant.

## PR 2877: hard_2291: 00be6010 remove extra forceB/motorAxis refs (83->72 exact, 45->36 slot-masked)

- **Judge edits to large RTM functions by aligned instruction diffs (with and without stack offsets) and per-cluster counts, not raw byte score alone**: in `00be6010` (`16,424 B`), removing `const hkVector4& forceB = dirB;` dropped the byte score from `98.0%` to `92.3%` because of a 2-byte shift across `0x332c..0x37bf` (`mov edi, edi` loop alignment padding), while matching all ~400 instructions in `0x3338..0x378c` and cutting `C10` diffs from `26` to `15`.
- **Two unused `const hkVector4&` aliases in separate cases cancel a stack-slot quicksort swap**: removing `forceB` alone caused a `[esp+0x28]`/`[esp+0x40]` swap in `buildRagdollMotor` (`C9: 12 -> 19`), and removing `motorAxis` in `buildAngMotor` restored `C9` back to `12` (`exact: 83 -> 72`, `slot-masked: 45 -> 36`).
- **Diagnostic pad scan (`k = -15..+63`) on `00be6010` (VS2005 RTM)**: `pad_top` `0..63` flips `C2` (`rotatePoints` #2) to `0` at `k=7..19, 35..56`, `C3` (`rotatePoints` #3) to `0` at `k=10..14, 42..46`, `C4` (`rotatePoints` #4) to `4` at `k=9..23, 45..55`, and `C6` (`buildTwistLimit`) to `0` at `k=12, 44, 52, 60`, while `C1`, `C5`, and `C7` never move; the real single-local removal ladder `rem_01..rem_15` shows `rem_02` (`no_forceB` + `no_motorAxis`) is the unique minimum.
- **No-op `hkVector4() {}` and `r(0,0)` in `_setMul3`**: removing the empty default constructor `hkVector4() {}` together with `no_forceB` + `no_motorAxis` matches all of `buildPulleyRow` (`0x316a..0x378c`, `C10=8`) but regresses `buildRagdollMotor` (`exact=119`, `no_slot=89`); switching `_setMul3` from `r.m_col0(0)` to `r(0,0)` zeroes `C3`/`C4`/`C5`/`C7` at once (and `C6=2`) but adds +16 B (`16,440 B`), breaks `0x2fe2..0x2ff6`, and hits a frame/regalloc cliff at `pad_top_18` (`16,272 B`).
- **Per-component `operator()(i)` vs `.x/.y/.z` in `hkVector4` helpers acts as a pure symbol/temp shift for non-0 lanes**: in `h2291_s13`, `add4_y`/`add4_z`, `mul4_y`/`mul4_z`, `ssub_x`/`ssub_y`/`ssub_z`, `dot_y`/`dot_z`, `dot_ax`/`dot_az`, `hadd_y`/`hadd_z`, `lsq_y`/`lsq_z`, `sm3_r0`/`sm3_r1`/`sm3_r2`, and `xc_ny`/`xc_nz` produce byte-identical outputs within each group, and all single-component tweaks regress `rem_02`.

## PR 2876: log hard_2267: 006ae9b0 (350 compiled variants, Data() LICM findings)

- **Flags & compiler confirmed:** `/Ob2`, `/Oi /Ot /GF`, `/GR-`, `/Ox`, `/Ob1`, and `vc8rtm` all emit byte-identical code to `/O2 /Gy /EHsc /arch:SSE2 /MD` (25.7%, 1772/1773 B, 21 differ).
- **Not a symbol-count issue:** dead-ref probes (`diag_base_top_dref_1..16` and `diag_v1_top_dref_1..16`) are 100% inert on both `base` (21 differ) and `v1` `Data()` (36 differ).
- **Two discrete codegen attractors:**
  - `base` (`PointSpan(ctx->views->positions, ctx->views->count)`): 1772/1773 B, 21 differ — reads `ctx->views` twice and hoists `positions`, leaving `edi = 0`, `cmp ebp, edi`, no in-loop reload, and extra `xor edi, edi` at loop bottom.
  - `v1` (`const Vec3* p = ctx->views->Data();` — also triggered by `PointSpan(*ctx->views)`, `ViewList::Span`, `PosPtr::Get`, free/template/baseclass `Data()`, `void*`/`reinterpret_cast`/`Vec3*&`, and `IsInRange`): 1775/1773 B, 36 differ — matches `xor edx, edx`, `test ebp, ebp`, in-loop `positions` reload (`mov ecx, [edi]`), `xor edi, edi` before `ErrorLog`, and no bottom `xor edi, edi`, but reads `ctx->views` only once and swaps `edi`/`ecx` in loop, `edi`/`ebp` at `Create`, and `[esp+0x28]`/`[esp+0x2c]`.
- **Intermediate 24-differ state (1772/1773 B):** `A6_span_with_data_and_count`, `data_with_span_unused`, `B4/B5/B6`, `C5`, `G4`, `T2`, `mix_p0_data_and_pos_i`, `base_data_via_ptr_cast_int`, `vl_wrap_ptr_struct`, and `v1_vl_get_pos_and_span_count` flip `[edx+eax]` to `[eax+edx]` (matching original base+offset order) and `eax`/`ecx` at `0x1da` while still hoisting `positions`.
- **When `Data()` suppresses LICM:** caching either `ctx->views` (`v1_mixed_v_and_ctx`, 33 differ) or `ctx->views->count` (`v1_countdown_i`, 34 differ) in a local immediately re-enables hoisting back to 1772 B. The non-hoist only fires when both are read directly through `ctx->views`.
- **Other axes tested without combining double `ctx->views` read + dead pre-loop `positions` load + in-loop reload:** `__restrict`, bounds-checked/ternary/`__assume` `operator[]`, by-value `Vec3 operator[]` (1802 B), `begin`/`end` iterators (1782 B), `006af7e0` `Vec3` (1787–1790 B), surrounding `ErrorLog`/`ResolveMid`/`ResizeKeep`/`Append`/`Next`/`Matrix`/`Params`/blend/args rewordings, alignment/pack, `const ctx/views/override`, index types (`unsigned`/`long`/`ulong`/`short`/`ushort`/`__int64`), `volatile count/positions/this`, branch-split override, and non-`visible` loop forms.

### Verification
- `git diff --stat origin/main` touches only `matched/log/hard_2267.tsv`.

- `jumps.py 006ae9b0`: `91% of 465 rows lined up, 42 jumps compared, 0 go elsewhere`.

## PR 2875: hard_2193, 2203, 2210, 2273: logs for four unchanged functions

Observations from this round; none of them is confirmed by a full match.

- 0054d0f0: `const Vec3& rc = s.c; Vec3 c = rc;` (or a pointer to `s.c`) changes the reloads after the call to xmm5, xmm4, xmm6 (y, x, z; 98.1%). Changing the fill order in a copy constructor moves the values to other xmm registers and slots, but the reloads still come back as xmm4, xmm5, xmm6.
- 008befb0: computing x then y into a `Vec2` before `Set` puts fy, 0.5 and h*2 in xmm5-7 like the original, but keeps the first x in a register. Computing y first keeps the first and middle x in registers.
- 008befb0: writing out the inner `j` loop with constants changes the x87 setup of the three x offsets; `for (j < 3)` matches that setup.
- 0075cf20: `Award(vf32(), ...)` shares one vtable read across the nested virtual call, but here it lands in edi while constant 4 takes ebx. The sister 00768cd0 keeps the vtable in edi because ebx holds the amount.
- 00987d80: `return false` in the append path gives that path its own `xor al,al`, but cl then puts the epilogue right after it and moves the loop decrement. `goto fail_exit` keeps the loop body and merges the `xor`.

## PR 2874: hard_2309: 00c18080 MATCH (99.4% before, 7,080 bytes)

- **A reload order at the end of a loop can be decided by the start value of a variable at the top of the function.** After the case 26 loop the original reloads B, A, s; ours gave s, B, A. About 60 rewrites of the loop did not move it. `const Body* A = 0; const Body* B = 0;` at the top fixed it at once. `res = 0`, declared after `A` and `B` and before `s`, did the same for two swapped `res`/`temp` reloads. If a reload order does not react to local changes, try start values first.
- **Which pointer variable a case reads through decides the operand order.** The pair contact (17/18) and the 2d friction (19) have to share one pointer variable declared outside the switch, and case 20 has to use another one. With a separate local in case 17 the product in case 19 is swapped, although both hold the same kind of address.
- **A small write-result helper is not neutral.** Used for the second result of the pair contact, its parameters fix the x product of that row. Used in all cases it makes other rows worse.
- **Structure before search.** About 161,000 wordings of the old text stopped at 99.5%. With the structure of the reference (start values, helper, shared pointer) about 32,000 more were enough for the match.
- **After a match, drop what is not needed.** Of 54 changed wordings only 17 were necessary.

The start values, the helper and the shared pointer were learned from the Halo 3 decompilation (credited in the file); the code is our own.

## PR 2871: hard_2146, 2149, 2281, 2283: 00bf6bb0 and 00c02460 MATCH, 00c11850 and 00bfc200 at 99.9% (question about a second breakpoint)

Details are in the log lines.

- **A vector component by name or by index is the same code, but the symbol number differs.** `out.y = ...` names the member, so cl numbers the part early, in one list with the parts of all local vectors. `out(1) = ...` through the inline `operator()(int)` is a computed address, so the part gets its number only when the optimiser reaches the store. The operand sort uses that number modulo 2048, so a later product can swap. This one word in `getDv012` was the last wrong pair of 00c02460.
- **The place of a reference local matters.** In 00bfc200 `const hkp1Lin2AngJacobian& jac1` stands between `impulse0` and `impulse1`, right before its first use. Declared above both, `impulse0` gets a higher number, and `[a] * impulse0` swaps in an inlined helper much later.
- **Use the small copy as a filter.** For that pair I checked 1,597 wordings of the pair contact against its stand-alone copy 00c08fa0, about 20 a second. 416 were exact, and the right one was among the first 117 of those that I compiled in the 25 KB function.
- **A parameter that is never written to gives its symbol number back when the inlined call ends. A parameter used as a working variable keeps it.** The step function therefore copies its schema pointer to a local first. The stand-alone copy 00c0c220 is byte-identical either way, only the caller 00bf6bb0 shows the difference.
- **Which pointer a case reads through matters even if the value is the same** (`schema`, `currentSchema` or a local `s`). The optimiser's temporaries are numbered once per distinct expression, by the names of its operands and over the whole function. For these operand pairs only the number modulo 4 counts.
- **`continue` and `break` at the end of a case can give the same code but list the blocks in another order**, and the optimiser hands out its numbers in that order. After the first pair contact it has to be `continue`.
- **Start check of 00c02460 and 00bfc200:** the flag is an `hkBool`, assigned from a function that returns a plain `bool`. A plain `bool` flag makes more rows wrong.
- **The order of the small copies in the exe fits a file compiled without `/Gy`:** all normal functions in one block, the inline copies before and behind it, templates at the end. I checked the rule with a small test file. That the solver file was built this way is my conclusion, not a proof.

---
_Generated by [Claude Code](https://claude.ai/code)_

## PR 2870: hard_2272: 004c4340 99.5% to 99.7% (pose multiply)

- No count of dummy names (0 to 2048, 21 places) fixes `b0.y`. If a count scan never flips a row, look for the form, also in code further down.
- The last two products come right when inlined code after the first group uses more numbers (43, or 43 + 32k). Then the t loop address rows or two `x*x + y*y` sums turn. Best test text: 99.95%, with dummies, so not installed.
- The two loops do not need the same header: with different ones, the address rows stay right over a much larger range.

`constcheck.py` and `refcheck.py` report no problem, but both skip a function below 100%.

## PR 2869: hard_2306, hard_2307: 00a3d7a0 MATCH (hkaSkeletonMapper mapPose)

- **The last wrong pair was not caused by the function body.** Only seven lines in the hkVector4 and hkSimdReal helpers changed. The function itself is exactly the old text. With one operand pair left in a Havok function, vary the helpers (each member by name or by index, value or reference, a local or none) before the body.
- **Names after a spot count too.** An extra local reference in the last loop of this function changed operand orders in the first loop. So a spot can depend on code that comes later in the function.
- **A worse form can be the better start.** The two best forms had one wrong pair each (row 594 or row 649) and long searches from them never got both right. What worked: search all logged forms for ones where both hard spots are right, even with other small errors (first 3, then 2 wrong pairs elsewhere), and start again from there. From that start, four of five searches matched within the 75 minutes.
- **Split a helper into choices per member.** `addMul4` was offered only in a few fixed wordings. The match needs `(*this)(i)` on all four targets together with `a.x` to `a.w` as sources, and a matching wording of `setSub4`.
- **`00a9e7f0`:** about 144,000 forms, nothing better. The small class `hkSimdReal`, which helped in `00bf5d30` and `00b0eb80`, makes this one 2 bytes too long. Not tried yet: other wordings of the five functions kept in front of it.

About 361,000 forms were compiled for `00a3d7a0` over all rounds.

## PR 2868: Match 00b0eb80 (hkGskManifold_verifyAndGetPoints, 5,854 bytes)

- **Change the structure and the helper set together.** The old file (one big function with gotos and tuned helper copies) was stuck at 17 wrong bytes. Earlier rounds tried the structure of the Halo 3 reference one step at a time, and each step made the number worse. Used in full (an inline switch function that returns int, one inline function per case, one result record, a plain for loop), the first compile already had the exact stack frame. Combined with the helper set proven in `00bf5d30` it reached 89% within ten minutes, against 36% without that set.
- **The proven helper set:** `hkSimdReal` is a small class instead of a typedef for float. Helpers take it by value and copy it to their own `hkReal` local.
- **"Wrong in every form" can mean the base is wrong.** Two of the old spots (the register reload after removeContactPoint, and the n.diff order in the triangle-point case) had never been right in a complete form. In the new base they were right without any work.
- **Count wrong rows only up to the last return.** Jump tables behind the function add noise when the length is not exact yet, and that hides progress from a search.
- **Look for two forms that are each right in one spot.** The last two spots depended on each other: every form that fixed the interpolation in one case broke it in the other. Starting the search from both sides found the match.

About 99,000 forms were compiled in total. Every setting that was not needed was then put back to its plainest form.

## PR 2867: hard: notes on 00bed6f0 and 00c1f810 (no change)

- **Stack slots of loop counters the compiler makes itself:** in 00bed6f0 the slots are always the reverse of the order of their `sub [esp+x]` steps at the loop end, in every form that has the original's step order. The original breaks this rule for one counter. The number of unused locals never moves these slots, the number of uses does (`i > 0` instead of `p >= 0` gave a different order).
- **`p = i - 1` as its own loop variable** (`--i, --p`) gives the original slots in 00bed6f0 but the wrong step order; as an expression of `i` it gives the right steps and wrong slots. The real form has something of both.
- **When thousands of different forms give the same few wrong rows** (about 5,600 in 00c1f810), the order of locals is not the cause. Look for a type or an inline level that is missing instead.

## PR 2866: hard: match 00bf5d30 (powered chain solver step, 3,706 bytes)

- **Base/index order of an address (`[edx+esi]` against `[esi+edx]`) is not a symbol-count effect.** 0 to 33 extra locals at four places in the function never changed it, and neither did about 60 single rewrites of the expression itself. It took four changes together, none of which fixes the row alone (some make other rows worse on their own): the state asked for twice (`== 2`, then `!= 0`) instead of kept in a local, the zero written through a reference to the angular half, `v[i]` through a named reference, and four pointers of the solver record as `hkPadSpu<T*>` members. Taking any one of them away breaks the row again.
- **`hkPadSpu<T>` members count.** Havok 4.5 wraps most members of its solver records. A read through `operator T()` gives the same instructions but other operand orders, so try it on every record that holds pointers used in a loop. Here four members needed it; wrapping `m_numConstraints`, the two jacobian pointers or the schema floats made the function worse with this helper text.
- **A state tested twice in the reference should be tested twice here.** The compiler merges both reads into one, so the code looks as if there were a local. The local gives the same code except for the last row.
- **Search combinations, not single changes, when a few rows are left.** All earlier runs changed one or two things at a time and stopped at 3 rows. An annealing search over about 60 switches (each with 2 to 8 natural wordings, 24 forms per compiler run) needed about 1,800 forms. Then drop each setting that is not needed: 20 settings became 9.

## PR 2865: hard_2286: 00c18080 99.3% to 99.4% (constraint schema walker)

- Function and block locals are numbered first, then the names of inlined calls in call order. The x products follow the number mod 8.
- A named vector reference usually adds nothing to the count. It adds one when the vector is used twice (`lin` for `mul4` and `lin.w`).
- +2b6 wants 4 to 6 extra locals (mod 8), case 19 wants 8 to 10. With this structure they exclude each other.

Do not repeat:

- the text of the matched twin `00c19c40` as a whole (right length, 184 wrong bytes) or units of it mixed in (121 at best)
- one common `ErrorScaled` with a named `lin` (breaks +19b4)
- other spellings of the 2-bit getter (10 tried) or of the limit record (4 tried)
- 542 forms of the case 26 tail: none changes the reload order

`constcheck.py` and `refcheck.py` reported no problem, but both skip a function that is not at 100%, so they do not vouch for this one.

## PR 2864: hard: 00be6010 97.4 -> 98.0% (rewrite on the matched sister's types)

- **Frame too small means a scope is wrong.** The rewrite was 0x30 bytes short and had 1,279 wrong rows. A map of "which original slots share one of our slots" showed that the angle limit record (32 bytes) never shares its slot in the original. Declared outside the loop: 189 wrong rows. The Halo 3 reference has it there too.
- **The wording of `hkVector4::operator=` matters everywhere.** `x = v(0); y = v(1); ...` instead of `x = v.x; y = v.y; ...` made the whole opening part exact and gave the exact length (3,999 → 3,995 rows).
- **Shifting the symbol numbers:** in this function it made no difference in which of cases 18, 19 and 20 used local constants were added; only their number counted. If every case needs a different shift, no constant helps: the wording of the shared helpers has to change the distance between the cases.
- **One wrong cross product can cost 6 points.** A product with other operand order was a few bytes shorter and moved the next 280 rows until the next alignment. Naming the second operand (`const hkVector4& armB = relB;`) moved the byte score from 91.7% to 97.4%, although 11 more rows differ. Look for the stretch with a shifted address before rewriting anything.
- **`reinterpret_cast<char*&>(out.m_jacobianSchemas) -= 16`** gives the `add [mem], -0x10` of the contact atoms; reading and storing through the wrapper gives load, add, store.
- **Rank by wrong rows and byte score together** in an automatic search. Rows alone picked versions with a shifted stretch.

## PR 2862: hard_2276, 2282, 2146: 00bf3cb0 MATCH, big solver functions 00c0c220 and 00bf6bb0 at 2 and 14 wrong rows (question about the breakpoint)

Details are in the log lines.

- **Match the small copies first.** cl writes a separate copy of every inline function that is used, and this exe kept them. Each solver helper (00bf2260 to 00bf32b0, 00beb090 to 00beb910) and each row (00c07aa0 to 00c0bd10) can be matched alone in a second. After that, only the numbering of symbols was left in the 22 KB functions.
- **An empty `hkVector4() {}` is not free.** It costs one temporary number per local vector. The original has no written default constructor there.
- **Value or reference getters show in the small copies** as `fld` or `lea`: `getRHS()` returns a reference in the linear jacobian and a value in the angular one.
- **Frame locals are numbered before all inlined code**, so their count matters but not their place.
- **Expression temporaries are one per distinct text and shared by all cases of a switch.** The wording of one case can therefore swap operands in a later case. The last swapped pair of 00c0c220 was in the add velocity case, and the cause was thousands of rows earlier: the first pair contact and the 3D friction case read the schema pointer that was set before the switch.
- **Calls of empty inline helpers count too.** Such a call makes no code, but it uses up numbers of expression temporaries, and that count decides operand orders in later cases. Taking one such call out fixed 17 rows of 00bf6bb0.
- **Real bodies of the callees again:** 00bf6bb0 needs the three chain solvers in the same file, so that the step data `t` does not count as escaped. 00bf35d0 and 00bf3cb0 come out byte for byte in that file too.
- 00bf3cb0: the last 6 wrong rows were 3 swapped pairs of x87 operands. They only depended on how many symbols cl had numbered before them. The schema parameter has its own type (no cast into a second local), there is no copy of the accumulators pointer, and the velocity error helper reads the right-hand side itself and is called through a thin inline function.
- How cl numbers an inlined call: `this`, then the arguments from last to first, then the locals of the body, then the nested calls. When the call ends, plain arguments give their numbers back; arguments that are a member address or a computed load keep them. The y, z and w parts of local vectors are numbered last.

The order of the statements was learned from `ref/halo3-havok/` (marked with `// SOURCE:`); no text was copied.

**Checked:** `verify_branch.py` says "VERIFIED - ok to merge" (3 source files, 1 byte-identical) with cl 14.00.50727.762 and the retail exe. Constants are OK and `refcheck.py` finds no suspects.

https://claude.ai/code/session_01SFUe9wfVNCk7WYLQkWzoRr

---
_Generated by [Claude Code](https://claude.ai/code)_

## PR 2861: hard_2244: 00a3d7a0 improved from 99.1% to 99.9% (2 wrong bytes left)

- **In Havok math code, try `hkSimdReal` as a class early.** It changes the x87 operand order without changing the code length.
- An unused member of a local struct that still takes frame space suggests a full inline call in the source. cl drops the dead stores only when it sees the body of every callee that gets the struct's address.
- After a structural fix, take the old tuning spellings out again.
- For a transform product with named references, the numbers of `a` and `b` in the main function decide the operand order. Moving other declarations between them fixes that product without moving any other place.
- Take the helper set of a matched sister as a whole; the single pieces look useless one at a time.
- Names still alive after inlining move the operand order; dead ones move only the few rows that follow the total.

## PR 2860: hard_2285: 00b0eb80 unchanged at 99.7%, log of two rounds and structure findings

- Report each wrong place separately in a count scan; that separates count problems from wrong text.
- A dot product with both operands read through the out struct gave the right x87 order in the tail at all 32 counts. Mixing struct members with local references gave 10 to 19 wrong rows.
- The spelling of one small vector helper (by index or by name) also shifts later cases, so a fix in one case changes the count the others need.
- In `n.x * diff.x`, n.x loads first only if every read of n.x in that case goes through `(*this)(0)`; `setCross` must then also write x by index and y, z, w by name.

## PR 2859: hard_2201: 00b26bb0 queryAabbSub MATCH (was 99.4%)

- The last swapped pair was a symbol-count problem. The earlier probe (0 to 33 dummies) stopped too early: 0 to 44 are wrong; 48, 56 and 64 to 256 are exact. Scan to 256 or more before ruling out the count.
- Small by-value inline helpers are a natural way to add symbols early without changing the code. A version with `const float&` parameters did not give the match.
- Changing the bit test or the loop itself never helped; the cause was far above it.
- 00b26970 and 00b24d00 have the swapped order in their third test, so copying their text cannot fix this one.

## PR 2858: hard_2288: 00a9e7f0 unchanged at 99.3%, log and a 99.6% study form

- A vector component's number depends on where it is first named: in the function's own text it is low, in an inline helper middle, only through `(i)` high.
- After the inlined sqrt call the components are reloaded in rising number order. The original has dir.z < dir.y < dir.x.
- Block 3 needs dir.x > col2.z and dir.z > col2.x (last cross), but dir.x < steering.z and dir.x < col1.z (0x995, 0xb4f). No spelling met all of these at once.
- The four wrong places depend only on how the copy into `axleT` is written. Main-text names leave only the last cross wrong. Names inside a helper leave the reload order and 0xb47 wrong.
- `hkSimdReal` as a small class does not help here (length -2 to +14, breaks blocks 1 and 2).

Do not repeat:

- complete helper sets of `00a9c840`, `00a99500`, `00a99380`, `00b44e90` (79 to 105 bytes too long; `00a9def0` and `00a9cd90` have the same helper set as this file)
- named references in the body of `buildOrthonormal(dir, dir2, out)`, or that function written out in main
- helpers returning the vector by value (44 to 166 bytes too short)
- other setCross spellings in block 3, headers written all with `(i)`, inline setters for x
- `inline`, `static` or no keyword instead of `__forceinline` (no longer inlined)

## PR 2857: 0095bc00 UpdateFootIk 94.6% (matrix product from 00624010, pelvis from 0095b0e0)

- **0095bc00: copy helpers from matched functions that do the same job.** For any inlined helper, look for a matched function that does the same thing, not only for its out-of-line copy. 00624010's `Mat3x4::setMul` fixed all six matrix products here. A by-value accessor in the same form drops it to 41.7%.
- **0095bc00: indexed locals grow the frame.** A local hkVector4 read or written through `(i)`, `[i]` or `(&x)[i]` loses stack packing, so every inlined copy gets its own slot. Only the single pelvis copy can carry the Havok accessor forms. The six PutLeg setMul sites need x/y/z/w forms.
- **0095bc00: what is left is numbering in the surrounding function, not helper text.**
  - setMul copies 1, 2 and 6 still differ in SSE register roles, but copies 3 and 4 are exact with the same text.
  - The calc block addresses through `[eax+ecx]` where the original has `[ecx+eax]`, even though 0095b0e0's own text is right.
  - Pad probes, pointer walks and byte-offset loops didn't move it.
- **0095bc00: in this function only the total symbol count matters.** Extra inline layers or named references give the same rows whether they sit in one setMul copy or are spread over all six, and no count from 0 to 128 makes copies 1, 2 and 6 exact together. Copy 2 is a form problem: in the original, `ret.x` of setRotatedDir stays a double in a register.
- **0095bc00: what is left in the setMul copies is single x/w operand or load-order flips.** In the original, copies 5 and 6 load the scale x with b first while copies 1–4 load a first. Copy 2 uses a register schedule that none of the other copies use, even though it has the same text as copy 5, so it looks like scheduler context, not source.
- **ref/halo3-havok has no animation code,** so it gives no help for hkaPose or the foot IK.

## PR 2853: hard_2287: 00c1f810 improved from 99.7% to 99.8% (RTM)

- Writing a vector's x as `(*this)(0)` in the first helper delays its symbol number to its next use by name.
- Doing this for one call moves that call's pair, but also shifts all later numbers by about one. A second small edit can cancel the shift; here a separate `mul4` by name in the first `applyImpulse`.
- Every remaining pair can be put right. One form has all four right at once, but then 7 other pairs are wrong. In terms of the helper copies: first `applyImpulse` with `ia.setMul4` x by index fixes 0xf43 (costs 0xd3c and 0xef5); `mul4` by name in the first `getRelativeVelocity` fixes 0x1df (costs 0x85b, 0x86a, 0x1ad1, 0x1b5e).
- Removing named locals from the main function also shifts the numbers, but no combination tried fixed 0x7b2 and 0x800 together.

## PR 2852: hard_2279: 00bed6f0 unchanged at 99.7%, log and compiler lessons

- A counter's step is written directly after the step of the variable it is derived from; within one group the counter created last is subtracted first.
- With equal use counts, the slots are the reverse of the final subtractions. The original breaks this: velocities is subtracted first, but its slot looks as if it were referenced last. So reordering the steps at the loop end does not look like enough; what seems to be missing is a last reference to velocities that is not its subtraction.
- `3*p + 3 + j` instead of `3*i + j` swaps the 3*i and motor slots, but adds 8 bytes.
- Reading velocities by `i` instead of `p` changes the pointer bias from -8 to -0x18, so the original derives it from `p`.

Setup note: the supplied `vc8rtm` compiler works without a VS2005 install if the `call` to the VS2005 `vcvars32.bat` in `vcvars_rtm.bat` is left out. With RTM as the default compiler, these open files score far below their recorded value, so RTM-only helpers should probably skip them: 008befb0, 0095bc00, 00405aa0, 0090f600, 007b6a20, 00a7e430, 0096c5f0, 0096ba50.

## PR 2851: Log expanded hard_2130/hard_2196 sweeps (905/934 compiled variants)

### `00c1f810` (`hard_2130`, `RTM /O2 /Gy`)
- **Corrected exact site mapping (4 swapped x87 pairs, 8 of 1735 rows):**
  1. `0x1df` (`f9ef,f9f1`): `work[0].m_fwd.setup` (line 323) `c.setCross(r0, dir)` (`r0.y` vs `dir.z`)
  2. `0x7b2` (`ffc2,ffc6`): `work[0].m_fwd.getRelativeVelocity` (line 335) `d.mul4(m_linear0)` (`x`)
  3. `0x800` (`0010,0014`): `work[0].m_fwd.getRelativeVelocity` (line 335) `t1.add4(d)` (`x`) — **eliminated with zero regressions in scratch `h2130_998.cpp` via `t1.x = t1.x;` in call-1 copy `getRelativeVelocity1`**
  4. `0xf43` (`0753,0757`): **`work[1].m_fwd.applyImpulse` (line 362, unrolled `i=1`), NOT line 507 `w.m_side.applyImpulse`** (`ia.mul4(m_angular[0])` `x`). Manually unrolling line 359 adds +4 B (7033/7029), proving the original keeps `for (int i = 0; i < 2; i++)`.
- **Self-assign directionality verified directly:** `t1.x = t1.x;` in `getRelativeVelocity1` cleanly fixes `0x800` (`0010,0014`), and `ap1_ia_sa_y` (`ia.y = ia.y;`) flips `ia.y * m_angular[0].y` in both `i=0` (`05a9`) and `i=1` (`0762`), confirming self-assigns push the assigned operand right.
- **Per-site and multi-site levers:** `opeq0_su1_lin0` (`m_linear0.assign0(dir);` in `setup1`, `d=32`, 99.2%) and `bump_l0x` (`w.m_fwd.m_linear0.x = ...` before `rv1`, `d=34`, 99.0%) both fix `f9ef,f9f1+ffc2,ffc6`. `su1_l0_x/y/z` cleanly decompose into `059a/05c7+ffc2`, `12e1`, and `005b..008d+f9ef+136e`. `0753,0757` only flips under multi-site shifts (`sm4sv_lhs0` `d=62`, requiring **both** `getNonDiag*` and `applyImpulse*`; `m4_dref1` `d=56`; `simd_ctor_ref` `d=56`; `pre_ap2_dr7..9`; `top_dref_50..57`).
- **Cancellation & extended counter scan:** `sm4sv_lhs0 + simd_ref` cancels `d=62`/`56` down to `d=44` (still `len=1750/1735`, 24.5%), while adding `cr_ptrx` or `m4_dref1` returns to `len=1751/1735` flipping `0753,0757` back. `top_dref_49..80` shows `49` = 7016 B, `50..57` = `len=1750` (`-0753,0757`), `59..76` = `len=1751`, `80` = `len=1750`, with no wrap back to 0.
- **Inert / minor:** PR #2842 parameter-order swaps, `++i`, `getSimdAt_val`, and preceding TU functions `00c1f010..00c1f4c0` are inert or regress; `l0_ne`/`l2_ne`/`l10_ne` shift `005b..ff7a` (`d=32`); `gd_temp`/`gd_temp_s` shift only `faea,faee` (`d=24`).

### `00a9e7f0` (`hard_2196`, `RTM /O2 /Gy /EHsc`)
- **4 swapped x87 pairs remain (8 of 921 rows)** across block 3 `buildOrthonormal(dir, dir2, out)`: `0x995` (`f185,f189`), `0xb4f` (`f33f,f343`), and `0xc30/0xc39` + `0xc4f/0xc5c` (`f420,f424,f43f,f44c` — `base` already matches `dir.x * col2.z` at `0xc1f`, only `col2.x * dir.z` is swapped).
- **Complete 16-mask lane sweep across blocks 1–3:** block 3 LHS `axleT.x`/`axleT(0)` and `axleT.z`/`axleT(2)` govern the three clean 3305 B states:
  - `base` (`b3_m1/3/9/11`): 99.3%, 8 diffs.
  - `b3_m8` (`axleT.x/.y/.z` + `axleT(3)`): **reproduces `d27k_base` without touching `initialAxleInB`** (99.2%, 9 diffs at `f40f..f450`, dropping to 8 diffs / 98.9% with `nz`-before-`ny` in `setCrossC`).
  - `b3_m4` (`axleT.x/.y` + `axleT(2) = stored.z` + `axleT.w`): 97.8%, fixes `f185,f189` and all of `f420..f44c` while shifting `f172,f174` and fallback `f2f1..f367`.
- **3-state `.x`-read machine on `setCrossC`:** on `d27k_base`, `0/1/9/10/11/12` direct member reads stay at `3305 B / 9 diffs`, while ANY `2..8` reads (regardless of `nx`/`ny`/`nz`) emit identical `3307 B / 15 diffs` (`+ef04..ef10`); on `base`, `1..5` give `3307 B` and `6..12` return to `3305 B`.
- **Exact period-64 dead-ref wave:** on `d27k_bc_dr1..63`, `dr0..4` and `dr57..63` return to `99.2%` (`f40f..f450` only), `dr50..56` hit `f2f1..f367 + f40f..f450`, and `dr16..29` / `dr35..36` drop to `3301 B` (`d=145`, breaking `eb11..efd8`). At function top (`b_top_dr1..16`), `1..10` are inert, `11..13` jump to `3317 B`, and `14..16` jump to `3303 B`.
- **Other tested axes:** `00a99380`-style per-site self-assigns, PR #2842 parameter-order swaps, `m_col*` direct access, by-value `operator()(int)` clones, `setCols`, `length3`/`normalize3`, and `operator=` return changes did not isolate a clean fix. Preceding TU functions `00a9bf60`/`00a9c400` are inert; `00a9c760`, `00a9b510`, `00a9d1a0`, and `00a9def0` regress.

## PR 2850: Log hard_2130 (00c1f810) and hard_2196 (00a9e7f0) RTM sweeps and learned lessons

### `00c1f810` (`hard_2130`, `RTM /O2 /Gy`)
- **4 swapped x87 operand pairs remain (8 of 1735 rows):** `0x1df` (`setup` #1 `c.setCross(r0, dir)` `r0.y*dir.z`), `0x7b2` (`getRelativeVelocity` #1 `d.mul4(m_linear0)` `x`), `0x800` (`getRelativeVelocity` #1 `t1.add4(d)` `x`), and `0xf43` (`applyImpulse` #1 `ia.mul4(m_angular[0])` `x`). Earlier logs reported 2 pairs because their normalizer stripped hex stack offsets, hiding `0x800` and `0xf43`.
- **Single placement- and type-independent local-symbol counter:** dead locals anywhere in `main` (top or bottom; `hkReal&`, `hkReal*`, `hkReal`) shift the exact same counter — `top_dref_1`, `bot_dref_1`, `top_ptr_1`, and `top_dval_1` all produce 16 differing instructions, and `top_dref_2`, `bot_dref_2`, `top_ptr_2`, and `top_int_1` all produce 22. Counts `k=1..16` stay at 7029 B (16–45 differ), `k=17..26` drop to 7016 B (34–50 differ), and `k=27..48` return to 7029 B (53–79 differ) with no wrap back to 0.
- **Additive two-way perturbations:** combining low-diff single edits (`cr_ptr`/`cr_pin` 10, `sa_t1`/`h4_dot` 12, `m4_dw` 14, `dr1` 16) adds monotonically (12–30 differ), confirming `base` sits at a local minimum of the commutative-operand sort clock.
- **Inert TU/structural changes:** real preceding TU functions `00c1f010`, `00c1f0e0`, `00c1f1d0`, `00c1f260`, and `00c1f4c0`, the real `00c1f260` `clipFriction` body, `clip_after_main`, `swap_1d0_clip`, `glob_unused_1`/`glob_static_1`, `h3_yxz`, `swap_m4_a4`, `op_eq_void`, and dropping `__forceinline` on `mul4`/`add4`/`setCross` are all inert (8 differ). Splitting `m_angular[2]` into `m_angular0`/`m_angular1` (as in `00bdcb90`) regresses to 26 differ (98.8%).

### `00a9e7f0` (`hard_2196`, `RTM /O2 /Gy /EHsc`)
- **4 swapped x87 operand pairs remain (8 of 921 rows)** across the 3 inlined `buildOrthonormal`/`setCross` calls (`0x995`, `0xb4f`, `0xc30/0xc39`, `0xc4f/0xc5c`).
- **`nz`-before-`ny` declaration order directly controls `ny`/`nz` emission order in the final `setCross(col2, dir)`:** on `d27k_base` (which already fixes both early pairs `0x995`/`0xb4f` and leaves 9 differ because both `col2.z*dir.x` at `0xc1f` and `col2.x*dir.z` at `0xc30` load `col2` before `dir`), declaring `nz` before `ny` (`xzy`, `zxy`, `zyx`) drops 9 → 8 differing instructions (98.9% B, 99.1% insn, 3305/3305 B) by emitting `nz` (`fstp [esp+0x18]`) before `ny` (`fstp [esp+0x10]`), matching `fmulp st(4), st; fxch st(4)` identically while swapping `ny`/`nz` (and moves `base` 8 → 17 differ). Declaring `ny` before `nz` (`xyz`, `yxz`, `yzx`) leaves both unchanged (`d27k` 9, `base` 8).
- **Preceding TU functions:** adding `00a9bf60` + `00a9c400` in front is inert (`base` 8, `d27k` 9). Adding `00a9c760` (`d27k` 20, 3309 B), `00a9b510` (`base` 31, `d27k` 43), `00a9d1a0` (`d27k` 26–30), or `00a9def0` with real `writeLinMotor`/`writeLinFriction`/`writeAng` (`d27k` 24, 3309 B; `asVec` alone 18, 3307 B) all regress. Toggling the 5 existing preceding functions yields three 3305 B states (`base`/`c840_cd90`/`aef0_b120_bd70` = 8, `none`/`aef0_bd70_cd90` = 17, `aef0_b120_cd90` = 24).
- **Uniform `+5` dead-ref threshold on `d27k_base`:** `+1..+4` dead `const hkReal&` inside `bo2`, before the `bo2` call, before block 3, or after `normalize3` (and `+1..+3` at top or in `ia`) stay completely inert at 9 differ, while `+5` jumps past 12–24 differ regardless of placement. Asymmetric `(double)` casts on products or single operands, `rev_arg`/`rev_sub`, `own_mem`, `t_b2_first`/`t_a0_first`, `mul4_rs_l`, `st_xyzw`, `ia_12/012/023/13/0123/via_ptr`, and `st_comp` are all inert (9 differ); `c2_say`/`c2_saz` = 11, `c2_sa`/`c2_x_0` = 12, `dir_*_sa`/`st_02`/`st_0123` = 27, `ax_*` = 41.

## PR 2849: Improve 00b44e90, 00b0eb80, 00bf3cb0 and 00c18080

- The left side of a store counts too. `(*this)(1) = ...` against `y = ...` can change the operand order of *later* sums and products that read that component. Often the store and the read have to change together, one component at a time; either edit alone does nothing. This gave most of the gain in 00b44e90 and 00c18080.
- One helper can serve calls that want different forms. A copy of the helper for one call solved this in 00b0eb80 and 00bf3cb0.
- In 00be3ff0 the last two wrong bytes (683, 68d) can be right, but every version that does it has another place wrong (9 bytes at best). These places move with the number of initialised locals in the inlined helpers. 12,000 combinations of extra locals gave no match, so filler does not solve it. Details are in the log.

## PR 2848: Havok solvers: 00c11850 33.0%, 00c0c220 25.1%, loop ends fixed

- **`cmp byte ptr [eax], n` right after a call that returns a small struct** means the source compares the returned temporary through a const reference (`const SchemaTypeEnum& next = hkGetSchemaType(...)`). A local copy gives `cmp byte ptr [esp + x], n`. All three solvers have this at ten places. Nine of them are fixed here. The tenth, the header check after case 19, should be the same, but changing it makes the rest worse for now.
- **By value or by const reference in an inline helper matters.** `applyImpulseP(const float& s, ...)` together with the reference above gives most of the gain in 00c11850.
- **Test combinations, not only single edits.** Most of these edits do nothing or do harm alone. Every combination of the 8 to 10 edits that mattered was tested (512 to 1,024 forms per run).
- **Rejected in 00c0c220:** reading the next type before `tmp +=` in case 9 saves rows, but the original calls the table lookup first.

Open leads:
- **One stack slot in 00c11850.** The original has `tau`, `step` and `lastStep` at 0x3c, 0x38 and 0x37 and the ten one-byte temporaries directly under them. Here the temporaries come first, `lastStep` needs a block of its own, and 0x18 to 0x2c shift by 4. 00bfc200 has the same order problem. About 20 forms of the comparison, `lastStep` and `tau` did not change it; they are in the log.
- **00bfc200:** `getStabilizedRelVelA(..., const hkReal& rhs, ...)` gives 1,102 / 1,389, better with slots and worse without.

## PR 2847: Match 007c1570, 00ad7790, 00c09dc0 and 00bef750; improve 00be3ff0, 0096c5f0 and 0096ba50

- The `(double)` cast around one whole product (#2844) also helped in 0096c5f0 and 0096ba50. In 007c1570 a cast on one operand of a plain sum was part of the match: `z = (float)((double)z + v.z)`.
- A store that no statement order puts right can come from the field's type. In 00ad7790, 34 orders and forms of the case did not help; an `hkBool` with `operator=(bool)` did.
- A version with more wrong bytes can be the better start. For 007c1570, a version with 27 wrong bytes, all in one new place, led to the match; the best-scoring one (19) did not.

## PR 2846: log hard_2254 and hard_2223 (00bed6f0 99.7%, 00bf3cb0 99.6%)

- **`00bf3cb0` (big finding):** dead `const float&` bindings in `add3clobberW` / `applyImpulse` / `_setMul3` act purely as a **global symbol-count offset mod 24**, independent of placement (`pre` / `midxy` / `midyz` / `post` produce identical code: `a3cw_pre_4` = +36 and `ai_preang_4` = +12 both give 14 differs; `ai_preang_8` = +24 and `sm3_pre_8` = +24 both return to 8 differs).
- **`00bf3cb0`:** `dref_a3cw_2` (+18 total) flips Pair 3 (`angA.x` #3) at exact 5482/5482 B (confirming the 4 remaining pairs are tie-break orderings), but also flips 3 other `x` adds (`1063`, `1127`, `1177`). Asymmetric `(double)` casts on `mul4(hkSimdReal)` keep 5482 B / 8 differs; on `_setMul3`/`add3clobberW`/`setAdd4`/`horizontalAdd3` they add rounding/spills (106–215 differs). Pointer-store and compound `pin` regress (18–139 differs).
- **`00bed6f0`:** both `orig` (`sub` order `vel, motor, 3*i`) and `ip_for_dec_i_p` (`sub` order `motor, 3*i, vel`) assign the 3 tied 4-ref IV slots in exact reverse order of their final `sub` instructions. Declaration order, `{}` scoping, local `struct` wrappers, `while`/`do-while`, `const`/`volatile`, and hoisting `s->m_*` never break the `last_ref` tie without reordering the `sub`s. `/O2 /Gy /Oi /Ot /GF` is byte-identical (99.7%, 2680 B); `/fp:fast` shrinks to 2258 B (27.3%).

## PR 2845: log hard_2209 (00be3ff0 99.60%, ~350 variants)

- `aa_ml` (`add4` all `(*this)(i) += a(i)` + `mul4(v)` all `(*this)(i) *= a.i`) flips both `681/68b` `[eax+ecx]` rows (98.95%, 6 diffs), and `b_a4_m4v_allptr` does the same (99.15%, 6 diffs).
- Adding pointer-store `hkReal* p = &y; p[0] = (a.y * b.y);` in `setMul4` on top of `aa_ml` (`aaml_ptr_y_sm4`) also fixes `5f9/5fd` in `getAngularDiag`, reaching **99.25% (4 diffs) with zero dead fillers** (only `243/246` and `412/415` left).
- Any `(*this)(i)` or `hkReal* p = &x; p[0]` in `add4`/`mul4(v)`, or `double` cast in `getAngularDiag`/`hk1dMotorEnd`/`skipResults`, flips `243/246` (first dot's `x` product).
- In `setCross` and `dot3`, switching between `.x/.y/.z` and `a(i)`/`(*this)(i)` on individual terms is byte-identical (all 20 single-term variants kept 99.60%, 4 diffs).
- `hkpSolverResults()` ctor, `hkReal angle[1], targetAngle[1]`, and stack `twistAxis`/`perpAxis` arrays are structurally required (removing/changing them shifts `sub esp` or insn count from 602 to 598–616).

## PR 2844: 004fb030 MATCH (6267/6267 B, hard_2195)

- **Asymmetric `(double)(a * b)` cast breaks VS2005 SP1's canonical addend sort:** In a `float*float + float*float` sum (edge test 13), casting only the *second* product as `(double)(ax * a0.y)` (leaving `ay * a0.x` uncast) flipped the exact load/multiply order of the two terms (all 4 remaining rows at 1166–1177) with **zero extra bytes or spills**.
- **What did NOT work:** putting `(double)` on *both* products, on the *first* product, or on any single factor (`(double)ay * a0.x`, etc.) preserved the wrong order (99.9%, 4 rows differ).
- **Outer `(float)` cast is optional:** both explicit `(float)(double)(ax * a0.y)` and implicit `(double)(ax * a0.y)` produced byte-for-byte 100.0% MATCH (6267/6267 B).
- **Avoid `double` temporaries and `+=`:** `double p1 = ...; double p2 = ...;` and `+=` accumulators reorder surrounding loads and regress to 99.7% (6 rows differ).

*(Note: `hard_2209` / `00be3ff0` is still running separately and will be submitted in its own PR once finished.)*

## PR 2843: Height field ray cast 57.9%, two searches closed

- **00a6ecb0:** a local that is used once is not always free. In the axis 0 branch, `(ha - hb) * fabs(p(2) - cell[2]) + hb` without the local `f` puts 4 rows right and breaks none. The same edit does nothing in the axis 2 branch, and in the diagonal branch it raises the wrong rows from 103 to 449.
- **00b13700:** adding the translation second instead of last in `trp_10` jumps to 39.6%, but the original adds it last (`fadd [esp + 0x1e0]` right before the store). The score rises only because the instruction count becomes equal to the original. Not installed.
- **006ae9b0:** writing `rec->end` directly in the loop drops one instruction. Compared row against row it looks like 317 → 28 wrong rows, but in a minimal diff it is 24 → 28 and the score falls to 19.2%. Not installed.
- **When one instruction too many or too few shifts the rest, compare with a minimal diff before believing a large gain.**

## PR 2842: Improve 00c11850 to 28.7%, small steps on 00bfc200 and 00c0c220 (3 hard batches)

- **00c11850:** `z = a.z * z` in mul3clobberW together with `(*this)(2) = a(2) + (*this)(2)` in add3clobberW puts 73 rows right and 37 wrong. `r0` and `r1` are values, not references into `rv`.
- **00bfc200:** the second `isOk4` result is used directly in the `&` chain; without the `f1` local the integration block gets closer. `tau` by const reference in integrateAcc helps too.
- **00c0c220:** `setMul3clobberW(vector, scalar)` instead of `(scalar, vector)` is the only edit of 43 that fixes rows without breaking any. Parameter order of an inline helper is worth testing: it changes symbol numbers and no code.
- **Leads, not installed:** `getSimdAt(const int& i)` plus another order of the cursor locals in 00c11850 (1,327 rows, but 32 bytes too long); `getRelVel(a, j, b)` with `mul4(const hkSimdReal&)` in 00bfc200 (1,320 rows, but it breaks 249 rows that were right).
- **The byte score does not follow the rows here.** One form of 00c11850 with 175 fewer wrong rows than before scored 7 points lower, because its length moves everything behind it.

## PR 2841: Small gains on 00afb2e0 and 007b6a20, search notes on 009f07d0 (3 hard batches)

- **A length that gets closer can be a lost rounding step (007b6a20).** The best form of the search was 8,473 bytes against 8,469 in the original, where the file had 8,501. Sixteen of those bytes were two `cvtsd2ss`/`cvtss2sd` pairs that the original does have: `(double)(x * x + y * y + z * z)` without the float local, and a compare of `sqrtf(...) * a` without a named float. A named float local is a rounding step with /arch:SSE2; keep it when the original shows the pair.
- **Rows that were right before are the best test of a search result.** `idx = cap != n ? n : 0` without the `int c = cap` copy lowered the row count, but broke the ring buffer code that already matched.
- **Scale helpers (007b6a20):** writing `y` before `x` in `Unit()` and `Scale()` puts more registers right in the first normalisation.
- **00afb2e0:** mixed `.x` and `(0)` in setSub4, setNeg4 and setAddMul4 only helps as a set; each edit alone is equal or worse. No row that was right before got worse.
- **009f07d0:** `i != 5` in the tap loops has fewer wrong rows (183 instead of 193) but makes the code 11 bytes too short and puts other taps wrong, so it is not installed.

## PR 2838: Small gains on 00a3d7a0, 00a6ecb0 and 00b13700, search notes on ten more (13 hard batches)

- **00a6ecb0, height of the far triangle:** `const double px = (subX - 1.0) * dx; height = h10 + subZ * dz + px;` makes the whole block match. Written in one expression, cl does the `subZ * dz` part first.
- **Fewer wrong rows can still be the wrong sum:** `(subX - 1.0) * dx + subZ * dz + h10` scored better in the search (32 masked rows, 57.9%) but adds in another order. The original shows it in `faddp st(4)`, where ours had `faddp st(3)`. The same happened with `z*z + y*y + x*x` in the length helpers of 00b13700. Neither is installed. After a search, check the `faddp` targets of every sum it reordered.
- **00a3d7a0:** `a.z` for `a(2)` in one line of the add-product helper put four rows right.
- **00b13700:** `o(1)` for `o.y` in a transform helper changes which of two equal stack slots a vector component gets. The two `quad` terms are computed B first, then A.
- **Search limits:** the gains came early, and hours of further search added little. 00bed6f0, 0090f600, 008f7160, 004c1a00, 009e99e0, 009fa290 and 00a014d0 found nothing better. The four Wwise functions only got 1,200 to 2,600 forms each because they compile slowly, so they are not exhausted. 007c1570 (no open batch) also stayed at 99.5% after 46,000 forms.

## PR 2837: Log: 0095bc00 requeue (symbol-count bands, no gain over 79.1%)

- **0095bc00: the symbol-count effect is not periodic mod 32 below the base.** The best layout peaks at +29 diagnostic pads and again at about +61. Removing 3 counted symbols lands in a lower band (694 rows differ, against 663 at +29), with code identical to the 78.9% file. So the better layouts need more counted symbols, not fewer.
- **0095bc00: parameters count like locals.** Turning a local into a parameter (Resolve's q, numBones) or a free function into a member (`Mul` with `this`) leaves both count and code unchanged.
- **0095bc00: each float local in an inlined helper counts once per inlined copy.** In SetIdentity, one/zero count −2 per local, with 2 calls. The earlier "code cost" of folding them was the count band, not codegen.
- **0095bc00: PR 2836 is a local peak.** All 128 combinations of the remaining count edits on it score 78.7–79.1%, and pads 1–31 all score lower.

## PR 2836: hard: 0095bc00 to 79.1% (no filler)

- **Symbol-count optimum:** a diagnostic pad scan puts this function's optimum at its current count, or 32 above it. The +7 to +11 range drops to about 40%. Natural edits can't add 32 symbols, so the remaining gap is register allocation in the inlined hkaPose math, not the count.
- **Named reference in an inline accessor:** a named `const hkReal&` inside an inline accessor body counts as a symbol, and it moves operand order in every place the accessor is inlined.

## PR 2835: filler audit: ten MATCH files cleaned or marked (all still MATCH)

- **Self-assigns aren't always free:** the self-assigns in 00aba4d0 are worth 4 bytes, so check the length with and without one before calling it a no-code knob.
- **Pad chains stand in for symbol count:** they fix the x87 operand order through the symbol count, so a real named reference (00bf32b0's `ja`) can replace one.

## PR 2834: Logs: 00afb2e0, 00b09ac0, 00bf3cb0 (incl. filler passes, no match)

- **00bf3cb0: J_ joins at the call site don't reach the four remaining operand pairs.** J_ on applyImpulse's `a`/`b` gives identical code. Pointer joins (`J_(&u)`, `*J_(&impulse)`, `J_(&t)->upper`) add 10–150 rows.
- **00bf3cb0: per-call template copies of the helpers break the code.** Even when the copies are identical, the code breaks (106 rows, −4 B). One of the pairs is in the backward loop's `_setRotatedDir`, not the forward one as the header says.
- **00b09ac0: about 520 filler variants fixed nothing.** We tried site-only helper copies, J_ joins at 177 positions, pass-through accessors, named copies and pads.
  - The dot and edge-cross rows never move.
  - The B-direction y row and the B transform trade rows against each other.
  - The v0/v1 slot swap never flips.
  - The canonicaliser sorts the dot3 source and term order: an explicit y-first dot still comes out x-first.
- **00afb2e0 and the first 00b09ac0 round:** see the lessons in PR 2827.

## PR 2833: Notes on 008f7160 (1 hard batch)

- Symbol numbers come in groups: named locals of the function, then locals and parameters of inlined functions, then `.y` and `.z` through a reference, then `[i][j]` and `p[i]`. In the last two groups they follow the first statement that uses the value, so adding named locals does not change their order among each other.
- A by-value parameter that receives a member keeps its own late number. One that receives a local is replaced by that local and its low number.
- Passing `blend` by value to `Lerp` together with `p[i]` makes the first blend right, but `Slerp` then reads the member again and the function is 12 bytes too long.
- Taking the matrix columns into locals first gives real copies here (8 bytes longer).

## PR 2832: 0095bc00 UpdateFootIk 78.9% (documented volatile Resolve; 9.4% without)

- **0095bc00: locals in inlined helpers count once per inlined copy.** This is true at any depth, for locals that are used or assigned more than once (`one`/`zero` in SetIdentity, setBroadcast's `r`). Locals that are assigned once and used once mostly don't count, though some int ones do (`hh`, `parent`). This corrects the earlier note in PR 2817.
- **0095bc00: these edits change only the count, not the code:**
  - dropping `hh`: −1
  - one shared loop counter: −1
  - folding `parent`: −1
  - reusing the outer `bool on`: −2
  - Resolve computing its own table entry: +1
  - The best layout peaks at 79.3% three symbols short of the target. I found no natural way to remove those 3.
- **0095bc00: a frame of 7D4h against our 514h means stack packing is off in the original.** In MSVC 8, a single volatile access anywhere in the function turns packing off.

## PR 2831: Notes on 00405aa0 and 00bed6f0 (2 hard batches)

- cl lays the frame out from the high end down, with 8-byte variables aligned. A simulation that ignores this shows gaps that look like hidden variables.
- Locals of equal size and use count are ordered by their last reference. This held for all 65 variables of 00405aa0.
- A local whose address is taken is live above its first store only if that store is partial (a 64-bit value, an array, a vector). A full 4-byte store ends it. This corrects a broader statement in #2825.
- Equal loads or stores on both paths before a join are counted twice for the slots and merged afterwards.

## PR 2830: Improve 00c11850 to 21.9%, small step on 00bfc200 (2 hard batches)

- 00c11850: using `j.lin` directly in `getRelVel` instead of a local reference puts the low scalars on their original slots (1,244 to 1,091 rows in one step).
- Both: the linear products in `getRelVelP` are body velocity times jacobian, as in 00c0c220.
- Both: a separate local for the relative velocity, which helped 00c0c220, makes these two worse. The same change in sister functions can go either way, because it moves the symbol numbers.
- 00bfc200: a block around the micro loop or the integration part changes nothing here.

Not installed for 00bfc200: a version with 23.2% and fewer wrong rows when slots are counted (1,113), because it swaps two registers in the integration loop, and with slots masked it has 677 wrong rows instead of 549. The log describes it.

Left in both: the second pair block and case 15 stand in another order in the original, operand order, and the compare of the schema type through `[eax]`. In 00c11850 also the two swapped registers in the integration loop.

## PR 2829: Notes on 009f07d0, also useful for 009ec730 (1 hard batch)

- The home of `n` and the register of `uBlock` are linked. Both depend on the ring wording and on how often the tank loops use `n`. Taking out one CombAdd removes the home here and in 009e99e0; taking out the low-pass, DC, mono or mix part does not (tested here only).
- Once `n` has its home, `uBlock` loses edi from the fourth ring copy on, as in 009fd1f0. No form was found that has both right and leaves CombAdd correct.
- The tap loop test in the original is `uDone < uFrames`, not `uFrames > uDone`.

A version with 66.8% of the bytes exists, but it has more wrong rows (278 against 177, stack slots masked) and a CombAdd loop that is known to differ, so it was not installed. The log describes it.

## PR 2828: Improve 007c1570 to 99.5% and 00afb2e0 to 54.4% (2 hard batches)

- 007c1570: writing the scaled result part by part from named locals, through a member function (`direction.Set(x * scale, ...)`), gives x its register and keeps the later `Normalize` right. Writing `direction.x = ...` directly gives other symbol numbers and turns it.
- 007c1570: `transform[2].x` in place of `transform[2][0]` made 63 wrong rows of the matrix product right.
- 007c1570: in `pos += v` the first add compares the product with the member pointer by symbol number modulo 8, the other two use the address temporary modulo 4. Each named local, also a `const float`, moves these numbers by one.
- 00afb2e0: the stock `setCross` with locals `nx`, `ny`, `nz` fixes a slot pair and a product row far away, but the cross for `r == 0` needs the direct form.

Left: in 007c1570 the z add of the sideways move and one x87 add of the yaw; in 00afb2e0 the mask block, operand order in the crossing point and the edge test, and one loop rotation.

## PR 2826: Improve 00c0c220 to 24.3% (1 hard batch)

- `ta.add4(tb)` instead of `ta.setAdd4(tb, ta)` fixes most of the adds where both operands are stack slots.
- In `getRelVelP` the linear products are body velocity times jacobian; turning the angular ones the same way makes about 100 rows worse.
- Swapping the source operands of scalar products changes nothing, because cl sorts them itself.
- A separate local for the relative velocity can lower the count alone and raise it together with other changes, because it moves the symbol numbers.
- Slots of inlined vectors follow the order of the blocks, so case 15 can get its slots only when the second pair block stands behind it.

Left: the place of the second pair block and case 15 (362 of the 801 rows), the pushes in cases 24 to 26, the compare of the schema type by name instead of through `[eax]`, swapped operands. The log has a lead for the block order; it needs a test that is always true, so it was not installed.

## PR 2825: Improve 00b13700 from 682 to 176 wrong rows (3 hard batches)

- 00b13700: a local that is passed by reference and first stored only in part (here a vector) is live in its whole scope and conflicts with everything there; a full 4-byte store would end that. Moving the last part of the function into its own block, so that this local is no longer in the scope of the loop, put most slots right in one step.
- 00b13700: locals with equal size and equal use count are ordered in the slot list by their last reference.
- 00b13700: fix the slot groups first and choose the helper forms after that. On the right layout, other forms are best than before.
- 0090f600: the slot key is uses * 1000 / size. Declaration order matters only when two keys are equal. Uses are counted before cl merges equal tails.
- 0090f600: `cond ? A() : B()` before one call can give a copied constant and jump in each arm, so doubled arms do not prove doubled calls in the source.
- 007b6a20: an unmerged destructor call was an effect of other registers, not of the scopes.

## PR 2824: Logs: 00bf3cb0, 00b09ac0 (symbol-count scans, no gain)

- **The mod-32 symbol-count lever from PR 2787 had no room on either function.** Diagnostic pad scans over offsets 0–31 put the base at the best offset both times, so there is no count to chase. The scan pads were scratch-only and are not in this PR.
  - On 00bf3cb0, placement made no difference: pads in the outer scope, in calcRhs, in applyImpulse and at seven spots in the loops all behave the same for each k. Only the total count matters, as PR 2787 said, but the 4 remaining operand pairs don't come from the count.
  - On 00b09ac0, +1 pad is close (58 rows against 56). From +2 up it gets worse, and the length moves by 4–12 B.
- **00bf3cb0: removing single-use refs in applyImpulse makes it worse.** Without jl/ja/jb it has 104 rows; without angA/angB, 24 rows. Folding `r = 3*i` gives 427 rows. `results + r` and `float& acc` give identical code.
- **00b09ac0:** the 8 remaining x87 spots need a structural change in the helpers: the e1/e2 dot v0, the edge cross, the B direction y row and the B vertex transform.

## PR 2823: Improve 00a014d0 to 99.9% and 009fd1f0 to 89.8% (3 hard batches)

- 00a014d0: a small inlined accessor called eight times moves all later symbol numbers by whole packs and keeps their remainder modulo 8. That can fix one block without turning the others. Here `GetChannel(i)` and one `Read(const float&)` behind the parameter getters did it.
- 009fd1f0: `uFrames - uDone` written twice in a minimum gives different code from a named rest (26 rows).
- 009fd1f0: the register of the block count in the ring copies depends on how often `n` is used much later, in the tank loops. It does not depend on the ring source or on the symbol numbers.
- cl 13.10 gives unused locals no number, so padding with them tests nothing.
- 00969950: equal calls in both arms of an `if` are joined before registers are given out, so they do not count as references. A condition that reads through the pointer does count.
- 00969950: about 60 of the rows are one register swap. It turns when `PickTurn` reads three more members of `anim`, but no real source for such reads was found, so nothing was installed.

## PR 2822: Improve 00a3d7a0 to 98.9% (1 hard batch)

- x87 operand order here follows symbol numbers, so an extra local copy of a parameter in an inlined function costs one number per call and turns pairs far away.
- A float local compared with a pointer operand uses its number times 32, cut to 16 bits. When the number passes 2048 the order flips, and the code length can change.
- Naming a reference normally only moves the numbers. Naming an expression that is used twice across calls also moves all later address temporaries.
- The order in which two references are declared can decide a pair.
- References named above an `if` and used in both branches break the code in this function (about 340 wrong rows).

Left: six products (one in copy 3, five in copy 5), two sums and one load order. The log lists the symbol numbers each copy needs.

## PR 2821: 00afb2e0 capsule-vs-triangle 68.3% (declaration order fixes the mask)

- **00afb2e0: what looked like CSE was register priority.**
  - inside[0] stayed in edx, while the original stores it at once and re-reads it from `[esp+0x90]`.
  - Declaring the loop counter before the `hkVector4` setup gives the original's allocation, and every mask row then matches.
  - Writing through pointers, array-reference helpers or out-params had no effect.
  - So when a value stays in a register that the original spills, try the declaration order of the locals right after the branch first.
- **00afb2e0: in a for-initialiser, two constant stores come out in the order written.** `int bit = 8, e = 0` puts the bit store first.
- **00afb2e0: a named const copy of a returned comparison that is read again** (`const T in1 = f(); inside[1] = in1; ... in1.getMask()`) merges the or-chain into its register, which costs the y-bit register (+11 B). If the copy is only stored, it folds away.
- **00afb2e0: pad scans here act on the whole function.** Diagnostic pads at three places shift the whole function the same way, so the mod-32 scan cannot target one region.
- **Still left:** the manifold loop reloads `combined` after the call, while the original reloads it at the loop head (the +2 B), plus x87 order in three spots.

## PR 2820: Improve 00a6ecb0 to 57.6% (1 hard batch)

- With equal use counts, the local with the higher symbol number comes first in the slot list, so swapping two declarations can change the frame size.
- Symbol numbers come in pages of 32. One more symbol can move every later temporary by 32.
- A constant array element (`step[0]`) gets an early number; the same element read through a class `operator[]` gets a late one.
- A timer scope class moves its locals to the inlined numbers, which changes operand order far away from the timer.

Left: the `imul` operand order in the two clip blocks (no single shift of the numbers fixes both), one bit built in the other register, four operand orders, and two spill places. The log has two leads that were not installed.

## PR 2819: Log and lessons: 009fd1f0 (no gain)

- **The first delay block is settled.** Right after the 32-frame min, the original has `sub esi,edi; mov [esp+0x68],esi`, so `uLeft -= n;` sits at the loop top. With that source, rows 0–1129 are exact.
- **The loop-top form costs bytes elsewhere.**
  - In m_pRing1[2..4], uBlock lands in ebx instead of edi. That adds `cmp [esp+0x18],0 / jbe / jmp`.
  - cl 13.10 then puts the previous ring's out-of-line fast path after the new `jmp`. That moves blocks by about 61 B and shifts the later loop padding by 95 B.
  - The instruction score stays near 92%, but bytes fall to 49.6%.
- **What doesn't move that register choice:** about 240 variants changed nothing, including sibling DelayLine forms, declaration order, compare direction, per-ring forms and n-min forms.

## PR 2818: status: three stale headers rescored as MATCH; logs for five near-misses

- **When a symbol-count scan says the count is already right:** in 00be6010 (RTM), any added symbol costs 16 B, because x87 fxch changes push a later loop past its 16-byte alignment. If every pad count scores worse, stop looking at counts.
- **Swaps that aren't a count effect:** in 00c1f810, the member-access fix moves 5 pairs. They stay wrong at every pad offset, so they come from the copy's structure, not the symbol count.
- **A cached value can be a CSE:** in 00afb2e0, a value the original re-reads from memory can be ours merging two loads of the same array element. Dropping either use gives the original block, so look for what keeps the two loads apart.
- **Visible callee bodies backfire when the original reloaded after the call:** in 00c18080, they rewrite the code heavily (insn 40-64%). The original's reloads show it didn't see those bodies.

## PR 2817: 0095bc00 UpdateFootIk 78.6% + mod-32 count lessons

- **0095bc00: two spill differences cancel out in length.** The quaternion setMul blocks spill the dot3 partial sum in different places. The original spills it in the two hip writes; ours spills it in knee A and one hip. That gives an 18 B under-run and an 18 B over-run that cancel. The integer code is the same, so this is purely xmm register allocation.
- **0095bc00: the mod-32 count of named symbols (from PR 2787) holds here.**
  - Diagnostic pads in the function's own scope give the same score wherever they sit.
  - Globals, class members, and pads inside a forceinline helper called twice do not count.
  - A natural `PutLeg(solver)` forceinline helper reaches 79.0% only at +24 symbols. No natural way to make up the missing −7 was found, so it stays in scratch (hard_2048_lgr.cpp). The pads were only for diagnosis and are not in this PR.
- **0095bc00:** removing Resolve's `hh` changes the count by exactly −1. setCross's `nx/ny/nz` don't count.
- **0095bc00:** cl sorts the commutative terms of the Mat34 product itself, so all 47 term orders give identical code.

## PR 2815: Small step on 00b13700 (3 hard batches)

- 00b13700: a local whose address goes to a real call stays live through its whole `{ }` block, so the blocks decide which vectors can share a slot. When uses are equal, the variable listed first gets its slot first.
- 00b13700: a flag alone in its slot while two others share one means that the source had three flags, not one reused.
- 00b13700: a loop-constant value written inside the loop becomes a late temporary. That fits negAccuracy but breaks code for maxDist.
- 00b45780: visible bodies of the callees do not move the load, so the finding from 00626b60 does not apply here.
- 00ad43a0: every form of the two sites gives one of two results: the right pair at the top with an unmerged arm, or the code on main.

## PR 2814: Notes on 00b2ca40 and 0075cf20 (2 hard batches)

- 00b2ca40: with equal arms both the place and the condition decide. The arms on `start = i` turn the pair, the arms on `best = d` break the loop, and arms in the main loop do nothing.

## PR 2813: Improve 0090f600 to 93.9% and 00ad7790 to 98.2% (2 hard batches)

- 0090f600: a `cvtpd2ps` followed by `movaps` can mean one double converted for two uses. Write the expression twice in the source instead of keeping it in a float local. A double local also gives the movaps but disturbs the order around it.
- 0090f600: the text-only branch with its own `Vec2 extent` makes the noalias on Measure unnecessary.
- 0090f600: separate corner arrays for icon and markers put `size` at its original slot, but the frame grows from 0xa8 to 0xc8. Declaration order and scope of points, size, ratio and center do not change the slot order.
- 0090f600: an inline helper with an int index keeps the arms merged but gets the hud load hoisted; a direct call or a `const int&` index in all three arms merges too much (26%).
- 00ad7790: the damped velocity held in a reference, a mul4 that takes `const hkSR&` and copies the scalar before setMul4, and case 7 filled through an accumulator reference gave the gain.
- 00ad7790: one extra local in case 7 changes the operand order in the damping code before it, so the count over the whole function matters. `x *= s` and `x = x * s` gave identical code here, unlike `+=` in 007c1570 and 008f7160.

## PR 2812: Match 0065c120 with filler (10 hard batches)

- 0065c120: two tests of the same value written as `IsUnset()` (64-bit compare) and then `IsSet()` (two 32-bit compares) are threaded, so the first jump skips the second test. The same spelling in both keeps the second test.
- 0065c120: when all code is right and two pointers are only swapped in their registers, one extra reference to the losing one from equal arms inside the loop can turn them. The place matters: the same condition around statements outside the loop changed other code.
- 0065c120: a member read through `this`, next to tests on a local copy of it, gives the extra `mov edx,ecx` before a compare. A getter that returns the array element by value instead of by reference changed which pointer gets esi.
- 009553e0: hand-written tree nodes can be a real std::map with `_SECURE_SCL 0` and `_HAS_ITERATOR_DEBUGGING 0`. A local for a copied byte or for a compare limit fixes the scratch registers after it.
- 00987d80: cl joined equal `call; xor al,al` exits only after it had moved a common push above the branch; a barrier that stops the push also stops the join.
- 00a424a0: with rotation x in a double local, y is read from memory each time as in the original (26 wrong rows instead of 38), but the code is 2 bytes short and scores 80.6%.
- 006ae9b0: `list->GetData()` in the loop reloads the pointer each turn; a span built from the list reads ctx->views twice but moves the pointer load out of the loop.
- 00bfc200: when a returned small class is read through the return value (`cmp [eax]`), it goes to a high stack slot; a named result goes low but gives `cmp [esp+N]`. No form gave both. `T t = f(s); return t;` in an inline helper moves the scalars to the original offsets but swaps two registers in the integration loop.
- 00bfc200, 00c11850: the byte score of these two moves by up to 12 points through alignment alone. A 24.2% form of 00bfc200 and a 28.0% form of 00c11850 were left out, because two of their edits differ from code that is exact in the old text.
- 00b99f33: `unsigned short w = Swap(..); m_flags = header[1]; n = w;` puts the count in ebx and removes the zero register, but the word load then sits behind the flags store.
- 00405aa0: a local with a destructor passed to an empty inline function leaves exactly one empty unwind state, as in the original table (small test).

## PR 2811: Notes on 007b6a20 and 007b97d0 (2 hard batches)

- 007b6a20: an inlined helper with a by-value struct parameter (`Vec3 Flat(Vec3 v)`) changes register priority and can keep another pointer on the stack.
- 007b6a20: a helper's result declared at function level gets its own far slot; declared in an inner scope it shares a near one. The last matrix and angles in an inner scope give back 0x10 of frame.
- 007b6a20: a `const float&` parameter instead of `float` moves the member load to its use.
- 007b6a20: the destructor calls of two arms merge only when their instructions are identical; a state constant held in a register prevents it.
- 007b97d0: by-value vector helpers enlarge the frame (0x88 to 0xa8 or 0xb8), so the exact frame rules them out. Inline helpers with float parameters change nothing in the landing block, and the cfg finding above does not carry over.

## PR 2810: Improve 008f7160 to 97.7% and 007c1570 to 98.9% (2 hard batches)

- 007c1570, 008f7160: plain `x += y` for each field gave the original operand order where `x = x + y` and `x = y + x` did not. This fixed the angles in one and the three position adds in the other.
- 008f7160: a scope `{ }` around a short-lived local whose address is taken lets its slot be shared later; that put three variables in their right slots (94.7 to 97.0%).
- 008f7160: HandleEntry with its 64-bit view, as in game/source/HandleTable.h, moves the local copy to its right slot. Other functions with a handle copy 4 bytes off may need the same.
- 008f7160: when a small struct is split into floats, x keeps its low id while y and z get new, higher ones, so after the wrap at 2048 op.y and op.z rank below the matrix although op.x ranks right.
- 007c1570: in the first two moves the original has the scale first for z, but Normalize has z first, so the scaled vector is probably another variable than the input vector. A separate input vector, `+=` by value (as in the matched 007c1330) and `pos += direction * step` make rows 240 to 480 all right, but turn the matrix product (121 wrong rows in all). This is the best lead.
- 007c1570: unused locals move no ids; an extra inlined call that takes a reference does.

## PR 2809: Notes on 0096ba50 and 0096c5f0 (2 hard batches)

- 0096ba50: a dead position row costs no code in product 1 or in Inverse, so the full Multiply is possible there, but it still changes the numbering and so the operand order. Product 2 probably has three rows: with four, the real-class bodies give 769 instructions.
- 0096c5f0: 53 accessor changes on two elements of product 2 gave exactly the same code; only named references matter there.

## PR 2808: Notes on 00c0c220, 00be3ff0 and 00a9e7f0 (3 hard batches)

- 00c0c220: `cmp byte ptr [eax], N` after a call that returns a small class means that the unnamed result is used directly: `const SchemaType next = Schema_GetType(schemas + 0x30); schemas += 0x30; if (next != ...)`. A named object or a const reference gives `cmp [esp+N]`. This should also apply to 00bfc200 and 00c11850 (not tested there yet).
- 00c0c220: an unnamed result gets a high stack slot; a named one, or an inline wrapper that returns the enum by value, gets the low slots of the original. No form gave both the low slot and `[eax]`.
- 00be3ff0: the member function idea from 00b1cd70 does not carry over (21 to 52 wrong rows). One accessor `(*this)(i)` in add4 or mul4 already breaks the x product of the first dot. The `[eax+ecx]` rows need at least 152 more symbols.
- 00a9e7f0: copying `referenceAxle` by name, plus `(0)` and `(2)` in the initialAxleInB copy, fixes both early products but breaks the last cross further. The final sort lists of the last cross are identical in three forms that load in different orders, so the cause there is the later x87 load order, not the sort key.

## PR 2807: Notes on 00514380 and 004fb030 (2 hard batches)

- 00514380: copying the parent matrix into a local before `Inverse` gives the opening of the original; calling `Inverse` directly on the array element does not. Whether cl keeps the elements of `key` depends on small things in the product: reading the YZ element of the inverse straight from the parent copy, together with the older product text, turns it off.
- 004fb030: the key of a product is the larger number + 2 x the smaller, mod 2048, so a wrong product order can be checked by hand from four numbers.
- 004fb030: each inline `IsOutside(offset, radius)` helper uses up symbol numbers and also changes the branches, so the original most likely has the test written out. `const` parameters, declaration order and an fabsf helper change nothing.

## PR 2806: Notes on 00969950, 00b26bb0 and 008befb0 (3 hard batches)

- 00969950: a value is reloaded at a join block that contains a statement. If that block is empty, the reload moves to the later use.
- 00b26bb0: a 0 that is set before a call and used after it goes to ebx, and the handle then keeps edx, as in the original. The missing piece is a 0 that lives across the `_reserveMore` call; setting it before the capacity test puts the xor too early (98.7%, 2 wrong rows). More references to the handle do nothing.
- 008befb0: passing x and y through a `Vec2` puts fy, 0.5 and h*2 in xmm5 to xmm7 as in the original, but then the first x offset stays in a register instead of the middle one.
- 008befb0: the constructor and `operator=` of the real Vec4 stop the inner loop from unrolling (17.1%); a plain `Set` on the same class gives the code on main. Storing `v[i][j].x` first and reading it back in `Set` keeps the middle offset in xmm3 as in the original, but the code is then 4 bytes too short.

## PR 2805: Match 00b1cd70 with filler (3 hard batches)

- 00b1cd70: cl looks into functions defined in the same file. When the real bodies of every function that receives `states` are visible, cl sees that its address does not escape and uses its stack slot again.
- 00b1cd70: callee files in namespaces, with casts at the calls, are a quick way to build such a file. Call the body directly: a forced-inline wrapper changed the order in which the arguments were loaded.
- 00b1cd70: `lea eax,[esi+ecx]` came right by making the event removal a member function with a local reference to m_toiEvents; a free function with the array as a parameter did not do it.
- 00b44e90, best lead: `const hkQsTransform& world = target.world` before the rotation and position copies fixes four of the wrong products but breaks y and z products (43 rows). From the sort keys, six products should turn if the late address temporaries were numbered 3 higher (not tested).
- 00bf5d30: five of the nine wrong places each come right in some mix of spellings, but never all together.

## PR 2804: Small step on 00405aa0 (3 hard batches)

- 00405aa0: a visible body of an out-of-line callee tells cl that the address of a local does not escape; cl then keeps the value in a register over other calls and stores it in both arms.
- 00405aa0: if the unwind funclet calls another function than the normal path, the destructor is inline (`~T() { Release(); }`). In these tests only an object in dead code gave an unwind row without action. A dead call that takes the address of a local keeps its otherwise useless store.
- 0075cf20: an inline method around a virtual call moves the call before the argument pushes; a direct call stays after them. `mov eax,ebx` for the vtable appears only when the vtable is in ebx.
- 0090f600: cl hoists the hud load out of the three other arms; only a volatile read or a direct call in the selected arm stopped that. An own extent local for the text-only Measure makes the existing noalias unnecessary.

## PR 2803: Improve 007b6a20 to 48.6% (3 hard batches)

- 007b6a20: a member that returns a copy with y = 0 (`want = m_bd0.Flat2()`) loads x through ebx after the lea and removes the first 4-byte drift. The visible body of the matched callee 007b1a30, the cross product through three local floats and a ring push that reads idx and cap once only pay off together with it.
- 007b6a20: the in-place Normalize of GameMath together with `want` written z, y, x fixes most of the normalize block.
- 007b6a20, lead: with a two-member pointer class for cfg (a probe, the second member is dead) the middle part gets the original registers: info in edi, proxy in ebx, cfg loaded at each use.
- 007b97d0: which copy form is used decides the pointer registers. `Vec3& last = lastImpact; last.x = impact.x; ...` puts &impact in ebx and cfg in edi like the original; `lastImpact = impact` swaps the two.
- 007b97d0: with the real FindObject, ObjectHandle and plain pointers in place of every stand-in, 113 rows are wrong instead of 174, but the code is 4 bytes short and scores 77.7%, so it is not in this PR. A real address escape of cfg, main and other is ruled out as the cause of the reloads in the landing block.
- 0054d0f0: static constants do not turn the reload order here, unlike in 0087de90. What moves it is how the centre is copied.

## PR 2802: Notes on four SSE2 matrix and quaternion functions (4 hard batches)

- 004c4340, 004c1a00: write the unrolled loops with an index helper, `Multiply(t, ts, i)` or `BlendChannel(d, s, i, t)`, with `d[i]` and `s[i]` inside it. In 004c4340 this makes both Vec4 loops exact; in 004c1a00 it makes the `J_` filler unnecessary there.
- 004c1a00: `const Quat& p = q` in `operator*`, together with that helper, makes all quaternion products right. A copy of `q` breaks the first product of each group.
- Squares in both: `x*x` comes before `y*y` when `3*id(x) mod 2048 < 3*id(y) mod 2048`. This explained nearly every configuration checked. A number past 2048 gets a key one higher than the same number unwrapped.
- 004c4340: the text of the Vec4 blocks moves the `.x` numbers of the first group; the bodies of `operator*=`, `operator=` and the copy constructor move only later ones; class code before the function moves nothing.
- 004c4340: a separate `int k = i + 8 - j` breaks the strength reduction, so keep `i+8-j` in the index.
- 0096ba50: visible noinline bodies of `Set` and `FromMatrix` had no effect on the caching.

## PR 2800: Improve 00afb2e0 (3 hard batches)

- 00afb2e0: `for (e = 0, bit = 8; ...; bit >>= 1, e++)` fixes the stack slots of the two counters; the order of the steps in the loop header matters.
- 00afb2e0: the capsule point interpolation with x/y/z/w members and the other interpolation with accessors fixes the slots of s and t.
- 00afb2e0, best lead: `combined = m0 | m1` computed before the crossing test makes most of the mask block right, but breaks a later part and costs 1 byte (32 rows, 40.1%).
- 00a6ecb0: the original keeps an 8-byte spill at [esp+0x98] and gives the interpolated point its own slot; ours shares them. A separate copy of `to` or a separate hit normal gives frame 0x184 but adds wrong rows. The imul order in both clip blocks came right only with about 270 extra symbols, as a probe.
- 00b0eb80: accessors through a reference (`v(0) * v(0) + ...`) for the case 6 cross length fix one place but move rows in case 10.

## PR 2799: Match 008f4c90 and 004fe1f0 with filler (5 hard batches)

- 004fe1f0: a test of one byte of a struct member with equal arms adds one reference to the pointer and emits nothing. Reading a float field as `const int&` or testing `&s` did not give the needed register. One test was not enough, two gave the match (same in 008f4c90).
- Put the arms around a plain integer or pointer store, or a store of a float that already has a name. Arms around float calculations changed the frame or the float order. Outside the hot loop the reference is just right, inside it is too strong (004fe1f0).
- 004fe1f0: `x = 0` in both arms of a count test puts its xor before the test of the loop guard.
- 0070f0c0: a double set in equal arms from a named float product becomes a real variable and fixes the operand order of the addsd. A shared zero went back to `push 0` only when ebx and ebp were both taken at that point.
- 00bed6f0: equal arms do not move stack slots. The slots seem to be given out from the final code, so this method probably cannot fix slot rotations.

## PR 2798: Match 00626b60 and 0087de90, 008f7160 to 94.6% (4 hard batches)

- 00626b60: the real classes from game/include/Havok and GameMath.h gave the first big jump (76.9 to 83.8% within 17 variants). One helper for the transform product (scale product before the normalize) then gave 94%.
- 00626b60: give a callee that takes `&local` its real body, visible in the file: cl then knows that the local does not escape, and a load may move past a store to it. Binding both operands to named references before SetCross turned the last two operand pairs; naming only the first made it worse.
- 00626b60: copying a result field by field (`m.x = p.x; ... m.w = real;`) instead of `m = p; m(3) = real;` changed the operand order of later products that number shifts could not change. A struct of two 4-byte members takes another stack place when it is 8-aligned (union with `__int64`).
- 0087de90: the order of reloads at a loop head turns by one place for each extra address the front end sees. A `static const float` instead of a literal adds one, but only for some constants (the step length and 0.0 worked; 3.0, 5.0 and 0.5 did not).
- 008f7160: `mov eax,[g]; lea ecx,[eax+N]` instead of `mov ecx; add ecx` comes from an if/else with two equal arms, here the real World::LeaveWrite in World.h.
- 008f7160: if both arms push the same argument through different registers and then meet at one call, the source has the call in each arm. Moving SetMatrix into both arms also fixed the slot order.
- 008f7160: a double that is loaded too early was fixed by naming its input first (`double now = clock->now; double age = now - time;`): 13% to 54.8%. Two tests that share one block needed a `goto` into that block.
- 007c1570, 008f7160: write matrix products as `a[row][column] * b[row][column]` with rows that return `float*`; `Get()` and `.x` accessors turn the operands around. Building the matrix in a constructor `(rotation, place)` fixed one whole product.

## PR 2797: Improve 00bfc200 and 00c11850 (2 hard batches)

- The original places the first pair copy, then only the head of the second (both impulses positive), then case 15, then the rest of the second copy, then case 20.
- cl moved a block reached by a single `goto` up whole behind the jump. For a label with more references it moved only the part up to the first unconditional `jmp`.
- 00c11850: writing the second copy out, with its own tmp/schemas advance on the both-positive path, gives the original 937-row case 17 block; the rest of it still lands before case 15.
- 00bfc200: best form so far: the 00bf35d0 helpers with add3clobberW by index, the impulse as `const float&`, and the bodies used directly in applyImpulse.
- In the original the one-byte type temporaries sort before lastStep, in ours after it. That shifts all scalar slots by 4 bytes and is the next thing to solve in both.
- A row count per case overstates gains when blocks are placed differently; use one exact diff of the whole function for these.

## PR 2796: Improve 00a424a0 and 00be6010 (4 hard batches)

- 00a424a0: storing one cross component directly (`cr.y = ..`) while x and z stay locals changes which operands are shared and fixed 7 rows.
- 00b99f33: with a `for` loop the final `hr < 0` test stays; with `if (count > 0) do {..} while` the compiler knows hr >= 0 and removes it. So the original is a `for` or `while`.
- 00b99f33: `count = Swap(..); m_flags = header[1];` gives the exact header block, but then the constant 0 takes ebx and count goes to the stack. A form where count wins ebx is missing.
- 006ae9b0: `const ViewList& viewers = *ctx->views; viewers[i]` reloads positions on each turn but reads ctx->views once; a span built from both members reads it twice but keeps positions in a register. No form gave both.
- 00be6010: adding or removing one temporary flips x87 pairs far later, so fixes that work alone cancel each other. A named reference to a matrix column in case 12 was the only free gain.

## PR 2795: Improve 00969950 (3 hard batches)

- 00969950: when a float's slot lies inside a dead vector and the vector ranks as if it had more references, the source may reuse the component. `t.z` and `d.z` as the dot product fixed the slots.
- 00969950: the anim/a swap flips only when anim has about 4 more references in the `m_prev == 7` block; with such a probe only about 25 rows stay wrong. Duplicate branches, inline wrappers and rewritten hold tests do not cause it.
- 0075cf20: the true source is very likely the direct `Award(vf32(), ...)`, as in the matched sister 00768cd0. It scores only 30% because next, the constant 4 and the vtable get other registers.
- 0075cf20: a length change of about -87 bytes means that a helper was no longer inlined: add `__forceinline` before judging the form.

## PR 2794: Match 4 functions (5 hard batches)

- cl joins equal arms of an if or `?:` only after it has given out registers. They add references and early uses, then vanish. This explains "one more reference that disappears later" (008201b0, 00b63610).
- 008201b0: equal arms around the first use of a saved register pull its push up to the earlier block, while the `lea` stays after the static guard. A named pointer before the guard moves both.
- 00b63610: one extra type test in the container case was not enough (97.5%); two tests with `||`, or a small inner switch with two labels, were.
- 006e5730: two locals whose lives do not overlap can share one stack slot: what looked like "rotate in place" was an input and a second result local. The result must stay in memory, for example as a member of a one-member struct; a plain Vec3 is split into registers.
- 006e5730: if the original loads a component just before its use, the source has no copy of the input. A copy such as `v0 = vel` always pulls the load up.
- 004f8da0: the plane normal in named floats (ny, nx, nz) moves the direction conversions right before their products; the declaration order picks which term comes first. A local filled by a copy constructor and one filled member by member are scheduled differently; both forms were needed (direction by constructor, origin by members).
- 0065c120: `!((__int64)(base.v - rec.v) < 0)` with 64-bit records gives the right registers for prev and the `mov edx,ecx`, but keeps sub/sbb/js/jg.

## PR 2793: Improve 3 functions (4 hard batches)

- 00405aa0: `flag = cond && p->x;` in one statement puts the compare before the store; `flag = true; if (!p->x) flag = false;` does not.
- 00405aa0: one store after a `?:` counts 1 slot reference, one store in each arm counts 2. That alone reorders neighbouring slots.
- 00b1cd70: each Havok timer block counts 2 references for every local in scope whose address escapes, so a small object that leaves no code can move up the frame.
- 00b1cd70: if the callee's body is visible and does not leak the parameter, a local passed by reference stops being live at every call and can share a slot. Two arms that call the same function count twice for the slot order, even though the code is merged later.
- 007b97d0: a repeated `x != 0 && (e += dt) >= x` test as one small inline fixed the operand order of the second timer. Filling a Vec3 member by member gave the right xmm registers; the three-float constructor and the copy constructor did not.
- 0054d0f0: a visible body for the small callee and a reference bound after the copy (`const float& r = s.r;`) were part of the form that gave the gain.

## PR 2792: Improve 00c0c220, warn about wrong behaviour in 2 sisters (3 hard batches)

- The helper bodies of the matched sister 00bf35d0 fit all three functions and give almost the original arithmetic structure in every case.
- `typedef hkReal hkSimdReal` is right: a by-value class adds about 72 stack slots (00bf6bb0, frame 0xde4 instead of 0xcc4).
- `SchemaTypeEnum next = hkGetSchemaType(schemas + N); schemas += N;` gives exact stack slots on 00bf6bb0 but costs `cmp [esp+N]`; about 45 other forms did not give both.
- In case 12 `lo *= angA.w` on the variable itself fixes the last slots (00bf6bb0).
- 00c0c220: vector setMul4 by index plus scalar setMul4 without an inner copy made the gain.
- Operand order depends on the symbol count before the cases. A probe with 1,248 dummy constants cut the swapped pairs of 00bf6bb0 from 342 to 209, so a natural form that makes more symbols is still missing.
- The place of L_pair2 is the main thing left. Exits by break, continue, goto and a dispatch label all leave it after pair1.

## PR 2791: Improve 00a6ecb0 and 007b6a20 (3 hard batches)

- A callee's body visible as `__declspec(noinline)` tells cl which registers it clobbers. This fixes the register of a constant (008f7160, callee 008f2880) and the cvtss2sd loads from memory (007b6a20, callee 007b1a30).
- When all uses go through inline functions, operand ids follow first mention: point transforms as inline functions that return Vec3 fixed the first matrix product in 008f7160.
- includePoint: setMin4 on all four values, then setMax4 on all four (008f7160).
- `sete al; test al,al` before a jump means an inline function that returns hkBool, not a plain compare (007b6a20, 008f7160).
- `if (!(c)) small; else big;` moves the small block out of line (008f7160).
- Ring push: read idx and cap once into locals: `int i = idx; data[i] = v; int n = i + 1; int c = cap; idx = n != c ? n : 0;` (007b6a20).
- One use more or less of a long-lived pointer can swap edi and ebx through the whole function (007b6a20, cfg). Fix the allocation before the small register differences.

## PR 2790: Match 0060cd10 (4 hard batches)

- 0060cd10: two `__rdtsc()` calls with one shared volatile give the wrong stack slot. The approved timer assembly with its own local `ticks` per timer fixes it.
- 00b28f10: a named reference to a matrix column raises the numbers of the later plane references by one, so it can fix one cross product and break the next. The column-1 reference must have number 21 to 23 mod 8 while B of the third cross stays 23.
- 004fb030: abs(u.x) in edge test 13 needs number 1723 to 1726 mod 2048 (now 865).
- 00a3d7a0: only named references, ints, pointers and shorts take the low numbers, in order of first use; moving object declarations up does nothing. The mapping lists as real hkArray members keep the code the same and only move numbers.
- 00a3d7a0: copies 1 to 3 of the inlined setMul can be made right together (with a named `Stack& s = m_stack` in allocateStack), but that version is 6 bytes too long. Copy 5 needs its address temporaries one lower mod 4 without moving those of copy 4.

## PR 2788: Match 0064b600 and 0082d860, improve 007c1570 (3 hard batches)

- 0082d860: a visible noinline body of a callee tells cl that the matrix address does not escape, so the values in the matrix stay known across later calls. With the body of 004f11a0 in the file and a plain `[][]` product it went from 71 to 100%.
- 0064b600: look in game/source for the real class first. With the real classes and the log macro's `static ... * volatile` all reload tricks could go.
- 0064b600: nested ifs instead of `continue` give the iterator reload at the loop top and shift the scratch registers. One iterator variable reused by several loops adds up its slot references. `sum = a + b; Min(sum, F())` computes the sum before the call, `Min(a + b, F())` does not.
- 007c1570: stack slots can be solved without compiling: map each local to its original offset, then search the reference counts. Here the axis values needed more references: one `float axis` reused for every read and one `trigger` for up/down fixed all slots.
- 007c1570: cl splits a local matrix into separate floats when it is only reached through member fields and its address is never passed on. If a zero position is stored in a single stack float, the rotation is a separate 3x3 object.
- 007c1570: `const float&` or `float` for an inlined helper's parameter decides where the value is loaded, and the better choice can flip after other changes. Test it again at the end.

## PR 2787: hard: 00afb2e0 to 54.2% (no filler); logs for four functions

- **x87 order follows the symbol count mod 32.** In this RTM Havok code, x87 operand order and slot choice follow the total count of named symbols mod 32, not where they are declared. A diagnostic pad scan over 0..31 finds the target count, and natural edits that fold or unfold real locals reach it. Inline temporaries count; some aliases don't.
- **Test structural ideas at every pad offset.** Several "worse" results turned out to be count effects only, including the stock copy that is now in.
- **Prefetch min form (cl 13.10, 009ec730):** `uSize = (a < b ? a : b)` and `if (uSize >= b) uSize = b;` compile differently. Only the `?:` form gives the original prefetch head.
- **Where `uLeft -= n` sits (009fd1f0):** at the loop top it reproduces the original's slot sharing between uLeft and a later temp, but it changes the layout of later ring copies.
- **Coupled x87 pairs (00c18080):** a pad test inside each helper shows the pairs are coupled. No single spelling fixes one pair without breaking another.

## PR 2786: 00b0eb80 99.6% + logs for 0090f600 and 00bf5d30

- **00b0eb80: a stock Havok body fixed code before it.** Writing the point-edge `setInterpolate4` in the stock accessor form, `(*this)(i) = s * a(i) + r * b(i)`, fixed a `setCross` product earlier in the case. We kept the `const hkReal r = t` copy: dropping it leaves one fewer used float local, which breaks case 10.
- **00b0eb80: the count of used float locals is shared across the whole function.** Removing `ContactPoint& cp = *cpp` fixed case 6 but shifted case 10. Naming `const hkReal dy = dots.y`, which is used twice in the t2 formula, restored case 10, and so did one used float local in any of nine places.
- **0090f600: a visible callee body can make things worse.** Here the original reloads `hud` after every `GetColor`, so cl must treat the call as opaque. Giving it the real body drops those reloads and costs 16–26 points.
- **0090f600:** only the selected arm's form decides whether `hud` is hoisted into the icon head.
- **00bf5d30:** the swapped x87 orders differ from one inlined copy of the same helper to the next, so no change to the helper body can fix them. Writing the motors index as `s.m_motors[i]`, `(p+i)->`, `i[p]` or `*(p+i)` gives identical code.

## PR 2785: Match 0054bab0 and 00bc4cc0 (4 hard batches)

- 0054bab0: reaching the quaternion only through `q[i]`, in its constructor and in SetQuat, frees low value numbers for the result matrix. That fixed the Normalize order that about 1,200 earlier variants could not.
- 0054bab0: `*this *= 1.0f / Length()` (scale as a float parameter) numbers the scale after x; a local `inv` gets its number before x. In `x*x + y*y + z*z` z is numbered first, then y.
- 00bc4cc0: write the position into the local matrix first (`SetPosition(offset)`), then use one uniform `Multiply(out, a, b)`. The dead stores vanish and the operand order comes right.
- 00bc4cc0: `(float)exp(x)` instead of `expf(x)` shifts the address temporaries by 2 (mod 4) and flips the operand order of the whole product.
- 00bc4cc0: a temporary assigned through `operator[]` uses up the recycled low numbers, and fewer names before a call give the next pack of 32 a higher number. Together these replaced about 150 dummy constants of a probe.
- 0096c5f0: when only one row of a product has its sum terms in the other order, look for a pack-of-32 boundary between two elements plus the wrap at 2048: compare `id1 + 2*id2` mod 2048 for the two terms.
- 0096c5f0: with everything else read by index, reading only `q.w` by name gives it the lowest number of the quaternion.
- 00514380: a uniform natural form with the exact length exists but scores 36.0%, so it is not installed.

## PR 2784: Logs for 5 functions, note for 009ab6a0 (5 hard batches)

- 009ab6a0 (cl 13.10): after PushPair the original jumps straight to the exit; the file on main goes through the size check first, with the same result. An early return gives that jump, but the `return 2` block then stands before the exit (72.9%). About 140 forms tried.
- 00bed6f0: the reference counts of the three loop counters already fit cl's slot sort, only the list order differs. `for (i = n-1, p = i-1; i >= 0; --i, --p)` gives exactly the right slots, but the subtractions then come in the wrong order.
- 00b63610: the shape type loses eax to the switch index by very little. One more real reference before the switch gives it eax, so the original probably has a reference that disappears after the registers are chosen.
- 00b99f33: `i = 0; if (count > 0) do { ... } while (i < count);` with a separate `unsigned short` for the swapped count puts count, hr and e in the right registers. 12 aligned rows are left, but the length is off.
- 00b2ca40: one extra reference to plane does not move planesOut out of esi; the gap is larger.

## PR 2783: Match 00a9cd90, improve 00b26bb0 (9 hard batches)

- 00a9cd90: stock `buildOrthonormal(normal, b.rot)`, the vector copied by name (x, y, z, w) from a reference to the accessor result, and 00a9b120, 00a9bd70 and 00a9c840 in front, as for 00a9def0.
- 00b26bb0: a visible body of find (00b1f110) with `a.m_min[i]` passed directly fixes the load order before the calls, as in 00b20630. Binding the references mi and ma after their convert calls, not before, fixed all x87 operand pairs.
- 008f4c90: a zero for a handle compare is made before the low cmp only if a zero is used again in a later block, even when that use is folded away. `const bool hidden = actor->IsHidden(prop); if (hidden) continue;` puts it right; then ebx and edi are swapped through the loop.
- 006ae9b0: a load through a named inline getter stays in the loop; the same load through the member is moved in front of it.
- 00ad43a0: `p` first at the first site and `schemasEnd` first in the `left < 0` arm gives the right registers, but the two sites are then not merged (16 bytes more).
- 00a9e7f0: copying referenceAxle with (0) and (2) gives the right order in the last setCross but breaks the reloads after the square root before it.
- 00969950: a switch for the last chain on `a` turns the anim/a swap but becomes a jump table, so the original has ifs.

## PR 2782: Logs and lessons: 4 near-misses (no gains)

- **00a014d0 / 009fa290 (cl 13.10): reload order after the unrolled ring copy is set by surrounding context, not by the Process source.**
  - The same inlined DelayLine source reloads i first in some copies and uBlock first in others. The original has copy 3 reloading uBlock first; ours has copy 2.
  - None of these moved it: declaration order, loop forms, compare direction, or parameter order (all 51 permutations of the tank helpers).
- **009fa290: register allocation is fragile.** A named alias of `n`, `const&` parameters in the helpers, or hoisting one float each turns 3 wrong pairs into 300 or more wrong rows.
- **cl 13.10:**
  - 1 to 35 unused `int` locals change nothing.
  - `uBlock > i` against `i < uBlock` changes the loop shape, so cl 13.10 does not normalise compare direction in loop tests.
- **009e99e0:** a per-element accumulate helper flips the `mulss` operand pair in every comb loop, but the `[ecx+ebx+4]` address-sum order does not move.
- **00b09ac0:** stock Havok helper bodies, tried one at a time, each cost 12–46 rows. Used local constants get the same numbering wherever they are declared.

## PR 2781: Match 00a9def0 (4 hard batches)

- 00a9def0: the x87 reload order after an inlined normalize3 changes when a vector is copied by name, component by component, from a reference to the accessor result (`shaftT.x = stored.x; ...`). Each mix of `.x` and `(i)` gives another order, so try all 16.
- 00a9def0: string literals, helper functions and unused helpers in front all move the same numbers. Try subsets of the real functions in front as well as the full set.
- 00be3ff0: for `[eax+ecx]` against `[ecx+eax]` in `results[i]` the `i*8` temporary must be 0 to 81 mod 1024 (ours 872). `(*this)(i)` on the left in add4 and mul4 moves it to 15 and fixes both rows, but breaks an earlier dot product.
- 00be3ff0: the open product pair needs ny of the second cross below symbol 512 (ours 739).
- 00ad7790: the y temporaries of the four mul4 calls must be odd, odd, 2, 2 mod 4. Max written as `b < a ? a : b`, `mul4(const hkSR&)` with a scalar copy, and d and m declared once give all of these; then the constants 0 and 1 swap on the x87 stack, which is the best next lead.
- Accessor form in a helper mostly moves temporaries by whole packs of 32, so the order mod 4 stays the same.

## PR 2780: Match 3 functions (6 more hard batches)

- 009dbc40 (cl 13.10): a store that belongs between the `and` and the `or` of a flag update: put the member and the bitfield in one sub-struct with its own constructor. The stores then share one named address and the later vtable store waits without a barrier.
- 00891640: cl pulls a common block up behind its first jump only if the block written just before it does not fall through into it. Something with real content has to stand between the last `else` and the common part, here `if (ev) { ev->Post(); goto stop; }`. A test of a constant flag is folded before the blocks are laid out and does not help; the order of goto labels changes nothing.
- 004e0f40: a saved register is pushed in the prologue although only one inner block uses it: assign the variable in both arms, `if (objId == 0) { id = Register(); ... } else { id = objId; }` instead of `id = objId; if (id == 0)`.
- 008201b0: probably the same effect. A named destination reference before the static guard puts the push right but moves `lea edi` up as well (603 bytes).
- 004fe1f0: the exact loop guard comes from `node = 0` in both arms of `if (nodes > 0)`, but then this and the sphere swap registers (59 rows).
- 0087de90: extra symbols, inlined calls and reference parameters never move the order of the reloads at the loop head; the 64-bit view in Resolve swaps the last pair.

## PR 2779: hard: 00be6010 to 97.4% (no filler); log for 00a424a0

- **Print the offset drift along the diff.** Porting case 18 as the 00be3b60 helper fixed most of case 19's x87 block but made it 2 bytes shorter, so about 3 KB stayed misaligned and the byte score fell to 80%.
- **A store hoisted too early stays put behind a used named ref.** When cl hoists a store above intrinsic `__CIsqrt` calls, the sibling's `const T& e = local;` holds it in place. Moving the statement alone does not work.
- **Fixing a length difference can cost a stack slot.** Dropping a memory read also drops a counted reference to that local. Count the original's reads of each slot to find the next fix.
- **Check the frame before scoring.** Named body pointers in pulleyBegin shrink the frame by 16 bytes. Compare `sub esp` before scoring on rows.

## PR 2778: Match 3 functions (6 hard batches)

- 00b87a87: registers rotated and a value reloaded although its address goes to a call: give the callees their real bodies. cl then sees that a `T* const&` parameter is not written and keeps the variable in its register (map functions taken from 00b86dc9, 00b87924, 00b8794a, 00b8798c).
- 00ba2151: a saved register is pushed at the entry where ours pushes it inside the `if`: an own `return 0;` at the end of the innermost block, before the shared one. About 160 other spellings changed nothing.
- 005913a0: an array resize without a copy loop, with this and n in the wrong saved registers: the normal array template with an element whose `operator=` is empty. cl removes the loop only after it has given out registers (compare 00511a30).
- 007ad6c0: with the assembly square root helper cl also emits its 22-byte copy, the same code that stands at 007aa870, 00888450 and 00bc8950.
- 0065c120: an 8-byte Serial compared through a by-value helper (`unsigned __int64 x = a.lo, y = b.lo; return x < y;`) makes everything exact except one leftover compare of the zero high halves (a study form, not installed).
- 00987d80: the plain form without knobs reaches 86.2% with 13 wrong rows, all in the exits, and is a cleaner start than the file on main.

## PR 2777: Improve 00c09dc0, logs for 8 functions (9 hard batches)

- 00c09dc0: leaving unused w lines out of the vector helpers emits the same code but moves the temp numbers, which can fix operand pairs. Test one component at a time: some single changes cost 175 rows.
- 00bef750: the two open pairs flip together while (row pointer temp - angular pointer temp) is 2 mod 4. At 0 mod 4 the keys are equal and the source order decides each pair. Declaring d0/d1 before the k loop reaches that state but breaks 7 other rows.
- 00a41d60: the shared address of fwd.z has to be 0 or 1 mod 4, with fwd.y not 3.
- 00a7e430: slots go by size, then use count; one more 4-byte local that is live together with sphereA would give the original order. The file on main still holds older no-code nudges; the clean version is 97.4% (18 rows, all stack slots).
- 00a424a0: a visible noinline body of hkQuaternion::setMul (0061bff0) makes cl hold global constants in ebx/edi/esi across the loop; noalias does not do that. z/w stay on the x87 stack across the loop only when declared double.
- 008befb0: computing x before y into a small struct and then storing it gives the held constants xmm5 to xmm7 as in the original.
- 0070f0c0: passing 1 instead of 0 to Finish gives 99.8% as a test, so the zero in ebp causes nearly all of the difference.

## PR 2776: 00bf3cb0 99.6% + 0096ba50 lessons

- **00bf3cb0:** in `mul3clobberW`, the access form on the left-hand side sets the operand order of the `add3clobberW` that follows it. Writing `(*this)(0) *= a(0); (*this)(1) *= a(1); z *= a.z;` fixed `angB.z` in two inlined applyImpulse copies. The right-hand form makes no difference.
- **00bf3cb0:** swapping in the stock Havok 4.x helper bodies, which won on 00b44e90, did not carry over here; each one scored lower. A `const hkReal&` scalar parameter makes mul4, setMul4 and applyImpulse 2–14 B too long, so by value is right in this function.
- **00bf3cb0:** separate inlined copies of the same helper come out in different orders in the original. A separate helper for just one call site never fixes only that site.
- **0096ba50:** swapping one factor's accessor at a time over all 108 factors (972 variants) gave nothing; the current mix is a local optimum. Adding 1 to 128 dummy constants never flipped a pair, so symbol numbering is not the cause. What is left is which element of a row stays in a register and which is reloaded.

## PR 2775: Logs and lessons: 4 near-misses (no gains)

- **A visible callee body only helps when the leftover rows depend on what the call might write.**
  - 006e5730: the only call after the rows that differ is a virtual one.
  - 00c09dc0: the only call is `_CIsqrt`.
  - 004c4340: the function makes no calls.
  - 005e5ca0: noinline bodies for Dispatch and ApplyCommand gave byte-identical output.
- **005e5ca0:** a fresh `int idx` local in loop 2, instead of the shared `index`, fixes a `[ebx+ecx+4]` operand order in loop 3. That brings it to 26 rows, but the score is the same 98.2%.
- **005e5ca0:** to get the original's tables-pointer reload in the zone check, use a member call with a `short` row parameter. That parameter adds a `movsx` and shifts the loop padding.
- **004c4340:** the first-group product order doesn't depend on symbol numbers. Adding 1 to 128 named locals anywhere leaves those rows unchanged and only breaks the second group.
- **004c4340:** `const Quat&` instead of a copy makes it 16 B longer, so the b copies are real copies.
- **00c09dc0:** named references to the inverse masses or the velocities add 6–8 wrong rows.

## PR 2774: hard: 00b44e90 to 95.8% at exact length (no filler); logs for three functions

- **Find the first length split, then use the stock body.** Replace the helper at that spot with its stock Havok body. Reordering operands inside a tuned body does nothing, because cl sorts commutative operands itself. Here the original's `fstp [t]; fld [t]` came from stock `addMul4`, which copies its scalar into a local.
- **One copy can need its own body.** When one inlined copy of a helper is off, try the stock body on that copy alone before changing the shared helper.
- **Visible callee bodies only help where the original didn't see them.** Check what the original does after the call. If it reloads members after the call, it didn't see the body, and a visible body removes those reloads and makes the code shorter (00969950).

## PR 2773: Match 005e5ca0 (finished Dec 24, sent late)

- The cell index function has one `return -1` per axis. The merged stores still count as uses of the index and move its slot and the registers.
- The zone check is `(id = GetZone(pos).id) < 0xfef` after `GetZone(pos).id != 0`, so the table pointer is read twice.

## PR 2772: Match 4 functions, improve 1 (5 hard batches)

- 00875820: give a small helper (NearEqual, 004a8f40) a visible body. cl then inlines two uses and calls the third, and loads its argument in both arms; the extra slot uses put three stack slots in the right order at once.
- 00903c80: a helper with a local result (`r = 0`, returned at the end) splits the load of 1.0f per arm. `Color.Lerp(from, to, t)` as a member with three arguments puts the id of `1 - t` between g and b.
- 007d7db0: a named copy of the sphere centre before the two points gives the right xmm6/xmm7 pair. Writing the constant first (`1.0f > t`) keeps the double compare in a register and frees the order of the last stores.
- 00979dd0: assigning a value in both arms, and writing two equal cases out twice, changes the use counts and so moves the slots.

## PR 2771: 004f8da0 97.4% + logs for 0075cf20 and 0054d0f0

- **004f8da0:** in a loop with no calls before `continue`, `const Vec& direction = ray->direction` lets cl hoist the loop-invariant loads into the preheader and spill them. That puts direction first in the y and z products of the first dot, as in the original. The trade-off is that the hoisted stores now come after the origin copy in the prologue, so wrong rows go from 8 to 15 even though bytes go up.
- **0054d0f0:** giving the opaque callee 0054b280 its real body as `noinline` changes nothing when values must stay spilled across the call. cl still reloads reference-parameter members from memory after the call, even when the callee is known, so the local `Vec3` copy is needed.
- **0075cf20, `Award(vf32(), ...)`:** the nested call is the original's evaluation order. It loads the vptr once and fixes two edx/eax swaps. But cl puts the vptr temp in edi, which makes ebp a saved register; the two Award tails then merge and the function ends up 17 B short. None of these changed that register colouring: naming the object, `__forceinline` helpers, a base-class split, RTM, `register`, declaration order.

## PR 2770: hard: 00b26bb0 to 98.0%, 00b28f10 to 99.2% (no filler); logs for four functions

- **Copy a matched sibling's loop shape first.** When a sibling inlines the same loop, its exact source shape (named locals included) is the fastest way to fix a strength-reduced base offset.
- **Classify the wrong rows first.** In a long exact-length function, split them into slot, register, operand and order rows. In 0095bc00 only 57 of about 1,200 were slot rows, which ruled out declaration placement entirely.
- **Self-assigns can emit code.** A member self-assign (`v.x = v.x`) on a vector is not always free code; check the length with and without it.
- **Score each pair separately.** For x87 operand pairs, score every pair on its own; one lever fixed two pairs in 00c09dc0 but flipped five others.
- **Named stack value as a real local:** a named float for a value the original stores to the stack anyway (`fabs; fstp [t]; fld [t]`) is a real local, and it shifts x87 operand order for every pair at once.
- **Middle call of three:** when one inline helper is called three times in a row, the middle call gets its symbol numbers in reverse order, so a pair that is wrong only there can't be fixed by changing the count of locals.

## PR 2769: 004ffb60 Geom_FindPlaneCrossingHit MATCH + 0065c120 lessons

- **004ffb60, a visible callee lets cl hoist the loads itself.** The original reads `a.x … b.z` in the loop, and cl hoists them. The fix took three changes together:
  1. Give the opaque callee `PointInSlot` (0x4fc990) its real body as `__declspec(noinline)`, copied from the matched 004fc990. Then cl knows the call does not write `a`/`b`.
  2. Remove the six named float copies and read `a.x` and the other components directly in the loop.
  3. Use `1.0` as `extern const float g_one`. The original has `cvtss2sd xmm,[g_one]`.

  Partial versions scored lower: the body with the copies kept gives 93.8%, and the body with a literal `1.0f` gives 97.3%. With the callee left opaque, reading `a.x` in the loop stops the hoisting, even with `__declspec(noalias)`.
- **004ffb60:** the copies had flipped the destination of every `mulsd`. A dead `float u = 0, t = 0;` before them flipped all six back. So the cause was symbol numbering, but that dead line was filler and was not used.
- **0065c120:** only a 64-bit union/struct temp in the first-record compare puts lo in ecx as in the original (insn 97.5%, 7 rows). It also keeps a zero-high compare, so the code is 9 B too long. Every 32-bit and cast form folds back to the 90.5% code. The draft is in scratch/hard_1762_ser.cpp.

## PR 2768: 009553e0 srAIEntity::vf01 to 85.3%

- **A cursor stored inside the climb loop comes from a hidden-return callee.** When an external callee fills the cursor through a hidden return pointer, cl stores it on every pass. Giving that callee (SecondTree, 007b5250) its real body as `__declspec(noinline)` lets cl keep the cursor in a register and store it once after the loop. That took the score from 71.1% to 82.5%.
- **Order of a float result and an array index that both come from calls.** The original computes the value first (`call; fstp tmp; Kind(); fld tmp; fstp [arr+4*eax]`). `float q = obj->Query(entry->Kind()); amount[entry->Kind()] = q;` reproduces it.
- **`shr edx,2; test dl,1` instead of `test al,4`.** An inline `FlagBit(n)` that returns `(flags >> n) & 1` as a bool gives the original's form.
- **A 1-byte struct passed by value twice.** Building it from a named `Byte cur` with a `Slot(Byte)` constructor keeps the dword reload in edi. Setting the member directly reloads it before each push.
- **Which loop gets alignment padding (outer or inner) does not follow the source shape.** for, while, do with a guard, forceinline and an inline Leftmost all give identical bytes. The draft with the fewest wrong rows, scratch/hard_1738_w6.cpp, is 12 B short for that reason.

## PR 2767: 00bfc200 to 17.1% + 00b13700 lessons

- **00bfc200 (ported from the 00c11850 work):**
  - `setMul4` and `setMul3` take their scalar by `const hkReal&`.
  - `hkReal(::sqrt(double(x)))` produces the original's `_CIsqrt` call.
  - Case 17 jumps with `goto L_pair2`.
- **00bfc200, the `int3` default:** the original's default is an `int3` that falls straight into the micro-step end. `default: __debugbreak(); goto L_endMicro;` reproduces it, and case 4 becomes exact.
- **00bfc200, case 15 loop end:** the original reads the next type before advancing. That comes from `signed char t = schemas[0x30]; schemas += 0x30; if (t != 0xf) break;` inside `for(;;)`.
- **00bfc200, layout rule:**
  - A goto target that is reached only through gotos is pulled up whole behind the block that jumps to it.
  - A target with another predecessor (the jump table or a fall-through) has only its fall-through chain pulled, up to the first `jmp`.
- **00b13700, a 5-byte gap that is all slot layout:** our build has 317 disp8 stack operands against the original's 314 (−9 B). A position-dependent `npad` adds 2 B and x87 forms add 2 B; no instruction is missing. Of the 660 raw wrong rows, only 91 remain with `[esp+X]` masked. The tool for that is matched/scratch/hard_1748_msink.py.
- **00b13700:** an hkVector4 passed by address to an external call shares a slot with block-level address-taken locals only if it is declared in a disjoint block.

## PR 2766: hard: 00979dd0 to 98.1% (no filler); logs for four functions

- **Packed bool locals:** two bool locals that cl packs into one dword don't split when you change their type (char, uchar, int), declaration order or scope. Making them one 2-byte struct does split them.
- **Parameter reuse:** a function's own parameter reassigned to an unrelated value (`p = m_a0.Get()` on the second parameter) keeps p in that argument slot, as the original does.
- **Who owns a register:** delete whole cases or blocks and count `mov ecx,edi` vs `mov ecx,ebp`. In 00969950 the deciding uses were 8 compares right after a call.
- **00891640, block order:** the order of cold blocks follows cl's own layout. About 60 if/else, ternary and goto forms don't move `amount = 1` past the empty-budget block.

## PR 2764: 00ad43a0 to 99.0% + 00c11850 lessons

- **00ad43a0, one source line was worth 46 points.** `extraSchemas = p; p += extraSize;` gives `mov [esp+24],eax; add eax,[slot]`, 2 bytes shorter than the original. Writing `char* old = p; p = addByte(p, extraSize); extraSchemas = old;` gives code of the same length, so everything after it lines up again.
- **00ad43a0:** a `char*&` advance helper gives exactly the original's load/store/add, but it reshuffles four stack slots (95.7%).
- **00ad43a0:** `p = addByte(p, n); schemasEnd = p;` gives the original's copy direction, but it only works at both identical sites at once:
  - at one site it breaks the cross-jump (+16 B);
  - at both sites it spills schemasEnd.
- **00c11850, sqrt:** cases 19 and 20 call `_CIsqrt`. `::sqrt(float)` picks the C++ float overload; `hkReal(::sqrt(double(x)))` gives the original's call and saves 16 bytes. This applies here only, since the sister solvers already emit `_CIsqrt`.
- **00c11850, block layout:**
  - In this switch, cl pulls a goto or fall-through target, with its whole branch tree, up behind the block that jumps to it, whatever the source order. Only case entries stay in place.
  - A case that exits by `goto` to the label before the outer loop gets moved to the end of the function.
  - The best-rows draft (1292 rows wrong against 1639, exact length, frame 0xd64) scores lower by bytes, because the 17/15/20 block order shifts every later case.

## PR 2763: hard: 00c0c220 to 22.5%, instructions 39% to 74% (no filler)

- **Declare-then-assign grows the frame:** declaring `SchemaType ty;` and assigning it later adds a hidden return temp and a vector block, so the frame grows from 0xcb4 to 0xcc4.
- **Named refs move the base pointer:** cl's strength-reduced base pointer follows named references. A `const T& md = jm->m` on a sub-struct moved it; `jm->m.m_hi` did not.
- **Exit merging:** cl merges exits that are identical down to instruction order. An extra `tmp` copy from a helper made case 15's exit equal case 17's. A goto to a label before the outer loop keeps an exit separate, but it also lets cl move that block, so use it only where the block stays put.
- **Locals affect every case:** in this switch, every named local in one case changes x87 operand order in the others.
- **Bytes ride on one group:** the byte score depends mostly on the total length of the 17/15/pair2/20 group, which is still laid out differently from the original (pair2 follows pair1). If every case started at the original's offset, this code would match about 36% of bytes.

## PR 2762: 00b44e90 80.0% + logs and lessons for 3 functions

- **00b44e90:** binding the parent pose as `const hkQsTransform&` instead of a pointer moves one `[ebx]` operand first in the translation add. It also flips two cross products in a later helper copy. Taking a different local, the `const Control&`, as a pointer flips those two back.
- **00b99f33:** the order of the `m_flags` store relative to the count decides whether `this` gets a short edx piece at entry or is spilled at once. Two zero stores at the loop end take ebx from the loop bound; the `hr < 0` test form plays no part.
- **00b99f33:** a `const unsigned short&` parameter delays the word load. It gives `mov cx,[mem]` instead of `movzx`.
- **004e0f40:** when ebx is used only inside one conditional block, VS2005 SP1 pushes it at the start of that block instead of in the prologue. None of 23 natural rewrites changed that.
- **0070f0c0:** with a plain `int` counter, the literal 0 passed to `Finish` joins the ebp zero web (`xor ebp,ebp; push ebp`), where the original has `push 0`. Every way of writing the argument folds to the same constant.

## PR 2761: wwise: 00a0f070 MATCH, 00a115b0 86.4% (approved RoundSub)

- **Plain forms beat old stand-ins:** the forms tuned around the old stand-ins (named constants, an `ox1` copy, kZero) lose to plain code once the real rounding is in. Try the simple forms from a matching sibling first.
- **Byte score can mislead after the swap:** a lower check.py score after the swap doesn't mean a worse match. In 00a102a0 the wrong instructions fall from 202 to about 97 while the bytes drop, because the function is 3 bytes too long.

## PR 2760: hard: 0082d860 to 73.3% (no filler); logs for 00b44e90, 00a424a0

- **cl's slot listing:** `MSYS_NO_PATHCONV=1 python -I tools/match/cl2005.py <src> -o x.obj -- /O2 ... /FAs '/Fa<path>.cod'` makes cl print every local and `$T` temp with its offset. Without `MSYS_NO_PATHCONV`, Git Bash mangles the flags and cl silently compiles at /Od.
- **00b44e90:** the 6-byte excess is the `addMul4` x term in the third inlined `setRotatedDir`. A by-value scalar fixes that copy but flips the second one.
- **00a424a0:** the original keeps d.x, d.y and d.z on the x87 stack from `setMul4` through the dot and the cross. `ret.w += r * qw` fixes one row, but it drops the last read of `end.rotation.w`, and that read is what pins `end`'s slot.

## PR 2759: 007c1570 87.6% + logs and lessons for 5 lower-band functions

- **007c1570:** declaring the inlined helper's parameter as `const float& size` instead of `float size` moves the member load from above the five frustum loads to below the first `subsd`, which is where the original has it. A by-reference parameter delays the load to the point of use.
- **007c1570:** in the original, each x87 rounding temp of `fabsf`/`powf` shares an 8-byte slot with a spilled double. That fixes where `dt` lands. Block braces, overload forms and dummy constants do not move those slots.
- **007b6a20:** `cvtss2sd xmm,[slot]` on float outputs right after a call means the callee's body was visible in the original source file. Including the matched 007b1a30 body as `__declspec(noinline)` reproduces those loads exactly. The merged collector destructor is tail merging, which is blocked because one branch reloads cfg.
- **00626b60:** an 8-byte `hkLocalBuffer` (as in sister 00624010) gives the original's slot groups, but the frame is 0x10 short. The original frame has holes that nothing references (0x34, 0x4c, 0x94, 0x114). Inlined by-value Vec3 and Mat3x4 temps in this function leave no slot at all, so they are not what makes the holes.
- **004fe1f0:** any form that puts `node = 0` before the loop guard lets cl reuse that zero register in `cmp [mem],edx`. That swaps `this` and the sphere across the whole function. A guarded `for` loop gives the same bytes as the do-while with `0 < nodes`, but 60 rows go wrong with `nodes > 0`.
- **007d7db0:** reading `center.x` before the `a`/`b` copies fixes the xmm6/xmm7 pair, but the load is then hoisted to the loop top. The original's load sits after the `origin.z` store, because the ray is passed by address.
- **00514380:** in cell m[2][2], `a[r][c]` and `a.m[r][c]` give the same code. Only the term order matters there.

## PR 2758: hard: 00c02460 to 19.9%, 00bf6bb0 to 21.7% (no filler)

- **Findings that only help together:** case 15 as `for(;;)` and case 17's `goto` each made the rows worse on their own (817 and 804). Together they took 800 to 700.
- **`cmp [eax]` costs frame space:** the original's `cmp byte [eax],N` only comes out when the type goes straight to an int (`int ty = hkGetSchemaType(...)`). That gives each site its own temporary and grows the frame to 0xcd4.
- **By-reference scalars differ by function:** here they help for setMul4 and setMulF but hurt for setMul3, unlike in 00c0c220.
- **00afb2e0:** the first wrong rows are in the x row of transformPoints. The stock `hkTransform unaliased = t;` copy fixes that row but shifts the x87 stack by one in the next block.

**A question for the maintainer (no change in this PR):** five Wwise functions use the same `fld; fsub 0.5; fistp dword` round as the 13 listed in docs/INLINE_ASM.md. They are 00a0f070, 00a115b0, 00a102a0, 00a0fde0 and 00a11a50. With the exact `RoundSub` block from tools/match/asmrule.py (kind() returns 'timer'), 00a0f070 is a full match (674/674 B), and 00a115b0 goes from 75.1% to 86.4% at exact length. The other three need more work beyond the round. requeue.py's BLOCKED filter (`inline[- ]asm`) keeps all five out of the queue because their STATUS notes mention the inline-asm round. Is RoundSub OK for them? If so, could you requeue them? We'd then submit them under a claim.

## PR 2757: Logs and lessons: 8 requeued near-misses (no gains)

- **Flipping compare direction made 00875820 worse in all 1023 combinations.** When a function is already close, its compare directions are usually already right.
- **00bef750:** the loop test form (`k < 3` against `3 > k` or `k != 3`) renumbers the address temporaries. That swaps x87 operand pairs anywhere in the function, including after the loop.
- **004fb030 (SSE2):** 1 to 8 unused `const Vec3&` locals shift every operand pair with a period of 8. Unused floats change nothing.
- **00a41d60, 00a7e430:** a `fld [m]; fmul st(n)` against `fld st(n); fmul [m]` pair ignored accessor depth (`(*this)(0)` against `.x`, `getColumn`), source order and used copies. It is not a symbol-number tie.
- **0087de90:** the back-edge reloads at the loop top changed only with the way the six Vec3 copies are written. Field-by-field copies give a different order, and it is not a rotation of the original's.
- **008f4c90:** `b == a` in a 64-bit handle compare swaps the operands of both the high and the low `cmp`.
- **00a7e430 still has filler on main:** `_ReadWriteBarrier`, a union stamp, `if (0) ExtUse`, and identical if/else arms. Removing any one of them costs 0.6 to 1 point.

## PR 2756: hard: 00a9cd90 to 95.3% (no filler)

- **00a9cd90, join stack order:** at an if/else join the path order sets the x87 stack order. With the l2 != 0 path first, cl reloads z,0,x,y; with the zero path first, it keeps that path's z,x,y,0. The original's z,x,0,y matches neither order, so the fix probably lies outside normalize3. cl folds every 0.0 into the single `fldz` from setIdentity, so giving each use its own zero source changes nothing.
- **00c0c220, pair2:** pair2 always lands right after whichever pair1 tail is placed last. Where pair2 is written and how many ways in it has don't change this. The jump table has no entry for pair2, so it can't be a case of its own. A tail copy that isn't the last one does produce the original's `je pair2; jmp top`.

## PR 2755: 004c1a00: why its J_ filler can't be removed yet (log and lessons)

- **What J_ does:** removing it costs 17 insndiff rows (99.1%), not just the `[edx+ecx]` order. In both Blend loops, the `old.x`/`old.w` loads move below `in.y`/`in.z`. J_ stores through a register temporary, which is a different symbol from the one `old` is read through.
- **No in-place form does the same.** None of these change the Blend loops: `Vec4& out = *this`, `this->operator=`, Ref()/Ptr() getters, a temporary then assign, or Assign/Copy helpers.
- **The caller-side form is the only natural fix for the Blend loops.** `dp[k] = Vec4::Blended(dp[k], p[k], t)` fixes every Blend-loop row, because the shared address temporary of `dp[k]` does what J_ did. But it moves the quaternion part (96.7%).
  - The best natural version with it adds `Quat* q = dr + i;` and scores 97.7%.
  - A test-only shift with unused locals peaks at 99.3%.
  - What is left is cvtps2pd/mulsd register roles in the second quaternion group, so a J_-free 99.5% also needs a fix there.

## PR 2754: hard: 00c0c220 case 0 return fix; logs for 00b63610, 00a9cd90

- **00c0c220, pair2 layout:** a probe settles the cause. If pair1 leaves via a goto to the loop header, case 15 emits exactly the original's exit (`fstp st(0); mov [esp+18],edx; jmp`). So cl is sharing one fstp-to-top pad between pair1's break and case 15's exit. About 60 helper, loop, exit, constant and case-order forms do not split it.
- **00c0c220, compare direction:** `>=` and `>` raise the instruction score falsely, because they emit `test ah,1` where the original has `test ah,5; jnp`, i.e. `!(r < 0)`.
- **00b63610, register order:** the shape type should take eax and the switch index ecx. The type stays live into the case 8/9 block for its `cmp eax,8`. Every form that keeps that compare gives identical code, and the forms that drop it fall to 53%. The scratch registers in the later cases then rotate round-robin from the index register.
- **00a9cd90, x87 reload order:** at the inlined normalize3 if/else join, the original reloads z, x, 0, y and we reload z, 0, x, y. Across about 4,900 forms (copy forms, accessors, setCross index forms and zero sources), the shared zero never moves.
- **Tooling:** Git Bash rewrites `--flags "/O2 ..."` passed to sink.py into paths. Set the `// FLAGS:` line in the variant instead.

## PR 2753: Logs and lessons: 4 near-misses, plus Catch_All funclets match via their parents

- **Catch_All funclets come with their parent.** Seven free Catch_All rows are byte-exact (100%) when their parent, already MATCH on main, is compiled unchanged and its `__catch$` block is scored at the funclet address. The scorer helper is matched/scratch/catch_score.py. Rows and parents:

  | Funclet | Parent |
  |---|---|
  | 00449e04 | 00449c30 Vector24_InsertRange |
  | 00463a27 | 004638a0 Vec_InsertRangeDwords |
  | 00463dc8 | 00463c50 Vec_InsertRange |
  | 0068b8d3 | 0068b700 Netlib_UserIdentifier_ctor_dtor |
  | 0059986a | 005995e0 gaia_AIMap_PositionInfo_ctor_dtor |
  | 00598f99 | 00598f40 AIMapPosInfo_ConstructRange |
  | 005993db | 00599380 AIMap_ConstructPositionInfos |

  Sibling funclets 00449e13, 00463a36, 00463dd7, 0068b8e2 and 005997bc are 100% as well.
- check.py cannot score a funclet on its own. A FUNCTION line for the funclet address is compared against the start of the parent symbol, and pecoff.py drops `__catch$` symbols. So the standalone Catch_All files (11-59%) can't become MATCH files.
- Options for the maintainer (nothing in this PR changes any of them):
  - (a) let check.py/pecoff name a `__catch$` symbol;
  - (b) count a Catch row as done when its parent is MATCH, with a STATUS line pointing to the parent;
  - (c) drop Catch rows from the queues, as progress.py already does.
- **00b0eb80, toolset and flags:**
  - `// COMPILER: RTM` gives the same bytes as SP1 (the third time this has been found), and 1310 drops to 5.4%. The matched Havok functions around it, 00b0b220 to 00b12170, are all SP1 `/O2 /Gy`.
  - `/GS`, `/Ox` and `/Ob1` give identical bytes. `/fp:fast`, `/fp:strict` and `/Oy-` all fall apart.
  - The order in which inline helpers are defined, or making them struct members, changes only a label number.
  - So the last 17 rows are x87 scheduling.
- **00a9cd90:** both versions reload the same four x87 values after the sqrt call, only in a different order. That order depends only on how two vector copies are written: planeNormal from asVector4, and `b.rot.col[0] = planeNormal`. About 400 forms of those copies were tried, and none had fewer than 6 wrong rows.
- **The local-count rule is local, not global:**
  - 0054bab0: a net +1 named local changes only the SetQuat block, and a `const float b00 = b.Row(0)[0]` copy pins it. The Normalize operand order didn't move for any count from -1 to +33.
  - Named float intermediates are not neutral: they round to float. Only plain copies of loaded values are "free".
  - 0090f600: references to members or pointees, and member float copies with no call in between, are inert. References to locals or parameters do count, but they move only the marker-loop xmm2/xmm3 choice.

## PR 2752: hard: 00c0c220 schema solver to 21.0% (no filler)

- **The pair2 cause, confirmed by a probe:** making pair1 leave via goto to the loop header (probe only) makes case 15 emit the original exit exactly. So cl shares the fstp-to-top pad between pair1's break and case 15. About 60 helper, loop, exit, constant and case-order forms don't split it.
- **False gains from compares:** `>=`/`>` compares raise the instruction score but emit `test ah,1`; the original is `!(r < 0)`, `test ah,5; jnp`.
- **Why pair2 sits in the wrong place:** cl tail-merges the two identical `fstp st(0); jmp top` exits (pair1 and case 15) into one pad at the loop top (0x40). pair1 then becomes `jne pad` and falls into pair2. The original's case 15 exit is `fstp st(0); mov [esp+18],edx; jmp`, with the pop before the tmp store, so the source needs a real block after the loop exit. About 20 natural exit forms didn't produce one. The same pattern applies to the twins 00c02460 and 00bf6bb0.
- **What the front end ignores:** continue vs break, a negated test plus goto, and do/while vs for(;;) all give identical code. Only blocks that survive until the x87 stack pass change the layout.
- **horizontalAdd3:** while pair2 is misplaced, no body order or site form beats `y + x + z`.

## PR 2750: Log and lessons for 5 Havok near-misses (new-idea rounds)

- **Named references only help on member or sub-object addresses.** The 0095bc00 trick (`Flags& f = pose->m_boneFlags;`) works there. A named reference to a reference parameter is copy-propagated away: `hkArray<hkVector4>& out = planesOut;` gave identical bytes in 10 of 13 places in 00b2ca40.
- **00be3ff0:** the `[ecx+eax]` order in the struct copy `m_lastResults = results[i]` stays the same in every fill form: by-value getter, const& getter, copy-constructed local, pointer arithmetic.
  - `hkVector4` cannot be a by-value parameter (C2719).
  - Replacing the scratch matrix with separate u and v locals breaks the code (+270 rows).
- **00b45780:** the late int load of the velocity copy does not move with any producer form (by-value getter, static helper, struct wrapper, Havok-style `getMotion()`). It also does not move with how damping is filled.
- **00bed6f0:** cl rebuilds `velocities + p` as the same induction variable and merges it, so named or mixed velocity references leave the three tied slots unchanged.
  - Identical if/else arms around the velocity read are not merged, and they cost about 40 bytes.
- **00b63610 (RTM):** extra type compares after the dispatch leave the type in ecx. So the rotation is not set by priority from the case blocks; the cause is in the head or dispatch block.
  - An out-of-line `getType()` emits a call, which the original doesn't have (24.4%).
  - Mixed binding and one or two extra locals give identical code.

## PR 2749: 00b0eb80 hkGskManifold verifyAndGetPoints 71.7% to 99.2%; 3 logged

- **00b0eb80, mixed binding in one dot fixes the tail.** Read x through `r.field` and y, z through the named `hkVector4&`. That fixes the x product and the y-then-x sum together, and every fxch and store of the copy that follows comes out right too.
  - The fix is `r.normal.dotM(r.diff, diff)`, where `dotM(o1, o2)` is `x*o1.x + y*o2.y + z*o2.z`.
- **00b0eb80, one 2-byte drift cost about 1 KB of byte score:** 70.2% against 99.1%. It was in the x component of case 10's first interpolate. The original multiplies both products straight from memory.
  - One more used float local just before the call fixes it: `const hkReal dx = dots.x; hkReal t = dx / (dx - dots.z);`.
  - Splitting off the denominator instead breaks everything.
- **00b0eb80, the count of used locals:** in a big switch of inlined x87 helpers, the operand order (`fld [m]; fmul st(n)` against `fld st(n); fmul [m]`) follows the TOTAL number of used named locals in the function, whatever their position or type.
  - `const hkReal r2 = work.m_radiusSumSqrd; if (dist2 > r2)` in pointPoint took real wrong rows from 28 to 17.
  - One more int local anywhere gives exactly the same breakage as one more float local.
  - Consts that are used once and fold away do not count.
  - Sweep with sink.py using whole-function variants built from per-region option groups (`hard_1942_n_gen3.py`): about 400 variants cost one compile slot.
- **00b0eb80, vertex order:** the declaration order of the named vertex references (a, c, b, d) shifts only that case's interpolate keys.
- **00b0eb80, loop padding:** cl pads the compaction loop top only when it needs at most 7 bytes.
- **00b0eb80, how to find a length drift:** align the instructions with difflib, offsets masked, and print where the address delta changes. The tool is `hard_1942_delta2.py` in scratch.
- **004c1a00:** the eight Normalize scale blocks each have their own pattern, and 3 are wrong. d1 and d2 need inv below y/z/w, and d7 needs inv above x, so no single Normalize form fixes them all.
  - The form of inv changes nothing (a named local, `*= 1/len`, a by-value Scale, a Recip helper). Its number is fixed by the division temporary.
- **0054bab0:** z stays in a register between the Mul and the Normalize, so it is a register temporary, while x and y are reloaded memory variables. That is why a by-value Scale fixes x but not z.
- **0090f600:** call targets in the original may differ by name, because the linker folds identical code: GetColor 0078bd60 is also reached as Table::GetIndexedEntry.
  - Arms that call `hud->GetColor` directly never get the hud load hoisted. Arms that call an inline Tint(int) always do.
  - Changing the shape of the condition chain does not stop the hoist.

## PR 2748: hard: 0095bc00 foot IK to 78.4% (no filler)

- **Test and RMW through different symbols:** `mov ecx,edx; or [ecx+eax],2; ...; add ecx,eax` after a flag test, where the test doesn't share the or's address, means the test and the write went through different symbols. Write the read-modify-write through a named `hkArray<T>& flags = m_boneFlags;` (or `T*& f = m_data`) and keep the test on the member. This blocks the address CSE and gives the original's loop at its exact length; everything after it lines up.
- **Sunk address registers:** a `lea`/`add reg,reg` right after a `[a+b]` memory op that is never read is the address register the scheduler sank below its use. It isn't a live variable, so don't invent one.
- **Byte-identical loops:** forceinline isFlagOn/setFlag/clearFlag helpers, no-op index casts, operator[] bodies (`begin()[i]`, `getPtr(i)`, a local pointer), a shared loop variable, and `while` all give the same loop. A local `unsigned char& e = flags[b]` gives the wrong length.
- **Test loop shapes on the full file:** use sink.py on the full file, not a one-block mini harness. The address CSE across symbols, which decided it here, did not show up in the harness.
- **Frame slot order from a real struct:** the solver outputs as Havok's `struct FootOutput { hkReal m_verticalError; bool m_hitSomething; };` passed as `FootOutput*` (instead of `float*`) put the 0x90-0x200 frame slots in the original's order (77.8% to 78.4%, 833 to 711 differing rows). Found by another agent.
- **Left:** the `and` address register order ([edx+eax] vs [eax+edx], unchanged over 12 forms), the setMul block 1/2 dot3 spill, and the 0x90-0x200 frame-bucket order.

## PR 2747: Log and lessons for 00b2ca40 and 00bed6f0 (round 3)

These come from reading the listings by hand. They were not checked with the maintainers' priority tools.
- **00b2ca40, register chain:** esi and edi each hold two values in turn. Four values are linked by overlapping lifetimes: plane with planesOut, plane with numPoints, and numPoints with the loop counter. Whichever is served first decides all four.
  - In ours, planesOut comes first. To get the original, plane must be served before planesOut.
  - planesOut has the higher priority (about 82 against 47), mostly from the two pushBack blocks. Closing that gap needs a structural change, not a reordering of statements. That explains why the earlier setSize/reserve test flips the registers, but only by adding code.
- **00bed6f0, slot rotation:** the three rotated slots are cl's strength-reduced induction variables: velocities (-0x20), motor (-0x40) and 3*i (-3).
  - Each has 4 counted references, so their order is a tie decided by an unstable quicksort.
  - The original order would follow from one more counted reference on the velocities variable.
  - Where a loop variable is declared changes nothing. A struct holding the loop state turns the counters into memory variables and breaks the code (72-78%).

## PR 2746: hard: 00c0c220 to 24.8% (block layout fixed)

- **Label moved by cl:** a `goto` label whose code just above ends in `break` is moved by cl to follow the jump (pair2 landed after pair1, and case 15 dropped below case 20). Give the label a fall-through predecessor with a test cl can't drop, e.g. `do{...; t = s[0x30]; s += 0x30;} while (t == 0xf); if (t != 0xf) break;` before `L_pair2:`. The blocks then follow source order, and the exit keeps the original's `fstp st(0); mov [esp+X],edx; jmp`. This probably fixes the twin 00c02460 and the sister 00bf6bb0 too, without their extra 0x11 test.
- **The stray fstp is a symptom:** the extra `fstp st(0)` at the loop top, shared by two exits, comes from block order alone. Changing the exit test (`goto`, `continue`, `else break`) gives identical code.
- **A layout fix can score lower at first:** right after the layout fix the byte score fell to 11-16% while instruction alignment rose. 24.8% came only after the per-copy tweaks and the J_ sweep.
- **Helper clones:** pair1 and pair2 are two inlined copies of one helper. A clone (solvePair2) lets each be tuned on its own. A named `const Jac* j0 = &pc->j0;` in one copy changed the byte score by 2.7 points at the same length.
- **Element 0 at offset 0:** `fld [ebx]; fld s; fld st(0); fmulp st(2),st; fxch`, where the original has `fld s; fld st(0); fmul [ebx]`, happens only for element 0 at offset 0. Six setMul3 forms didn't fix it.
- **Tools:** matched/scratch/hard_1853_greedy.py (a greedy sweep that switches named helpers per call site) and hard_1853_rd.py (diff of one byte range).

## PR 2745: 00b0eb80 42.3% to 71.7% at exact length, 0090f600 logged

- **00b0eb80, loop pointer computed too early:** a pointer set before a for loop (`cp = &arr[i]`) is computed above the loop guard. In the original it sits after the `jae`. Writing `if (i < n)` before the loop puts it in the entry block, with the same length, and makes the prologue exact.
- **00b0eb80, normalize3:** mul4 had the x component backwards (ours `fld [x]`, the original `fld s; fld st0; fmul [x]`). Fix: take the scale from a by-value static helper, `mul4(invLen(len2))`, instead of a local `inv`. That fixes both call sites (cases 7 and 13).
- **00b0eb80, the old exact length was luck:** the two wrong normalizes added 8 bytes, and the loop-align padding before the compaction loop absorbed the rest of the drift. That padding depends on the total drift before it.
- **00b0eb80, accept-tail dot:** read the struct fields directly (`r.normal.dotT(r.diff)`) instead of through the named `hkVector4&` references. That puts diff first in the y and z products, as in the original, and brings the length back to 5854.
  - The x product's order is shared across the whole function, because diff.x is numbered once.
  - dotT and dot3 sort their terms differently.
- **00b0eb80, one extra used local:** it shifts the number of every inlined variable by one. That fixes one interpolate but breaks the case 7 cross.
- **00b0eb80, still open:** in mul4's `x *= s`, none of these flip the x87 order of the x component: value or ref parameters, a value copy, swapped operands, or chained references. Extra references spill and cost 5 to 10 points.
- **0090f600, the hud-load hoist can be blocked, but only from the `then` side of the inner test (the selected arm).**
  - A direct `hud->GetColor(member)` there leaves the normal and disabled arms exactly in the original's shape.
  - The same form on an else-side arm is hoisted like the inline Tint.
  - A copy `int c = member;` is hoisted again, so the blocker is the member load as a direct call argument.
- **0090f600, why it is not installed:** an arm with a direct GetColor always gets "ecx index, push, ecx hud", and edx keeps hud after the call. Its tail then does not merge with the Tint arms, so the function is 32 bytes too long (61.6%).
  - The draft is in scratch as `hard_1858_mGTT.cpp`.
  - Still open: a selected arm that blocks the hoist while keeping eax for the index and ecx for hud.

## PR 2744: 004c1a00 to 99.5%, 0054bab0 logged (requeued hard)

- **004c1a00, the swapped first two terms of r.y and r.z:** these are in `d0 = b0 * a0`, the first product after the first `Mat4_LoadFourVec4` call.
  - Writing the terms the other way round in the source changes nothing, so their keys are not equal. The order follows how the left operand was filled.
  - `b0.Assign(Quat(c0))`, an extra temporary copy at that one site, fixes it (34 to 30 wrong rows). The same copy at any of the other 7 sites makes things worse.
- **0054bab0, where the 7 rows are:** one `addsd` one slot late at the end of the inlined Mul, plus one Normalize. There, the original uses `inv` as the mulsd destination for x and z.
  - Passing the factor as an inline parameter (`Scale(1.0f / Length())`) fixes x, but a named `float inv` never does. z does not follow, probably because members at nonzero offsets are numbered late. That draft is in scratch as `hard_1578_scale.cpp`.
- **0054bab0, dead Pad block:** it changes nothing at any depth from 1 to 64. In a straight-line function, Pad's locals reuse freed symbol numbers. It only worked in 004c1a00 because the Pad sat inside a loop.
- **0054bab0, tick byte:** the read-modify-write already matches, so no volatile is needed.

## PR 2743: Log and lessons for 3 Havok near-misses (00be3ff0, 00b45780, 00b63610)

- **00be3ff0:** a dead Pad block hurts at every depth from 1 to 64 and at all 5 places tried (best: 7 wrong rows, against 4 today). The depth sweep that helped 004c1a00 does not carry over.
  - The `[ecx+eax]` order in the 8-byte struct copy `m_lastResults = results[i]` does not move with a ref pin, a pointer pin or `i[results]`.
  - Binding the source as a `const T&` changes the size.
- **00b45780:** the two int-copy loads of the rb velocity land one row late. Sweeping the copy statement over all 32 positions in both blocks, and 7 setMul4 forms for the damping product, left them in place. This is probably a scheduler priority tie.
  - `hkVector4` cannot be an inline by-value parameter (C2719).
- **00b63610 (RTM):** splitting cases 8 and 9 into separate bodies removes the dead `cmp eax,8`, but the eax/ecx/edx rotation in the case arms stays. So the rotation is fixed before the switch dispatch, not by the compare's use count.
  - Named pointers, accessors and hkMassProperties ctor forms did not move it either (23 variants, all identical).

## PR 2742: hard_1563/1564: Havok near-miss rounds logged

- **00b2ca40, the esi/edi swap:** the swap of plane/planesOut is fixed only when cl holds the constant 0x3fffffff in ebx early. That happens when the capacity mask is tested twice: a real `setSize(0)` with a reserve test, or `if ((cap & 0x3fffffff) < 0) cap = 0;` before clear. Either gives instruction alignment of 99.4-99.6% but costs +10-14 B. An `if (size)` or a call that doesn't use the mask keeps the swap. Foldable forms (an unsigned compare) fold away.
- **00b2ca40, no branch to recover:** the original has no call or branch before the first plane load. The only one is the first pushBack's `jne` to reserveMore, which comes after the negated plane.
- **00b2ca40, no effect:** hkArray by pointer, a non-const plane, `m_size = 0`, the init-list form of the hkArray(int, const T&) ctor, `__assume` or do-while around clear, noalias, dummy size reads, expandOne for pushBack, and local copies of numPoints/plane/planesOut.
- **00bed6f0, let cl do the strength reduction:** the three induction pointers are set up in the same order as the original; only their slots differ. Explicit pointer IVs stepped in the for header, or base pointers as locals before the loop, drop the score to 15-53%. The original lets cl strength-reduce indexed `s->m_motors[i]` / `m_angJacobians[3*i+j]`.
- **00bed6f0, no effect:** `while(--i>=0)`, an unsigned compare, an inner do-while, or no motor local. A short counter is worse.

## PR 2741: wwise: 00a102a0 to 93%, 00a11a50 to 45%, two more raised

- **Byte-exact `fsub dword` (00a102a0, 00a0fde0):** the inline-asm round `fsub dword [mem]; fistp` gets its `fsub dword` byte-exact from `double t = ((double)f - g_fHalf) + 6755399441055744.0;` with `extern const float g_fHalf;`. A literal `0.5f` is widened to `fsub qword`.
- **Avoid an aligned frame (00a115b0):** a double magic-round local can force a `push ebp; mov ebp,esp; and esp,-8` frame when there is no other 8-byte local. Use the float magic `(float)(((double)f - g_fHalf) + 12582912.0f)` instead.
- **Biquad (00a102a0):** splitting `y = b0*in + b1*x1 + b2*x2 - (a1*y1 + a2*y2)` into `float fb = ...; float fa = ...; y = fb - fa;` fixed whole filters. Factor order in the source never mattered.
- **Symbol numbers:** used named constants (`const int kOverSample = 4;`, also inside inline helpers) shift symbol numbers without filler, the same as dummy ints. In cl 13.10 the score repeats with period 8 in the local count. A dummy inside an inlined helper shifts every inline copy.
- **00a11a50:** the 44.9% comes from knobs.py J_ joins (fPeak, the channel buffer pointer, fMax). The float join adds one `ucomiss` the original lacks, so it helps bytes but not instruction alignment. Without it the score is 16.9%.
- **check.py:** the right-hand address column shows only the low 12 bits and wraps past 0xfff. Compare by offset mod 0x1000 (matched/scratch/retry2_2723_od.py).

## PR 2740: hard: 0095bc00 foot IK to 28.3% (loop drift diagnosed)

- **Standard handle form:** the 64-bit tag compare in the prologue (obj/tag stored to [esp+1c]/[esp+20], tag reloaded, `xor edx,edx / xor edi,edi`) is the repo's standard volatile-entry handle form: `volatile HandleEntry e; e.obj = o; e.tag = g; if ((*(unsigned __int64*)&e >> 32) == hh)`. It makes the prologue byte-exact and gives the exact 7D4h frame.
- **Stack-local operand in setMul:** when an inlined setMul's `a` operand is a stack local, passing it through a named `const hkQsTransform& wfm = worldFromModel;` lines up blocks 3-6 in length. Differing lines drop from 1424 to 1056.
- **Commutative operand swaps do nothing:** on VS2005 SSE2, swapping the operands of `*` or `+` gives identical code (setMul4, dot3, setCross, addMul4, the quaternion real part). So different `mulsd` destination registers can't be fixed by operand order.
- **Register allocation, not source:** stock setRotatedDir/quat setMul reproduce the original's order in a one-block harness, and the original's six inlined blocks differ among themselves (similarity 0.57-0.83). The leftover differences are global register allocation. For example, block 1 of the original spills a dot3 partial to [esp+0xb8].
- **`const hkReal& getReal()`:** this moves the spill to other blocks (block 1 right, blocks 2 and 5 18 B longer), so spills can't be fixed one block at a time.
- **Bone-flag loop (the remaining key):** adding `m_modelInSync = false;` after `|= 2; &= ~4;` in the second bone-flag loop gives the original's 0x22-byte loop, and everything after it lines up (77.3%). But the original has no store there: it only fills the space of the dead `mov ecx,edx / lea ecx,[eax+edx]`. The natural loop form that gives those dead copies is the open question. Writes after the loop, other members, conditional writes and member reads of the bound all lose (19-28%).
- **Measure setMul tweaks only after realigning:** with the 4 B drift every setMul tweak looked neutral. After realigning, `const hkReal& getReal()`, a struct-returning `dot3`, `getSimdAt` via `(*this)(i)` and `const hkQsTransform& lb = local[bone]` all helped (77.3%).
- **Left:** the block 1/2 dot3 spill, the frame-bucket order, and the loop shape (the original keeps the counter in eax with no store inside the loop).

## PR 2739: Log and lessons for hard_1572 (0090f600)

- **The active arm can be made exact.** Two changes do it:
  - pass `active ? 1.0f : 0.0f`, which VC8 folds to `fld1` inside `if (active)`, where `(float)b` and `(float)(int)b` stay as `movzx; cvtsi2ss`;
  - call `hud->GetColor(activeColor)` directly in that arm. The direct call loads the index into ecx, then `this`. The inlined `Tint(int)` loads the index into eax, then hud into ecx.
- **But the hud load gets hoisted.** Once only the three other arms use the Tint shape, VC8 hoists their common `mov ecx,[esi+0x18]` above the branch, which leaves the function 16 bytes short (62.7%). The original reloads it in each arm.
  - These did not stop the hoist: a local `HUD*`, a static helper, a base-class member, a smart-pointer member, rewritten if/else chains, a const method, and RTM.
  - If someone finds what stops the hoist, the draft is in scratch as `hard_1572_v4.cpp`.
- **Arms cross-jump if they look alike.** When every arm has the same shape (direct `GetColor`, or `Tint(const int&)`), VC8 cross-jumps them into one shared tail.
- **Same-size byte scores can hide a regression.** `float top = ...; pos.y = top;` scored 91.4%, the same as main, but it has 76 wrong instructions against main's 50.

## PR 2738: hard_1776: 00c0c220 round logged

- **Taking a scalar's address:** `&d`, or a reference to it, moves the scalar out of the low scalar zone into the high vector area (esp+0x64c) and grows the frame by 16. This can't be used to split one shared scalar slot into two.
- **Unnamed temps:** an unnamed hidden-pointer struct temp always lands in the vector zone, even at a single site. Mixing temps and named locals per site can't give the original's `cmp byte [eax]` together with its scalar-zone slots (best 20.1% over 55 combinations).
- **Length is not a target:** in case 7, `-(min - r)` instead of `r - min` gives the exact length (22064 B) but a much lower byte score (17.0%).

## PR 2737: hard: 00c0c220 to 22.0%

- **No else:** when the then-path ends in a `jmp` into the middle of the else-path's code (just past an `fstp st(0)`), the source has no else. The second test (`e = r - max; if (e < 0)`) also runs after the first block (cases 12 and 7).
- **Rerun the J_ sweep after structural fixes:** a structural fix can lower the byte score at first (19.3% to 9.1%) and still win (22.0%) once the J_ filler sweep runs again on top of it. Judge such fixes by instruction alignment and per-case ratio, not by bytes alone.
- **Unnamed temp compare:** `cmp byte ptr [eax], N` after a call that returns a struct through a hidden pointer means the result was an unnamed temp. A named local gives `cmp byte ptr [esp+X], N`, 2 B longer per site.
- **Missing scalar slot:** to find one, count [esp+X] uses per case on both sides with the offset shifted (matched/scratch/retry2_3091_sc.py). Here it points to d/imp in cases 12/7/9, which the original keeps in their own slot apart from r.
- **Leaving a plateau:** keep an equal-score variant that has higher instruction alignment as the base for the next sweep. This moved the search off the plateau.

## PR 2736: Match 4 functions (12 hard batches)

- 00715b30: eax, ecx and edx are handed out in turn as scratch registers. A named pointer or an inline accessor (`g_screen->Current()`) uses up one turn without any code and shifts everything after it. This solves "ecx/edx rotated" leftovers.
- 00715b30: `long* block = (long*)p - 1; Free(block, g_heap);` loads p before g_heap; with the expression written in the call, g_heap is loaded first.
- 00a10960 (cl 13.10): a file-level `static const float` and a literal are loaded in a different order before a loop. Only the lower clamp limit is a named constant here; naming all three brings the old order back.
- 005017f0: `operator[]`, `At()` and `Ptr()` nested in each other move the numbers of the temporaries and fix the order of an address sum without filler.
- 00611860: address temporaries sort by 64 * number modulo 65536, so numbers from 1024 up wrap below the others.
- 009dd460 (open, cl 13.10): one more `return` adds a use of the lock pointer, which can swap two saved registers in the whole function.
- 00ae7cf0 (open): with the covariance matrix in an inner block it shares the slot of the rotation and the frame is right; then the slots of two scalars are swapped.

## PR 2735: Match 00907a10 (5 hard batches)

**Where the symbol ids behind the operand order come from** (watched in c2.dll; continues #2721 and #2734):
- A new id is the most recently freed one. Only when none is free is a fresh one taken, in packs of 32. An inlined call frees the ids of `this` and of its reference parameters when it ends.
- The struct member at offset 0 gets its id at the first touch. The other members get theirs only after the whole function has been read, so they take the ids that were freed last.
- So one more level of inline calls can turn the order of a `mulsd`. In 00907a10 one plain `Lerp` that calls an inline `Blend`, an `operator=` that calls `Copy`, a direct `color = e->a` in the else branch and a `Clock::Now()` getter gave the match. Most changes to argument order or to the copy constructor did nothing.

Open functions:
- 00889d20: a sqrt helper that writes its result through a reference into `e` gives `e` its own slot, as in the original, but below xmin instead of above ymin.
- 00805170: a plain second read of the same member is always merged with the first; a volatile one is done before the argument stores.
- 007254e0: the plain form without volatile has only 4 wrong rows but is 2 bytes short. A named `missing = taken - reserve` keeps the order of operations but gives ebp to the wrong variable.
- 007bb1e0: in `amount + total` the address of `total` is temporary 521 and must be 0 modulo 4.

## PR 2734: Match 2 matrix functions, improve 2 (10 hard batches)

**The operand sort of #2721 holds for /arch:SSE2 too.** cl sorts the operands of + and * exactly as for x87. The first one in the last sorted list becomes the destination of `mulsd`/`addsd`, the second the source register or memory operand. Shown with about 23 tiny test compiles that move one symbol at a time.
- The kind of operand comes first (memory with an offset ranks above a plain value), then the symbol id. Swapping `a * b` in the source matters only when both keys are equal. Subtraction is not sorted; a literal is always the source.
- Float values wrap at id 2048 and integer temporaries at 1024. Address temporaries compare modulo 4, pointers modulo 8.

How to use it:
- Write a matrix product the same way for all elements (`m[r][k] * b(k, c)`, column by column, as a member of the left matrix), and fix the ids only after that. This gave both matches.
- 00528510: a named pointer (`Mat43* list = obj->transforms;`) and a handle class with a named table entry shift the ids (94 to 100). A copy constructor that steps two pointers numbers its temporaries differently from one that uses `m[i][j]`.
- 00554760: naming the first row (`const float bx = right.m[0][0]`) gives those values low ids; by-value `Get(i, j)` gives high ones.
- 009427d0: a named index and a named condition each add 1 to the id of an address temporary; that reversed `d->f3a4 * scale`.

## PR 2733: Logs for 4 large functions (4 retry2 batches)

- 00b2e2f0, traced with RTM: the sort key of one kind of product is `96 * id + 138`, cut to 16 bits. Here `sum.x` had id 475 and `sum.y` 731, so y wrapped round and sorted after x. Scaling the face normal in place moves `sum.x` past the same wrap.
- 00b2e2f0: small variables get ids in packs (449 to about 479, then 704 and up); one extra local can push a later variable into the next pack.
- 00bd4340: `actual = dot + shift - originalHeight` must be one expression; separate `+=` and `-=` round to float in between. No vector is missing in the frame: the scalars take three 16-byte rows in the original and two in ours.
- 00bd4f80: operand order and accessor form inside the blend change nothing; naming one cross component does.
- 008f4c90: reading `hull->id` as `int` before the constructor call puts it in eax and frees the saved register that held the owner. The `noalias` on `push_back` changes nothing in the code.

## PR 2732: Match 1 function, improve 2 (8 hard batches)

- 008632d0: write `if (a.Get(k) < b.Get(k)) x = a.Get(k); else x = b.Get(k);` with the decode in both arms; cl merges the two decodes. Selecting the limit first and then decoding never matched.
- 006c8420: a matrix accessor that returns a value and one that returns `const float&` give different SSE2 operand orders. A term-by-term search over the two took it from 59 to 8 wrong rows.
- 007ad770: copying a vector through value getters, y first, changes which xmm register each component gets; plain member copies in the same order do not.
- 0066a800 (open): lazy log pointers declared as plain `static LogObj*` (not extern, not volatile) put the constant 1 into ebx.
- 00865100 (open): Vec3 operators that take `const Vec3&` give the original "load, convert, subtract" order; by-value operands do not. Two variables assigned together (`second = other = o`) give the double store.
- 005f9470 (open): the product roles are already right; what is left is register choice (xmm3 against xmm4).
- 007ad6c0 (open): `i / 2` needs eax and moves p to ecx, but adds `cdq; sub eax,edx`; every plain `>> 1` form leaves p in eax.

## PR 2731: Match 4 functions (7 hard batches)

- 0046b3e0, computed with the operand sort of #2721: the hash of `[p]` is 8192 * symbol number modulo 65536. With `p` as symbol 8 instead of 6 it wraps to 0, so in `mask & *p` the mask comes first. The sort holds for `&` as well; two named constants declared before `p` were enough.
- 0056d5c0: a push that belongs before the store of the handle entry's object needs a plain store of `e.obj`; only the tag store and the read-backs are volatile. 0087d360, 0088d440, 007b0000 and 0084f1d0 have the push there, too.
- 0056d5c0: a const reference to a float that is assigned in both branches of an if/else swaps the slots of two spilled floats.
- 008b2900: a wrong `volatile` on one object can move the slots of unrelated objects. Storing `cur` before reading `end` puts that store before the spill of `end`.
- 00b18ab0 (open): the stock `HK_FOR_ALL_AGENT_ENTRIES` loop with an `hkArray` of sectors gives the same code as the old `volatile` member. The two wrong slots do not depend on symbol numbers.
- 00b24d00 (open, probably also 00b20630): an extra read of `found.size` before the scan loop puts the data/size pair in the original order.

## PR 2730: Improve 2 large Havok schema walkers to 98% (2 hard batches)

- Two pointers to the same record (`const char* base = s; const Jac1D* jac = (const Jac1D*)base;`) give the extra spill of `s` and the right slots (case 19 in both; +19 points in 00c19c40).
- `const unsigned short* np = ...; i < *np` gives `cmp word ptr [..],0 / jbe`; reading the count in place gives `movzx / test / jle`. In 00c19c40 case 24 needs the first form and case 26 the second.
- Indexed arrays in the inner loop (`e2[j]`, `jac2[j]`) with `+= 3` after it give the original's pointer copies; stepping the pointers by hand always left an extra copy.
- `rv = rv * invSteps; return rhs - rv;` keeps the `fstp`/`fsub` spill; `rhs - rv * invSteps` drops it (+8 points).
- Separate typed pointers per jacobian kind, instead of one shared `const char*`, fixed the swapped slots of `s` and `out`.
- When two cases share a tail, `continue` in one and `break` in the other decides which copy the compiler keeps.
- The skip loop is an inline helper that takes the pointer by value and returns it: `if (s[0] > 4) s = skip(imp, s);`.
- Setting both accumulator pointers in one inline helper with reference parameters is right in 00c19c40 but worse in 00c18080: carrying a form over between twins must be measured.

## PR 2729: Match 00bbe940 (10 hard batches)

- 00bbe940: a returned struct can be the stack slot itself. Writing the rotated direction straight into `r.direction` instead of a local gave the exact frame (0x44 -> 0x38).
- 00bbe940: a struct returned by value from an inline helper changes the symbol numbers of its members, and the first touch of its fields decides them; even dead stores in an inline default constructor count.
- The operand sort described in #2721 also shows up in SSE2 code (00bbe940, 00907a10): of two float variables, the one with the larger number is the destination of `mulsd`. This fits every pair compared by hand; it was not tested more widely.
- 004e0f40 (open): RTM, /EHa, /Ob1, /GS-, /fp:fast and /Ox all compile the same there, so it is not a flag problem.
- 0065c120 (open): only a signed distance or `base + 1` produced a copy of the low half before the test, each with the wrong compare or jump.
- 004ffb60 (open): a literal 1.0f always became a double constant; a global was always loaded separately with `movss`.

## PR 2728: Logs for 8 large Havok functions (8 hard batches)

- 00bf06c0: accumulator indexes passed by value as `hkPadSpu<unsigned int>` to an init function give the exact header writes; one shared exit fits better than early returns. A natural version has 205 instead of 587 wrong rows, at a lower byte score.
- 00b2ae90: `lengthSquared3` returning double, with all three lengths in the same form, fixes the x87 rows.
- 00aea4c0: reading the next opcode as a byte and writing the 24-bit decode in place removes 9 rows.
- 00ae4580: the scale argument of `setMul4`/`addMul4` is double, and the half extents go through a float before `* 0.5f`.
- 00aa98b0: if/else, goto, switch, a loop with break and inline members all put the common tail after the agents branch.
- 00a67d20: `/Ox`, `/Og` and `/arch:SSE` do not change the loop padding.

## PR 2727: Match 3 Havok functions (12 hard batches)

- 00a601a0: computing the page pointer directly after the page number, before `idx = (key & 0xff) + 1`, gives the order of the address sum and the registers.
- 00a436f0: a const reference to the index, declared at the top of the block and used by both branches, gives `[edi+esi]` instead of `[esi+edi]`.
- 00c1f4c0: a helper that takes `step` by reference, with the pow result kept as a `double` local and passed as `float(kk)`, gives the extra float slot.
- 00a5d140 (open): a tie near the start of the function depends on the number of front-end temporaries modulo 4: 4, 8, 12 or 16 dummy locals change nothing, 1 to 3 change 26 more rows. Locals without an initial value do not count.
- 00bef4e0 (open): the scale parameter as `double` instead of `float` cut the wrong rows from 17 to 13; naming the scale as a local float gave 9.
- 00ad43a0 (open): `max2(0, left)` is better than `max2(left, 0)`; `goto`, `for` and `while` forms of the retry loops give the same code.
- 00b87a87 (open): declaring an address-taken copy only inside the block that uses it gives the right registers, but the compiler may then reuse a dead parameter's slot.

## PR 2726: Match gaia_AIEntity_vf02 (5 hard batches)

- 005f55a0: if only one component of a static vector is kept over its init-guard branch, that component is read in both arms of a later if/else. Writing `y = p.y` in both arms took it from 54 to 93. Storing with `v = Vec3(x, y, z)` instead of member by member gave the match.
- 0077e310 (open): x87 stores to a double stack slot do not give `and esp,-8`; an SSE2 store of a double to the stack does. `__declspec(align(8))` on a local also aligns the frame, but reserves ebp.
- 004dd040 (open): near the end the original loads r twice and has an unused `add eax,8`; the address of `r->read` is formed there but never used.

## PR 2725: Improve 2 Havok functions (9 hard batches)

- 00b0d7c0, x87 order: parentheses count. `(x * a(0)) + (y * a(1)) + (z * a(2))` and the same text without parentheses compile differently (81 against 132 wrong rows). Try both with each accessor form (`.x` and `(0)`).
- 00bf5d30: a `const hkVector4*` to the first row, then `an[1]` and `an[2]`, gives that row its own pointer.
- 00a9def0 (open): an aggregate copy of the shaft vector followed by the stock buildOrthonormal gives the mixed 0x20/0xa0 addressing.
- 00bee170 (open): row values held in named doubles stay on the x87 stack across the inner loop, but their order moves the pointer base.
- 00b1bcb0 (open): `act[1] = activated.getSize() > 1 ? activated[1] : 0` gives the original block layout; the `if` form does not.

## PR 2724: Match Havok GskLinearCast (4 hard batches)

- 00b07ea0: the large switch loop is the already matched 00b0b5a0, inlined. Search the matched files for the same switch first.
- 00b07ea0, x87 operand order: symbol numbers are handed out in packs of 32. Reading components with the stock accessor `operator()(int)` in the inlined vector helpers adds whole packs without changing the code, and moves the numbers of late scalars past the wrap at 2048. That set the last five pairs.
- 00b07ea0: a `0.0f` test with the same copy in both arms leaves the dead `fcomp/fnstsw`. `(r+eps)*(r+eps)` in one double expression avoids a store. `int n = m; n++; m = n;` gives `mov/add/mov` instead of `add [mem],1`.
- 00b13700: the original clears `m_10` before it reads the dimensions, and does the `m_angA` cross product before `m_angB`.
- 00c1f810: `max2(0.0001f, r)` fits the original compare better than `max2(r, 0.0001f)`.

## PR 2723: Match 3 functions, improve 1 (19 hard batches)

- 00ba6b7f: a shift count held in a variable stops cl from sharing `x >> 2` between terms. The order of the loop updates sets the slots.
- 00ac1bc0: a member set by an `init(type)` call after a default constructor that zeroes it makes the parameter load late and keeps the zero register in ebx.
- 00aa3080: reading a local back through a `const T&` leaves its dead store in place.
- 00a424a0: declaration order and scope did not change stack slots, but the number of real memory reads of an object did. Moving code into a nested inline helper gives its locals later symbol numbers, which flips x87 pairs.
- 00ba5d26 (open): late pushes, and a result constant loaded before Release, come from a smart pointer whose destructor releases.
- 00a62150 (open): the parameter order of a static noinline helper decides the caller's registers.
- 0070f0c0 (open): `if (--g_check <= 0)` on a plain global halves the wrong rows (29 -> 14), at a lower byte score.
- 00507d60 (open): storing the outside flags as 0/1 in a `char[3]` and testing the stored flag gives the original `lea`/`xor` pair.
- 006654a0 (open): one direct read of `stopped` instead of the getter moves `this` from ebx to edi in the whole function.
- 006512c0 (open): the elapsed-time helper must copy `*this` and then change the copy; building the result from an empty Tick is 16 bytes too short.
- 008f55a0 (open): 26 wrong rows score only 62.4, because one wrong slot shifts all later code by 3 bytes.

## PR 2722: Improve 4 very large Havok functions (4 hard batches)

- 00be6010 is VS2005 RTM: loop constants stay on the FP stack (structure rows 1,802 -> 753). The solver sisters give the same bytes with both compilers.
- 00be6010: write the "advance runtime" additions in every case; the compiler merges them itself, a shared label is wrong.
- 00be6010: a copy constructor on the rotation type, but a plain matrix in the body struct (16.6 -> 33.9).
- 00be6010: `(hkReal)::sqrt((double)x)` and `sqrtf(x)` store the result differently; the first fixed case 16 (43.9 -> 75.7).
- 00be6010: index small const tables directly in the call, not through int locals.
- 00c02460: case 3 is a jump into the tail of the loop header. Byte temporaries bound to a reference are packed; named or addressed ones get their own 16 bytes.
- 00c11850: members need `__forceinline` in very large functions, and component masks written as separate statements stop delayed ORs (integration part 174 -> 49 wrong rows).
- x87 operand order: a register temporary has the key 64 * number mod 65536, so its order depends on its number mod 1024. That explains flips far from any edit.

## PR 2721: Match 2 Havok functions, improve 3, x87 operand order explained (13 hard batches)

- cl sorts the operands of every `+` and `*` itself, larger key first. The source order counts only when two keys are equal.
- The key compares tree depth, then the number of nodes, then a 16-bit hash.
- Hash of a plain `[pointer]`: the pointer's symbol number mod 8. Of a shared address (`&v.y` used twice): the number of the temporary mod 4. Of `[pointer+offset]` or a float variable: the higher number usually wins.
- Symbol numbers: parameters from the last to the first (`this` is 1 in a member function), then the locals, then the variables of inlined calls in call order. References and objects are numbered by declaration, plain float and double locals by first use; a reused variable keeps its low number.
- So a pair flips without filler when a named reference is moved, removed or added, a variable is reused or no longer reused, a helper is split as in stock Havok, or separate locals replace an array. This explains why an unused symbol anywhere before has an effect with period 8.
- A product's hash depends on both factors, so changing one factor can also reorder the sum (00ae23c0).
- 00c1bb70: the declaration order of the column references decides the products of whole columns.
- 00a3d7a0: a named reference to an inner struct can flip all three products of a rotation.
- RTM sorts the same way as SP1 (00ae16a0).
- Limit: some pairs are tied to each other, so one cannot be moved alone (00bef750, 00ae16a0).

## PR 2720: hard: 00c0c220 to 19.3%, 0095bc00 loop study

- **1-byte struct return (00c0c220):** a 1-byte non-POD struct returned through a hidden pointer gets a 16-byte temp slot among the vectors. Storing the result in a named local (`SchemaType ty = f(p); if (ty.m_t != N) break;`) packs it among the scalars, as in the original.
- **Next-type read (00c0c220):** `mov al,[ecx+0x18]; add ebx,0x30; add ecx,0x30; cmp al,0xf` reads the next type before the pointer moves. It comes from `t = schemas[0x30]; schemas += 0x30; } while (t == 0xf);`.
- **Per-call J_ (00c0c220):** J_ placement controls frame size and slot order across the whole function. A copy of each helper with and without J_, chosen per call line by a greedy search over singles and pairs, gained +1.6 points over sweeping only the helper bodies.
- **Instruction fix that loses bytes (00c0c220):** a case can be right as instructions and still cost bytes. A case 22 rewrite raised insn alignment from 62.8% to 67.3% but cut the byte score from 19.3% to 15.6%, because it moves slots elsewhere.
- **Per-case lengths (00c0c220):** matched/scratch/retry2_3091_seg.py reads the obj's jump table through the `$LN` labels and gives per-case lengths.
- **Fold plus dead lea (0095bc00):** in a byte read-modify-write loop, `op [base+idx]` followed by a dead `lea/add reg,[base+idx]` appears only when another memory access follows the op. About 70 natural forms of `if (a[i]&4){a[i]|=2;a[i]&=~4;}` compile the same: refs, pointers, helpers, a bitfield, index types and loop shapes. With a `(short)` index the or no longer shares its address with the test.
- **Not just the loop (0095bc00):** there are also three ±18-byte gaps in the SSE2 register allocation of the PUT_BONE setMul blocks, so fixing the loop alone would not realign the rest. ref/havok-5.1 has no hkaPose source to copy.

## PR 2719: Improve 3 large Havok functions (6 hard batches)

- 00a459e0: reference components as `const double` locals before the loop gave the original 0x364 frame and its qword spill slots. Copying them into an `hkVector4` made the compiler unroll the loop in small tests.
- 00a459e0: `if (!(x < t)) x = t;` skips the store when the old value is kept. It is only correct in place; as `setMin4(a, b)` with the target aliasing `b` the result is wrong.

## PR 2718: Match 1 function, improve 8 large ones (9 hard batches)

- 00405aa0: check whether a called function really uses `this`. `mov ecx,[x]; test ecx,ecx; je; call` was a volatile flag check, not a member call; that fixed the register order of the whole loop.
- 00405aa0: a buffer that looks `volatile` can be part of a struct that is passed on; without `volatile`, small locals pack into low slots again.
- 00405aa0: few wrong rows but a low byte score: look for the row where the offsets start to differ. One register swap (`mov eax,[abs]` 5 bytes, `mov ecx,[abs]` 6) moved about 1,200 bytes.
- 00979dd0: copying one Vec3 member by member instead of with `=` put nearly all remaining stack slots right.
- 00979dd0: computing X, Y, Z into locals and storing them afterwards gave the original's early store of x and shared stores of y and z.
- 007c1570: reading a matrix through a `const float& operator()(r,c) const` accessor changes the operand order in SSE2 products (75.7 -> 84.9 alone). Giving each axis its own block and `step` moved the short temporaries.
- 009f5660 (cl 13.10): `n = 1.0f / a0` as its own variable, then `n * b1`, makes the compiler copy n for every product. The order of independent lines in one switch case decides the xmm numbers in the other cases. A cosine used once is moved to its use, even past a call; used twice, it is stored where it is written.
- Reverbs (cl 13.10): collect the running sum in the array element itself (`t[0] = a; t[0] += b;`). Read `m_pCur` before `m_pEnd` in the ring swap. Pass the frame count to the prefetch helper instead of reading the member twice. Write `R * 0.5f + L * 0.5f` in steps with `+=`, or cl turns it into `(R + L) * 0.5f`.

## PR 2717: Match 1 function, improve 4 (8 hard batches)

- 004b17a0: an exit keeps its own epilogue only if its block is not empty. A real statement or a barrier does that; dead code does not.
- 004b17a0: the same reset written in the early-out arm and after it (cl merges them) decides which register holds 0.
- 0087de90: if both arms of a branch start with the same code, cl hoists it between the compare and the jump. Write the whole expression in each arm (131 -> 58 wrong rows).
- 0087de90: a plain copy of a loop variable shares its slot; a real multiply by a step constant keeps two slots.
- 0087de90 (open): the reload order at the loop top followed only the number of field-by-field Vec3 copies.
- 004fe1f0: `s[i]` and `s.y` are different expressions for cl. Reading the first four planes by index and the rest by name took 169 wrong rows to 2.
- 00903c80 (open): comparing a float with a literal gives `comiss`; comparing it with a variable gives `cvtss2sd` plus `comisd`.
- 00514380: `a[r][c]` through operator[] and `a.m[r][c]` give different SSE2 register roles; swapping the two factors changes nothing.
- 00897f20 (open): destructor stores of a local passed by reference survive only while a later call may read it; `noalias` on the callee removes them.
- 00508340 (open): the registers in an inlined matrix product depend on how the result is used later. A `movq` struct argument means Vec3 has an implicit copy constructor.
- 007b97d0: a double difference in a named local before the compare swaps xmm0 and xmm1 to the original order.

## PR 2716: Log and lessons for hard_1698 (004c1a00 filler search)

- **Wrong rows against Pad depth:** without the Pad, 67 instruction rows are wrong; with depth 62, 43. The count does not change steadily with depth:
  - depths 1-2 change nothing;
  - it gets worse in steps up to depth 14-15 (106 wrong);
  - it recovers at depths 27-31 (44 wrong at 30).
- **Natural forms:** these fall short of the Pad, at 66-80 wrong rows:
  - one copy per inlined helper (`float eps = g_eps;`, a used `const Quat& a = *this;`);
  - zero copies in MaxWeight;
  - Blend weight copies.

  Combining them does not add up (best 66).
- **No effect:** a name that cl folds into an expression changes nothing, for example a named squared length, a result temporary, or const refs to events and counts. Only copies of globals, parameters or references move the result.
- **Keep the loops inline:** moving the pos/scale, rotation or float loops into helpers changes the loop structure (207 to 1500 wrong rows). The original keeps all five loops inline in one body.

## PR 2715: 00b0eb80 hkGskManifold verifyAndGetPoints 71.3% to 74.3%

- **The 16 missing bytes are spread out.** A per-case scan, which uses the jump table to find case starts in both builds, puts cases 5, 6, 7 and 9 at exactly the right size. The shortfall is in x87 forms:

  | Where | Bytes short |
  |---|---|
  | case 10 interpolate | 4 |
  | case 13 | 4 |
  | accept-tail dot | 6 |
  | compaction `js; jmp; npad` | 2 |

  The scan tool is `matched/scratch/hard_1690_reg.py`.
- **2 bytes per swap:** `fld [m]; fmul st,st(k)` against `fld st(k); fmul [m]` changes the length by 2 bytes. On a 5.8 KB function, that moves the byte score by tens of percent.
- **The gain this round:** use Havok's FPU `setAddMul4` in trianglePoint (`x = a.x + r * b.x`, with no scalar copy). The caller's contact-output addMul must keep the copy form.
- **Helper forms count, even where operand order doesn't.** A parenthesized dot3, Havok's `setInterpolate4` and an accessor setCross cut wrong instruction rows from 135 to 83. They also change the length, so the byte score falls to 31-50%. These drafts are worth keeping for a round that targets rows: `hard_1690_d.cpp` and the generator `hard_1690_cd.py`.
- **Search the cases together.** Changing one case's helpers changes other cases through shared frame slots and fail tails, so search jointly or by coordinate descent (`hard_1690_descend.py`).
- **No source effect:**
  - edge-edge interpolate: 49 forms give identical bytes;
  - the edge-edge mask register: 48 OR orders, a struct, a comparison type and a switch.
- **Compaction loop:** do-while, while and up-counting forms do not produce `js; jmp; npad`. One `for` form gives the right size only by coincidence, so it is not installed.

## PR 2714: Improve 7 large functions (7 hard batches)

- 007b6a20: two objects in separate scopes share a stack slot only when their class sizes are right. A collector of 0x1a4 instead of 0x1a0 stopped the sharing; take class sizes from matched files first.
- 007b6a20: a `volatile` local turns off stack slot sharing for the function. `T* const& x = f()` also reloads from memory, but sharing still works.
- 007b6a20: a "Frame" struct that forces slots costs more rows than real locals in their own scopes.
- 00bf6bb0: the strength-reduced base register follows an explicit sub-struct pointer (`const MotorInfo* m = &f->m`) when it is used for every field (74 wrong rows -> 10).
- 00bf6bb0: writing the same helper with index forms instead of members changes the x87 load order everywhere it is inlined.
- 008f7160: a vector class with a user-written copy gives four movss copies; a plain struct gives movdqa. A box test in its own inline function drops the dead stores of its locals.
- 009553e0: `b = flag && !handle.Resolve();` gives the shared "true" block; the if/else form gives `sete` twice.
- 009553e0 (open): a 4-byte struct with only its first byte written is loaded as a dword and kept in a register.
- 00626b60: build a rotation in its own local and copy it at the end; a user copy constructor on a small struct explains extra copies.

## PR 2713: Match 1 function, improve 1 (9 hard batches)

- 005d9f20: `movaps` copies plus `cvtss2sd` came from two size structs filled member by member (both heights, then both widths), while the x range reads the source directly.
- 00787c40: a `lea` of a temporary right after its constructor call means the constructor is inline and calls an init function; a direct constructor call reuses eax.
- 00745e50 (open): `*(begin() + i)` instead of `first[i]` hides a repeated member read from the early optimizer: it gives the second real load, and the third read becomes a register copy.

## PR 2712: Improve 1 game function (9 hard batches)

- 005f55a0: loads are kept over a static-guard branch only when a helper's returned copy is assigned straight to a member.
- 006512c0 (open): the number of real stores of 0 decides, region by region, whether 0 gets a register.
- 006654a0 (open): `static LogObj* volatile` in the log macro gives the exact frame, so no stand-ins are needed for it.
- 006654a0 (open): an inline getter and a direct member read are not equal for register allocation. Changing one `packet->Number()` log argument to `packet->id` took 178 wrong rows to 91; changing all of them gave 200. Test such places one at a time.
- 0077e310 (open): the frame has `and esp,-8`, which only a double with a real stack slot gives.

## PR 2711: 004c1a00 to 98.6%, 008befb0 logged (requeued hard)

- **004c1a00, symbol count:** equal-rank commutative terms (`a+b`, `x*x+y*y`) are ordered by symbol count. main's dead Pad block, already marked `// FILLER:`, only changes that count.
  - Depth 62 (or 30) fixes the squared-length load order in one Normalize, and it gives the same result at every statement position.
  - The best depth moved from 33 to 62 once the barrier was removed, so re-sweep the depth whenever the base changes.
- **004c1a00, `[ecx+edx]` order:** a pin `{ float& q = r.z; q = ...; }` in operator*, plus depth 62, also flips the `[ecx+edx]` base/index order (98.61%). That makes it a symbol-numbering effect too. It is not installed because it is new filler; the draft is in scratch as `hard_1574_pin62.cpp`.
- **004c1a00, what is left:** mulsd destination roles in three Normalize scale blocks. This is a register-allocator choice, not operand order: `x *= inv` and `inv * x` compile identically. Also left: the first two terms of r.y and r.z in one quat product, and the scheduling of the prologue prefetch.
- **008befb0, exact difference:** the original reloads x0 from 0x2c at the loop head and keeps only x1 in a register for the whole loop. Ours keeps x0 and x1 and reloads x2.
  - Putting the offsets in a local struct over 16 bytes gives them their own slots but keeps all three in xmm (33.8%).
  - Naming x0 to x2 with a loop scope lets the constants fold (29.9%).
  - Assigning a constructed `Vec4` temporary adds 6 instructions, and RTM scores 85.4%.

## PR 2710: 00b0eb80 hkGskManifold verifyAndGetPoints 8.5% to 71.3%

- **Frame 0x10 too big, and three hkVector4 slots permuted:** declare the vectors as one local struct, `struct { hkVector4 pointA, diff, normal; } r;`, and bind references to it.
  - The frame became 0x324, and every vector slot and `i` landed in the right place.
  - A struct over 16 bytes stays whole and keeps its declaration order.
- **Fail paths jumped straight to the remove block:** the original sets `eax` to 1 or 0, then jumps to a shared `test eax,eax; jne`.
  - Fix: write each switch case as a `static __forceinline` helper that returns a 4-byte POD `hkResult { int m_enum; }` by value. The caller tests `.m_enum == 0`.
  - A plain int, a goto, and /Ox, /Os and /Ob1 did not stop the jump threading.
- **Each failure test had its own tail:** the original shares one, so write `if (A || (mask & 0xc)) return hkRes(1);`. In the point-point case, the original falls into the fail block, so write `if (d2 > r) return 1; ...stores...; return 0;`. These two fixes took the score from 18.8% to 71.3%.
- **Walking pointer against indexing:** a walking pointer (`cp++`/`cp--`) scores 71.3% by bytes. Indexing `&m_contactPoints[i]` puts the prologue `lea ebx` in the right place and has fewer wrong rows, but scores 61.5%. That may be the better base for later x87 work; it is the scratch draft `hard_1475_g.cpp`.
- **`if (numPoints > m_numContactPoints)`** gives the original's `cmp esi,eax` before the compaction loop.
- **Operand order:** the source order of x87 operands changes nothing. Searched: 64 setCross orders, 48 dot orders, 63 declaration variants and 42 accessor spellings. Only `const hkReal r = ...; return r;` in dot3 at the tail call site helped, by 6 rows.
- **Still open:** x87 operand roles in the cross z term, the dots and setInterpolate4. In edge-edge, the mask bits sit in ebx where the original keeps them in memory. The function is 16 bytes short.

## PR 2709: Improve 2 Wwise functions (8 hard batches)

- 009e50b0: `sum += x` in steps, with the products in a `t[5]` array, keeps the sum in one register. Scalar products or one long expression start a new register.
- 009cf860: `__m128` arrays, unions, wrappers and inline helpers all compile the same as plain locals; only the order of the products and shuffles matters.
- 009ab6a0 (open): a `goto` label, loop, result variable or helper does not keep an error block apart from the exit; the compiler places the block itself.
- 009a0ea0 (open): the type of the table pointer in the iterator (eight forms) has no effect on whether its address is computed again.
- 009ce650 (open): the original spills in_pSrc; no natural source form was found that causes it.

## PR 2708: Improve 6 large Havok functions (10 hard batches)

- 00b13700, 00bf5d30: two address-taken locals share a stack slot only if neither one's block encloses the other's; declaration order made no difference. Scopes took 00bf5d30 from frame 0x1e4 to the exact 0x1c4.
- 00b13700, 00b1cd70: to find a frame error, list for every 16-byte slot which rows use it, on both sides; the odd slot points to the variable with the wrong scope.
- 00a543e0, 00b0d7c0: setCross has two useful forms, named members (`v1.y * v2.z`) and `set(const float&...)`; try both.
- 00b0d7c0 (open): the sign mask in stock x, y, z, w order plus the stock vector class removes a third of the wrong rows.
- 00bf5d30: a reference to the linear row plus one pointer to the angular rows gave the exact length.
- 00bee170: matrix rows used in two products, held in `const double` locals, stay on the x87 stack.
- 00b13700: a pointer loaded before the `TlsGetValue` call means a `hkDeallocateStack(p)` wrapper, not a direct `getInstance().deallocateStack(p)`.
- 00aea4c0: exact length with a low byte score: map the wrong byte offsets first. One long run means a single early decision, not many errors.

## PR 2707: Match 4 game functions (20 hard batches)

- 007c5cc0: `int n = 1; list->Resize(list->Count() + n);` gives an extra copy of the vtable pointer (`mov edx,edi`); a literal `+ 1` does not.
- 00657ba0: reading a member a second time through a pointer local (`unsigned* pc = &cur; idx = *pc;`) hides the repeat from the early optimizer; a later pass turns the reload into a register copy. The member must not be at offset 0.
- 00953280: a holder pointer kept alive past an inlined test moves the other values to ecx, edx and ebx, including the short `push ebx`/`pop ebx` around the test.
- 00664580 (open): without volatile on the result and the times the frame is right (0x1c), but the bandwidth time takes ebp instead of a slot.
- 0042d010 (open): writing the inactive-mode block first makes all registers right, but the block then stays inline.
- 006080b0 (open): reading the grid holder before the range and the type leaves 2 rows; holder and type then swap ebx/ebp.
- 00951e80 (open): `if (v == none) return -1; return v;` gives the original branch form for the minimum.
- 0064a9e0 (open): most of its old no-code helpers are not needed; without them 4 rows are left.

## PR 2706: Match 11 Wwise functions, improve 1 (15 hard batches)

- 009e3590 and its twins: a jump plus `mov` where the original has `cmovae` came from a wrong `/G7`. Check the FLAGS line first.
- 009d1250: a global pointer load a few x87 instructions too late: write the float helper in steps (`r = b - a; r *= t; return r + a;`).
- 00991aa0, 00991c00: when only the scratch registers of call arguments are wrong, read members through inline getters; each one shifts the eax/ecx/edx rotation. 00991aa0 also steps its list through a node copy (`p = cur; cur = p->next; prev = p`).
- 009c9400: one alignment nop too many before a loop came from a null test that is removed later; the natural source is a cast to a second base class.
- 009d21a0: whole-function register rotation: an early return with its own copy of the ending. 009994c0: two separate tests of the same pointer instead of if/else.
- 0099b100: a wrong saved register for a zero came from the type: integer zeros share one register, float zeros do not take part.
- 009d3650: a vtable load that must come before `fstp` needs the real `powf` from `<math.h>`, written straight into the expression.
- 00997e10: the masked diff of check.py hides jump targets; a "missing nop" was a load the original keeps inside the loop.

## PR 2705: Match 1 function, improve 7 (14 hard batches)

- 006c8420, 007ad770: which name is read matters, a Vec3 copy or its source. In 006c8420 the copy feeds the ray and the subtraction reads the source; that alone gave 40.6 -> 80.8.
- 00771390: a squared distance used in two tests is written out both times; naming the difference once changes the operand order.
- 00865100: take the difference before copying the line point, make the Vec3 operators free functions with by-value operands, and inline the lookup helper: exact frame and length.
- 00671430: read a field once at the start and keep it; one use more or less of that local decides whether `this` or the local gets ebx.
- 00bd7c50: `if (!a) a = &local;` on the parameter itself, not a second pointer, fixes the edi/ebp roles.
- 0074b650 (open): the order of plain field stores in a loop decides which constant (0 or 1) gets ebx for the whole function.
- 0066a800 (open): `GetCS()->Enter()` directly in the log macro, without a local, removes about 40 wrong rows and lets cl merge equal Stop calls.
- 00489700 (open): a flag word read in one statement and masked in the next gives `mov` plus `and`; one statement becomes movzx.

## PR 2704: Match 2 Havok functions (11 hard batches)

- 00beee20: cl drops a `test` when the `and` before it already set the flags; a block boundary that emits no code keeps it.
- 00b194f0: writing the last nested branches as one `||` condition gives separate copies of the code instead of hoisted loads.
- 00b26970 (open): 16-byte hk3AxisSweep nodes with the bits tested in the order 1, 2, 4, 8 leave 19 wrong rows instead of 75, at a slightly lower byte score.
- 00ad9c60 (open): computing the maximum into a local, adding the two result sums, then storing the maximum gives nearly the original merge order.
- 00ae4580 (open): taking each box difference through one shared float local gives the original `fstp`/`fld` reload pairs.
- 00a67d20 (open): the original pads only the plain loop, not the unrolled ones.

## PR 2703: Match 4 functions (8 hard batches)

- 00457330: what looked like link-time frame packing is a `static` function. With a caller in the same file cl loads the hidden return pointer into ebp at entry. Worth trying on other functions marked "likely LTCG". Copying the handle value into a local first (`int id = *h; WString name(Obj_GetName(id));`) puts the object into the dead argument slot.
- 00615360: one swapped mulsd in a vector product was fixed by a by-value `operator*` that copies and then calls `mul4` written on `(*this)(i)`.
- 007d5a60: give the range function a visible noinline body, so cl knows the iterator does not escape (the matched sibling 007b6800 had the whole shape).
- 004c9bd0: write a division in both arms of the `if` instead of dividing a `?:` result, and reuse the pointer (`++last`) instead of making a new one: 53 wrong rows -> 5.
- 004b17a0 (open): a branch into the middle of a later test is often `t = 0; if (c != 0 || a != 0) t = Find(...); if (t == 0) { if (c == 0) ... }`.
- 005f55a0 (open): for a clamp that ignores y, copy the vector, set y to 0, clamp with the normal member, put y back.
- 005d9f20 (open): extra `movaps` copies of a float come from a small struct with a user copy constructor passed by value.

## PR 2702: Match 2 Havok functions, improve 3 (12 hard batches)

- 00b70e70: `typedef hkReal hkSimdReal`, passed by value and copied into a local `hkReal`, with the stock FPU helpers and RTM: 49.5 -> MATCH. The same set did not help 00ad7790, 00b44e90 or 00afb2e0.
- 00a424a0: `hkSimdReal` as a small struct instead of a typedef made the filler unnecessary; values held across a loop do best as `double`, used directly.
- 00c1f260: try RTM first when the original has `fld st(1); fmul st,st(2)` where SP1 gives `fmul st(0),st`. If a vector's slots are shared with later scalars, write it as separate scalars.
- 00b44e90: the written operand order of an x87 product has no effect; only `.x` against `(i)`, types and the number of symbols matter.
- 00b12630: reading a pointer member again into new locals later in the function restored the length.
- 00aa3080: copying with two advancing pointers (`*d++ = *s++`) instead of indexing fixes the register set-up before the loop.

## PR 2701: Match 4 Havok functions (7 hard batches)

- 00a721a0: a struct field that comes from a call: read it into a local first and store it last, the other fields in member order.
- 00af6830: return blocks follow the source order; a check written inside the switch before `case 0` and `case 1: return 0` puts the `return 0` epilogue last. Loading the first element before the outer loop and again at its end raises the loop pointer's register priority without a barrier.
- 00a869f0: reading one call argument into a local before the call swapped ebx and ebp around the virtual call.
- 00b3f260: a single-use local gets moved down to its use; reusing one of its operands for a later value keeps it early, so `volatile` is not needed. Mask in place (`lsh &= pm;`), and mind the order of independent locals (sign before exponent).

## PR 2700: Match 5 functions, improve 3 (18 hard batches)

- 009d9090 (cl 13.10): a "pure register rotation" can come from a static callee that takes an argument in a register. If the callee uses a register the caller never pushes, put its body in the file as `static __declspec(noinline)`.
- 009d30e0: dead-looking copies to the stack that are overwritten later can be two locals in separate scopes sharing one slot.
- 00999680: a loop test that stays at the top is a loop on an end flag, `while (!bEnd) { if (res == 1) ... else bEnd = true; }`. A local in the wrong parameter slot can mean the other parameters are one struct by value.
- 009d7f00, 009e50b0: single-use values are moved down to their use; small local arrays (`__m64 l[2], r[2]`, `float t[3]`) make them evaluate at once and give the original spills.
- 009d7f00: a count kept in eax to the end means the function returns it; `void` -> `unsigned int` fixed all registers.
- 00895450: a 64-bit resource id is a union of `unsigned __int64` and `lo, hi`: compare and assign the 64-bit value, let the copy constructor write `hi` first. `Id x; x = a[i];` and `Id x(a[i]);` load the halves in a different order.
- 006f26e0: two address members (10 and 18 bytes) in a struct of their own with its own `operator=` fixed the frame and the registers of the later array loops.
- 006ae9b0: `h = n ? n->handle : 0; if (n) InterlockedIncrement(...)` in a temporary handle moves the null branch out of line.

## PR 2699: Match 4 library functions, improve 2 (22 hard batches)

- 00b86f12: a list pointer in ecx, reloaded right before a call that seems to take no arguments, means that call is a member of the same object.
- 00ba808a: `mov eax,[head]; test eax,eax; mov esi,eax` is a head read twice in the source: `n = l.head; if (l.head) { do { ... } while (n); }`.
- 00baf4c2: wrong register for the walk pointer of a strided sum: write `s += p[j * stride]`, not a hand-made pointer.
- 00b7e991: swapped compare operands follow the source (`next != i`); repeat `arr[j].field` at each use instead of naming a pointer, and set the result pointer in both arms.
- 00ba2ef7: `!x ^ !y` folds to `x ^ y`; `(bool)!x ^ (bool)!y` keeps neg/sbb/inc on both sides (278 of 281 bytes, registers still differ).
- 00b99f33: which zero register is stored into address-taken locals follows declaration order.
- 007bb1e0: `float& t = total; t += amount;` fixes the operand order of one addsd.
- 00ad43a0: a filler-free draft has fewer wrong rows (156 against 237) but a lower byte score, so it is not installed; the retry loop comes out right with `numBodies * 0x80 + 0x90` written in place and a by-value int max helper.

## PR 2698: Match 10 Havok functions (13 hard batches)

- 00b3d020: a loop over matrix columns with a copied rotation is an inlined stock helper. The header and body of a matched sibling (00ab4ac0) gave the frame and the x87 order at once.
- 00a912f0, 00b35310, 00a704f0: `hkBool` as a class with `operator=(bool)`, passed by value to inline helpers, fixed a misplaced `push ebp`, a shrink-wrapped `push edi` and a float stored through esp.
- 00bd9310, 00a4f590: calling `getSize()` twice, or computing a difference once in the test and again in a local, decides which register is changed in place. Try it before any use-count knob.
- 00a6a900: `and eax,0xff` instead of `movzx` is a 16-bit local masked in place (`id &= 0xff`) and passed by address.
- 00a888c0: a load scheduled too early was a read through the new object, `child.getParent()->getShapeKey()`.
- 00b3ab80: stores ahead of a parameter load: put the call result in an `int` local, then store it.
- 00b65430: cl joins switch tails only when every case ends the same way: last member store in each case, then `break` to one common `return`.

## PR 2697: Match 10 functions, improve 6 (18 hard batches)

- 00ac0370 is RTM code: the RTM tag plus the stock `hkArray` and vector helpers replaced all of its joins and pins.
- 00ae3db0: writing intermediate results into the already declared `r` instead of new block locals, together with a `const double` element read and `setZero` through one zero vector, gave the exact frame. The `align(16)` on the array was wrong.
- 00ae16a0: `hkSimdReal` arguments for the scales let one helper set serve both bodies (69.6 -> 94.7).
- 008cc0f0: build an input struct as a temporary by its constructor in the call when its field stores come too early.
- 00774bb0: `T** p = member; return *p;` inside the getter, with the arguments written straight into the call, fixed the scratch registers at every call.
- 009cd010 (cl 13.10): `unsigned int uSize = sizeof(x); memcpy(dst, src, uSize);` swaps the `lea edi` / `mov ecx` before `rep movsd`; a struct copy does not.
- 00a604d0: a pointer and its stride as a small object with `operator[]` reloads the pointer after the null test, without `volatile`.
- 00b4bd90: two calls that differ in one argument were one call with a `?:` argument.

## PR 2696: Log and lessons for retry2_3090 (0095bc00 foot IK)

- **The header note is stale:** main's file already compiles to `sub esp,0x7d4`, so the frame is not 16 bytes short.
- **What is actually wrong:** one instruction (4 bytes) is missing in the second bone-flag loop of the inlined `makeChildrenLocalSpace`. Everything after that loop runs at -4 bytes against the original, so it scores almost nothing. Fixing that loop alone should line up about 0x390 bytes right after it, and more after that.
  - The original keeps the loop counter in eax and leaves dead copies of the flag address (`mov ecx,edx`, `add ecx,eax`, `lea ecx,[eax+edx]`).
  - 9 loop forms were tried. Only `if (f&4) f|=2; if (f&4) f&=~4;` moves the counter to eax and gives the closing `lea`, but it adds a second test.
- **Operand order:** in SSE2 scalar code, commuted `*` and `+` compile to identical bytes, because VS2005 canonicalizes them. Compares are different: `a < b ? a : b` with arguments `(vert, pelvis)` fixes the `comisd` order at both pelvis Min sites. That draft is `matched/scratch/retry2_3090_a.cpp`, and it scores the same until the drift is fixed.
- **Keep the macro:** moving the six bone write-back blocks into a `__forceinline` function shrinks the code by about 400 bytes (8.4%), so the macro form is the closer one.
- **Tools:** `retry2_3090_delta.py` shows where the byte offset between ours and the original changes, and `retry2_3090_view.py` gives an aligned diff for a range.

## PR 2695: 00657ba0 Netlib_ProcessPendingSlots 34.0% to 94.2%

- **The jump is mostly length realignment:** reading `NetSvc* svc = g_netSvc;` before the `cur >= count` test makes the function 468 bytes, the original's size. Instruction agreement stays at about 94%.
  - Reading `svc` after the compare instead gives the original's svc-then-entry order (insn 94.5%), but it scores lower by bytes. That version is in scratch as `hard_1568_t2.cpp`.
- **Check knob leads with insndiff:** the `J_(pending != 0)` result of 82.5% that knobs found was alignment only. It adds `test/setne/test`, which the original does not have. main's pending test was already right.
- **Still open:** the original reads `cur` into eax for the compare and copies it to ebp only after the `g_netSvc` load. None of these moved it:
  - int or unsigned for cur, count and idx
  - plain and const-ref getters
  - loop forms
  - a forceinline `Slot(idx)` helper
  - RTM

## PR 2694: 004c1a00 to 98.1%, 00bf5d30 logged (requeued hard)

- **004c1a00, the original's `prefetcht0 [ecx+eax]` against ours `prefetcht0 [ecx]` after every static-identity store:** split the guarded static from its stack copy. Put `const Quat& idRef = Quat::Identity();` at the top, so the guard stays first, and `Quat identity = idRef;` after the `_ReadWriteBarrier`. The prefetch is then no longer held back.
  - Moving the whole `Quat identity = Quat::Identity();` later moves the guard block with it, and the score drops to 6-97%.
- **004c1a00, other findings:**
  - RTM gives the same bytes as SP1, so this is SP1 code.
  - Normalize through a `double` scale drops the float rounding of `inv` (31%).
  - The real size is 9085 bytes, not the table's 9056.
- **00bf5d30, extra 0x20 of frame:** this is two spills, `i` and `v`. They sit at +0xC inside vector-sized slots among the 24 aligned hkVector4 temps.
  - Use counts and the scope of `i` did not move them, so treat this gap as unreachable through use counts.
  - The index IVs are rotated: edx/esi/edi = matrix/lin/ang, where the original has lin/ang/matrix.

## PR 2692: hard: 00664e20 PortAddress ctor/dtor MATCH

- **Late byte store:** the byte store of an inlined Assign was scheduled after `push esi; mov ecx,edi`, while the original has it before `push 0`. Writing it through a reference local, `{ char& q = name[0]; q = 0; }`, moves it up (90.6% to 96.0%).
- **Pin only the late store:** `push 0` then came before the first dword store. Pinning that store too, `{ unsigned& q = value.port; q = a.value.port; }`, gives 100%. Pin only the store that comes out late; pinning more stores was worse.
- **No effect:** reordering the Assign statements, operator=, by-value or by-reference EpVal arguments, and `__forceinline` (90.6% or lower).
- **sink.py output:** sorting it with `sort -k3 -r` puts a 100.0% line below 9x.x%. Check the `--best-out` file with check.py instead.

## PR 2691: Log and lessons for hard_1026 (00a9cd90)

- **What is left:** all 6 wrong instructions come from one x87 stack layout. It forms where the two branches of `l2 ? sqrtInverse(l2) : 0` in normalize3 meet.
  - On the zero branch, the compiler reuses the 0 that setIdentity left on the x87 stack, as both the inverse length and the w of setCross.
  - The original reloads z, x, the 0 (`fldz`), then y. Ours reloads z, the 0, x, then y. That costs one extra `fxch`.
- **Accessor form moves this layout:** the all-`v(i)` setCross of matched sibling 00a9c840 gives a different wrong layout. None of the 4096 `.x`/`(i)` combinations beat the current file.
- **No effect at all:** product operand swaps (64), named component locals in every order (including a named zero), and 0 to 32 dummy symbols. Unlike other functions, this layout does not depend on the symbol count.
- **Next idea, not yet tried:** a normalize3/sqrtInverse shape whose zero branch does not reuse the setIdentity zero, for example a separate `hkMath::sqrtInverse` with its own zero test.

## PR 2690: far_385: 2 matches (005e7ff0, 006511a0)

- **005e7ff0, all four callee-saved registers swapped in pairs (ebx/ebp and esi/edi):** this came from an early `return false` inside a for loop. Writing it as `bool ok = true; for (..) { if (!parse) { ok = false; break; } } return ok;` gives the original register assignment and keeps `mov al,1` / `xor al,al` on the two exits. About 110 variants of statement order, types, helpers, references and knobs did not move it. `!= true` fixed esi/edi but dropped the `mov al,1`. So the shape of the return path is what decides the registers.
- **006511a0:** porting twin 006430e0 directly was not enough, because this message is larger (0x40 bytes) and its ctor stores 1 into a byte field.
  - Once the layout was right, the base fields were stored in the right order: a bool at +0x10, `Hd{0,0x80000000}` at +0x18, and an intrusive list at +0x20.
  - The empty list is a struct whose head points to its own sentinel node, and the sentinel points back to the list (`this` in the init list, warning C4355).

## PR 2689: hard: 00664e20 to 90.6%, 0090f600 to 90.8%

- **00664e20, the early global-pair load:** a global pair loaded too early in the prologue is not caused by the variable order. Passing the pair through a by-value constructor fixes it: `PortAddress(Port pp, Ip a)` called as `Port p(port); PortAddress a(p, g_ip);`. This took it from 50.3% to 90.6%. Every store-order permutation stayed at 50.3%.
- **00664e20, class shapes:** for low-scoring Netlib functions, copy the class shapes from a matched sibling that calls the same functions (here 006650c0). They beat structs rebuilt from the asm.
- **0090f600, merged arms:** this is "three arms merged into one tail, the first kept apart". Write every arm in the same named form, `const Color& t = Tint(c); s->DrawTinted(..., t, hud, 1);`. Only the first arm needs a different expression to stay apart. A `bool` passed as the float argument keeps it apart, but gives movzx/cvtsi2ss where the original has fld1.
- **0090f600, forms that don't stop the merge:** all of these merged all four arms. `HUD* h = hud`, `HUD*& h`, `this->`, `float f = 1`, a separate pointer, an int index, a ternary float, forceinline or inline helpers per arm, a switch, and a flat else-if.

## PR 2688: hard: 00c0c220 to 16.1%, 008befb0 and 00b26970 logged

- **00c0c220, the horizontalAdd3 sites:** the jump in instruction match from 14% to 62% comes from only two horizontalAdd3 sites, both `tau * q - v.horizontalAdd3()` (cases 9 and 12). With J_ off at those two sites the code comes out 48 B short, so the length has to be made up elsewhere. matched/scratch/hard_004_base.cpp has one `HA1`..`HA7` macro per site for per-site tests.
- **00c0c220, the hkSimdReal typedef:** `typedef hkReal hkSimdReal` instead of hkReal on any single helper line gives byte-identical code.
- **00c0c220, insndiff limits:** on this switch, insndiff.py shows fake block moves of 400-600 instructions, because difflib is confused by the repeated row code. The case order already matches the jump table.
- **008befb0, slots that won't move:** the j0/j1 x-offset slots (0x2c/0x30 swapped) and the loop's xmm roles don't move with local count (0-8 extra), named temps, store forms or loop shape (about 280 variants). The leftover is probably not in the loop source.
- **00b26970, two errors that cancel:** the existing file has two errors that cancel out in size. The cell is a 16-byte hkpBpNode, not 0x18, and the bit tests run 1,2,4,8, not 1,2,8,4. A corrected base is in matched/scratch/hard_1023_c.cpp.
- **00b26970, the open bias:** the loop node pointer bias always lands on an m_handle offset (0xc/0x1c/0x3c), never on the original's 0x24. This is the same open problem as 00b26bb0.

## PR 2687: 1 match (005cf3a0), 1 improved, 3 logged (second rounds)

- **005cf3a0, a handle lookup result stored in a different slot from the volatile entry's `obj`, plus an extra else block:** this came from `return J_(e.obj)`. Writing `if (a == b) return const_cast<HandleEntry&>(e).obj; return 0;` puts the result in the `e.obj` slot and spills it right after `test edi,edi` (43.9% to 97.7%). The ternary, plain `e.obj`, a result variable and the `a != b` forms all scored lower.
- **005cf3a0, eax/ecx/edx rotated in every `CastRay`/`CastShot` argument setup:** use a by-value `Info* Inf() const { return info; }` getter at all four `->info->high` sites (97.7% to 100%). It must be all four sites: any single site gave at most 99.8%, and a getter returning the bool directly gave 94%.
- **00657ba0:** the original tests `r == 0` and lets the success block fall through. Written that way, ours lost `&op` from ebx and the zero from edi, until `IsPending` became `volatile bool pending; bool IsPending() const { bool p = pending; return p; }`. 15 other forms kept the wrong registers.
- **00657ba0, `mov eax,[entries]; ...; lea edi,[edx+eax]` where ours had `add edi,[mem]`:** bind the element twice (`Entry& e1 = entries[idx]; Entry& e2 = entries[idx];`). About 30 spellings with a single binding gave identical code.
- **00687630:** about 700 variants compiled byte-identical: declaration order and scope, statement order, loop forms, early returns, compare forms, named or anonymous temps, and noalias on each callee. Extra uses that emit no code (`x = x;`, `{T& q = x; q = x;}`) never moved a slot. Use counts are taken after optimisation, so a slot swap needs a real load or store.
- **005da6c0:** the original's registers already match ours. Only the load order differs, so it is probably set by the scheduler, after register allocation.
  - A plain local struct that never has its address taken is split back into scalars and changes nothing. Once a member's address is passed, it acts like memory.
  - With every local in memory, cl loads the second operand of `a + b` first, whatever the source order.
- **005e2930 (open):** the reload order of two loop-carried xmm values after an outlined `operator=` call did not respond to component order, scopes, knobs, or 0 to 16 dummy symbols.

## PR 2686: Logs and lessons for 6 Havok near-misses (13 batches)

- **x87 commutative operand order** (`fld a; fadd b` against `fld b; fadd a`) does not respond to source rewrites. `x += a.x`, `x = a.x + x`, `(*this)(i)`, `pq[i]` and `q.m_vec.x` all give the same code. This held for 00c09730 (500 forms), 00b45780 (81 forms) and 00be3ff0. Only the symbol count moves it.
- **00c09730:** the dummy-reference effect repeats every 8 here (counts 8, 16, 24 and 32 equal the base), so the earlier mod-32 rule is not the whole story.
- **00be3ff0:** one *unused* `const hkReal&` in the inlined getAngularDiag fixes 2 of 9 rows, while 63 combinations of *used* named refs change nothing, so the two kinds count differently. A knobs pin on setMul4 `.y` gives 99.05%. Both are filler, so neither is installed.
- **00b63610:** the switch register does not change with a local `type`, a ternary, the arm order, the stock `hkEnum<hkShapeType,hkUint32>` member, or `getType()` through hkAlignedShape. The cause is elsewhere, perhaps in the scheduling of the hkMassProperties zero stores.
- **00bed6f0:** the stack slots of compiler-made pointer IVs do not move with use-count edits of the source names.
- **00b2ca40:** `planesOut.clear()` after `setNeg4(plane)` copies the original's load order, but the esi/edi swap stays and the score gets worse. SP1 scores 12.9%, which confirms this function is RTM.

## PR 2685: 1 match (0072d680), 2 near-misses logged

- **0072d680:** the original loads `this` for the last call from the `svc` slot (0x3c), not from `user`. So `svc` is that call's real receiver. Making `SetStateTransition` a `Svc` method keeps `svc` alive to the end. That fixed all four slots and the `lea` order. The old `volatile`/`svr` stand-ins and the `User* user = user_` copy were then dropped. **Rule:** when a final call's ecx comes from another variable's slot, that variable is the receiver.
- **0072d680:** check.py reported MATCH while constcheck still flagged a wrong string (`"net"` instead of `"srm:playeradded"`). Run constcheck before installing a file.
- **0054bab0:** the operand order of the products in `Row(0).Normalize` did not respond to any source form, copy chain, or dummy count from 0 to 13. Counts of 15 or more made it worse. Next idea to try: the store order of the matrix before it (SetQuat/Mul), not Normalize itself.
- **008befb0:** hoisting `(float)(w*3)` out of the loop cost 2.5%, and naming the per-j x values cost about 80%. The loop's original inline `Set` form is right. The 0x2c/0x30 slot swap is decided in the x87 sequence ahead of the loop.

## PR 2684: 2 improved, 3 logged (retry2: Wwise biquad 29 to 47%)

- **009f5660, cl 13.10 (Wwise):**
  - Without /Op this compiler reassociates floats freely. Declaration order (719 orders), join store order and sum operand order (`a+b+c` vs `a+(b+c)`) changed nothing, so don't search float expression forms with this compiler.
  - Normalising in place (`a0 = 1.0f / a0; b0 *= a0; ...`) saved 12 bytes.
  - No inline asm is needed here.
- **005cf3a0, `mov eax,[cnt]; test; jne` with `add eax,1; mov [cnt],eax` in the else arm:** write a plain `b442 = b445; count++;`. The old ref-pin filler blocked it.
- **005cf3a0, an `fstp/fld` round trip before `fsubr`:** this came from fillers (`J_` on the delay, `VOL_` on conf). Plain `delay = (float)(d - o->GetElapsed() * 100.0); conf = 1.0f;` gives the original order.
- **005cf3a0, a `jne` to the shared `mov byte [b443],1` of an earlier case:** negate the test so the long arm falls through: `if (!isTypeTwo(..)) {...} else b443 = true;`.
- **0066a800:** when `remaining` is address-taken only by an inlined const-ref `Min`, SP1, RTM and LTCG all keep it in ebx. Moving the loop into an inline helper does not keep it in memory either.
- **00af6b00 (RTM):** the stack slots of local arrays follow neither declaration order nor block scope. All 24 orders gave the same layout.
- **00bf5d30:** scalar locals of an inlined loop land at +0xC, in the 16-byte gaps between aligned vectors. Neither inlining nor hoisting moved them.

check.py was re-run on both changed files. This PR adds no inline asm.

## PR 2683: hard: 00c1f4c0 to 77.7%, 00ac0370 and 00ae3db0 raised

- **Frame alignment:** `and esp,-8` where the original has -16 is fixed by `__declspec(align(16))` on one plain float array. This leaves a gap above that array (00ae3db0).
- **x87 forms don't follow term order:** in the forms `fld v; fld st0; fmul [t]` and `fld t; fld v; fld st0; fmulp`, the term order in the source has no effect. The original even has them swapped between two inlined copies of the same helper (00ac0370).
- **Copy order at the loop top:** swapping two copy statements (`in.m_bodyA = in.m_bodyB;` before `in.m_transformA = ...`) fixes swapped eax/ecx loads (00ac0370).
- **`js` instead of `jl`:** `test eax,eax; js` comes from `!(m_capacityAndFlags & 0x80000000)`, not from `>= 0` (00ac0370).
- **J_ on locals feeding a call:** J_ on the v0/v1 locals of _setTransformedInversePos fixed the schedule of the setCross call after it. Row 0 is still +4 B (00a73d70).
- **Array size moves its slot:** a float array that sits too low moved after declaring it `float mass[4]` instead of `[2]` (00c1f4c0).
- **Local count changes register choice:** an unused `double td = t;` plus a hoisted `float e = 1.0f / t;` changed register allocation in the pow loop, for +6.6 points (00c1f4c0).
- **Dtor reload (008cc0f0):** the two extra bytes are the dtor-site `g_world` reloads, where the original uses `mov eax,[g]; lea ecx,[eax+0x130]`. A World* local, a ref, inline unlock(), getLock() or a base-class lock had no effect.

## PR 2682: hard: 0095bc00 foot IK to 26.7%

- **Quaternion w lane:** a missing `addsd [0.0]` on the w lane comes from writing `r(3)=...; m_vec=r;`. Use the stock form instead: `m_vec = vec; m_vec(3) = real;`. Together with x,y,z,w member helpers this took the score from 21.3% to 25.4%.
- **getSimdAt:** `getSimdAt(3)` returning a one-float `hkSimdReal` struct (with `operator hkReal`) fixed the per-chunk lengths. The size went from 18987 to 18969 B, and the instruction alignment from 40% to 74%.
- **Operand order:** `const hkVector4& bt = b.m_translation;` before setRotatedDir flips `[eax+ecx]` to `[ecx+eax]` (+0.5%).
- **No effect at all:** factor swaps in setCross/dot3, setMul4 argument order, minusHalf as copy/ref/assign, and hkArray const operator[] overloads.
- **Handle entry trade-off:**
  - As its own local, the frame is exactly 7D4h, but the store/reload disappears (9.7%).
  - Volatile stores plus a barrier bring the store/reload back, but the slot gets shared again.
  - A fully `volatile` local adds about 600 B.
- **Tool:** matched/scratch/hard_011_calls.py prints the byte and instruction drift at each call. That finds the shifted region quickly in functions with repeated near-identical blocks, where insndiff's alignment breaks down.

## PR 2681: Improve 3 large Havok functions (3 hard batches and a follow-up)

- The marked asm timer instead of `__rdtsc` fixed the frame of 00b69fb0 at once (0x604 -> 0x564).
- Scaled-vector helpers: `const hkReal& rs = s; const double r = rs;` gives `fstp [t]; fld [t]; fld [x]; fmul st,st(1)`; without the reference the store is folded away.
- Named `const double` components fix cross, rotate and normalize in 00b69fb0 (load order follows declaration order); in 00b13700 the same change everywhere made things worse, so test each site separately.
- A transform with its own slot at the end of the frame -> declare it at function scope (00b13700, 0x4a4 -> exactly 0x4e4).
- `mov edi, ecx` at a loop entry can mean the flag was copied into a new local.
- A scalar min needs the limit as double for the compare and as float for the store: `fld st(0); fld [d]; fcomp st(1)`.
- `(flags & MASK) == 0` gives `test; js`, `>= 0` gives `cmp; jl`.

## PR 2680: Improve 3 Havok functions, clean 00b6fef0 (5 hard batches and follow-ups)

- Let the Havok math helpers take and return `hkSimdReal` by value (`setMul4`, `lengthInverse3`, `lengthSquared3`, `dot3`, the parameter of `sqrtInverse`), and `set` take const references: 00b2eb10 from 50 to 64, and no filler needed in 00b6fef0.
- `fst qword [slot]` through a whole Havok function -> RTM together with at least one real `for` loop (00a6ecb0).
- An "axis setup" block that appears three times can be one inlined function called in `for (i < 3)`; the compiler unrolls it.
- `x = c ? -MAX : a - b` makes `-MAX` a double constant (`fld qword`), `if`/`else` gives `fld dword` (about 100 rows in 00a6ecb0).
- Two early branches into the same code -> one shared block with a `dist` variable; two tests with one exit block -> one `if (a || b)`.
- A flag as `hkBool f = (x >= 0) != bool(flip);` against a cast and xor: 274 -> 236 wrong rows (00c18080, not installed because it scores lower).
- An accessor that returns a small enum wrapper by value stops the compiler from replacing the read by the case constant in a switch.
- 00624010: local objects of 16 bytes or less got their own low slots; only larger ones shared slots with the big local buffers.

## PR 2679: Match 009719f0, 0066df20 to 99% (5 hard batches)

- A value stays in a register across a small call -> the compiler could see the callee: give it its real body with `__declspec(noinline)` (0066df20, 71.9 -> 98.9 in one step). In 00701f40 a real body did the same as `noalias` on the declaration.
- A copy loop with the base and offset loads swapped -> another instance of the same loop in the function changes the operand order, even one that never runs (009719f0).
- Element copies of byte flags -> plain `a.flag = b.flag`; copies through an `unsigned` local rotate the scratch registers afterwards.
- Inlined normalize: `const double s = inv, first = x; x = first * s;` fixes the factor roles of the first product (0096eca0).
- A helper `Turn(a, v, b, half)` for `a * v * b` fixed the scratch registers of a later call sequence that separate multiply calls left wrong (00701f40).
- Handle lookups: one helper form everywhere, read the object, read the tag, store the object, copy the handle, store the tag, compare in 64 bits; this replaced most special helpers of 0088aaf0.

## PR 2678: Match 6 functions, improve 1 (17 hard batches)

- The volatile lazy log pointer (`static T* volatile`) again: it finished 0069dd10, 0069da20, 00691400 and 00648620. A struct that only groups locals to keep dead stores or fix the frame is a stand-in for it. Once it is in, retest every older volatile on fields and buffers.
- Two /GS shadow slots (`this` and a parameter) swapped -> write the log macro as a plain `{ }` block, not `do { } while (0)` (00698540).
- Dead stores of a temporary object that is copied into a member -> a setter that takes it by value, `SetDest(UserId())` (00691400).
- A loop pointer `lea` before an unrolled block of zero stores -> the zeroing is inside the following loop (`load[i] = 0`), the compiler splits it out (00648620).
- Rotated registers in an element copy loop -> the canonical Array/Vec helpers from 00492030/00458450: a global `operator new[](bytes, AllocDesc&)`, a count-down copy loop, `int& r = reserved; if (n > r) r = n;` (008b3970).
- Wrong guard registers or float order around a call -> visible noinline bodies for the small callees, here the map iterator's `operator++` and `Vec3::LengthSquared`; the last register came from an inline member `other->IsA(type)` (0086f3d0).
- One variable used for two unrelated values changes the slot order: splitting it into an id and a pointer fixed most low slots of 008d1820.
- 00bf06c0: a natural version (no slot struct, no joins) has 256 instead of 1305 wrong rows with registers and stack masked, but scores 8.5 because its frame is 0x10 too big; we go on from that one.

## PR 2677: Improve 4 large Havok functions (3 hard batches and follow-ups)

- A type getter that returns `unsigned char` for table bytes fixes the register and spill of the table pointer; its `operator bool` also needs `? true : false` (00a8ea10, 82.8 -> 99.9).
- Look for matched functions in the same source file first: the helpers of 00b09360 and 00b070f0 gave 00b09ac0 its exact prologue at once.
- `switch (f())` gives `sub eax,1; je; sub eax,1`; two `if` tests on the result give `cmp`.
- Index the member arrays directly with a local `n` (`m_a[n]`, `m_a[2]`); a helper that takes the array pointer changes the base register and the offsets.
- Rotating a vector into a second local and copying it back (`vr = R*v; v = vr;`) gave the missing 16-byte block (00aff990, 20.4 -> 47.0).
- How often a small struct copy is read decides whether its stack slot is shared: reading the merged byte from the local copy moved the frame from 0xe4 to 0xf4 (00aff990).
- x87 operand order depends on how many inlined value locals come before the spot: `v.x` or `v(0)`, or one named local, can flip code far below.

## PR 2676: Match 00adc150, 00b1b430 to 99% (8 hard batches)

- The asm timer in a `__forceinline` helper replaced the old rdtsc tricks in 00adc150 and 00b1b430; in 00a7e430 and 00b5ba00 it did not improve the score.
- The order of independent assignments decides register pressure: reordering stores fixed `add eax,-1` and a word reload (00adc150).
- A nested `{ }` around late address-taken locals lets them share slots with earlier temporaries (00adc150, 96.7 -> 100).
- Accessors that return a value (`getRadius()`, `getW()`) compared with direct members, and `operator()(i)` compared with `.x/.y`, change x87 operand order in code far away (00b5ba00).
- A real `hkLocalArray(n)` constructor evaluates its argument before the member stores; a separate `init(n)` does not (00b5ba00).
- Two identical tails with inline asm merge only from the instruction after the asm block, so a jump back to the start of a tail means one common tail in the source (00aa98b0).
- `__declspec(align(16))` on a local struct type can add 16 bytes of frame (hkStepInfo in 00b1cd70).
- 00a7e430: with the asm timer and no tricks every instruction is right but the slots are rotated (97.4); the installed 99.0 has one product reversed.

## PR 2675: Match 4 small functions (19 hard batches)

- How a product is grouped decides which fields are cached: `x + sx*sy*z + sx*y` reads `sx` from memory twice and frees a register, `(sy*z + y)*sx + x` keeps it in one (005d9920).
- An extra `lea` of `&next->next` reused by the inlined unlink, plus one loop-alignment byte -> a null test on the iterator before the step, `if (n) n = n->next;` (0069d700).
- eax/ecx rotated around a field used in two arms -> a by-value getter in each arm, no shared local (00421e70).
- `this` and a pointer parameter copied in the wrong order -> pass the pointer as a one-member by-value class (0093d100).
- `return a == b ? obj : 0` and `if (a == b)` give the same code; `if (a != b) return 0` moves the null arm (0086e480).
- `mov r,[m]; and r,0ffffh` instead of `movzx` -> a volatile read masked in a second statement (00489700).
- `memcmp() == 0` with a bool result compiles to `test; sete`; an int result adds a zeroed register (00660d60).
- 0048ae10: the header read as `*(p - 5)` instead of `*(hdr - 4)` gives the original address form, but changes which value is spilled.

## PR 2674: Match 9 functions, improve 1 (19 hard batches)

- An unrotated loop with a byte-offset counter and `begin` hoisted out -> a real `std::vector` (`_SECURE_SCL 0`, `/MD`): `for (int i = 0; i < (int)v.size(); ++i) v[i]`.
- Constructor constants held in registers (`mov eax,3`) -> the member's own constructor sets the value and the derived body sets it again. Vtable first with a zero register above it -> a novtable base with zeroed members (0061a9a0, 006461a0).
- A store between `test` and `je` -> write it separately in both paths, not once before the `if`.
- Arguments in xmm registers -> a `static __declspec(noinline)` function with small callers in the same file, and `// FUNCTION: <addr> <mangled name>` (006e70c0).
- A tail `jmp eax` after the stack teardown -> the virtual and its wrapper both take a stack argument that is passed through (00571850).
- Bit set/clear -> a small `{int byte; unsigned char bit;}` built from the id, `1 << p.bit` in each arm; a `const unsigned&` to the byte index declared before the base pointer fixes the index/base order (004eafd0).
- Swapped register pairs -> one result variable (`int r = 1; ... r = 0; return r;`) instead of separate returns, or the test result in a named `bool` (008736b0, 004509b0).
- `mov eax,[ecx]; mov ecx,[ecx+4]; ret` -> a volatile read of an 8-byte entry that returns only the first field (0046b820).

## PR 2673: Match 8 functions, improve 5 (20 hard batches)

- A 1310 file without a `// FLAGS: /O2 /Gy` line is compiled with the wrong flags: adding it moved the new source of 00991c00 from 37 to 97.6.
- Result variable on the stack and an import pointer in its register -> give every switch case its own end code and `return`, and put the else branch after the `if` (009bdaf0, 8 -> 100).
- An output pointer that must stay in its own argument slot -> copy it to a local in the caller and pass that local to the inline helper as `short*&` (009d87c0, 7 -> 98); computing the read pointer before the first store gave the rest.
- Scratch registers wrong at `X(this->Vf(a), b, c)` -> check which call the pushes belong to; look at the `ret N` of the next callee (009b6200).
- `mov ecx,esi` copy of a list end, or `mov eax,ecx` before `rep movsd` -> a named local (`e = arr.End()`, `uSize = sizeof(...)`) (009c5ae0, 009bbc20).
- cmov in cl 13.10: `n = a; if (a >= z) n = z;` gives `cmovae`; a ternary into another variable gives `jb` + `mov`.
- Copy the class and helper forms of a matched function with the same body first (009905f0, 0099a2a0, 009c4a70, 0098bb70), including `Iterator` returned by value.

## PR 2672: Match 0093ae50 and 00669dd0, 2 new files, improve 2 (5 hard batches and a follow-up)

- A lazy static log pointer checked twice around a lock must be `static T* volatile` (or a volatile global), read inside a `__forceinline` accessor: this alone finished two near misses. It keeps dead stores of other locals, reloads escaped locals and corrects slot sharing (0093ae50, 00669dd0).
- A partial that only works with a volatile local or a no-code join -> look for a real volatile elsewhere in the function: one volatile access changes slots and dead stores everywhere in it.
- A byte passed by address through an inline by-value parameter (`WriteTag(m, 0x55)`) gets a 4-byte slot and can reuse a dead parameter; a plain `char` local is packed (0093ae50).
- One variable used in two loops, `Change* c;` declared outside, can give the original's single spill slot.
- A switch case that jumps past everything after the switch -> `continue`, not `break` (frame and velocity register of 00ad60d0).
- Large Havok function -> copy the helpers of a matched sibling first: 00ad60d0 had the right structure on the third compile.
- A reference local that is really used, `hkVector4& lin = motion->m_linearVelocity;`, fixed the load order of the gravity add.
- A small component loop written out by hand can add 0x20 missing frame bytes (00626b60).

## PR 2671: Logs and lessons for 3 batches (0077e310, 004fe1f0, 007b97d0)

- **007b97d0, an xmm register swap in a rotate:** cl reorders the operands of a float dot or matrix product, so their order and form had no effect. The order of a member-wise copy into a local did matter. `Vec3 w; w.y=v.y; w.x=v.x; w.z=v.z;` gave the original's register for each component, where the copy ctor did not (+1.0). A second copy wanted member-wise x,y,z order (+0.4). When xmm registers are swapped, try all 6 copy orders with sink.py.
- **007b97d0, `comisd xmm0,xmm1` with the constant and the difference swapped:** write `g_clock->time - *t > 0.25` through a named `double age` (`(age = ...) > 0.25`).
- **007b97d0, `xor ecx,ecx` (i=0) stored before the loop pointer spill:** write `int i; double* t; for (i=0, t=times; i<count; ++i, ++t)`. `double* t = times; for (int i=0; ...)` gives the reverse order.
- **0077e310, the `and esp,-8` double-align frame:** VS2005 decides it with a heuristic over the double stack accesses. `__declspec(align(8))` on a local or struct restores the frame, but it reserves ebp as frame pointer and loses the `xor ebx,ebx` zero register (29.5%), so it is no substitute. A float `current` plus a named `double num` reproduces every body instruction but drops the frame.
- **004fe1f0:** in `cond ? s[1] : s.y` with a template constant, the condition folds before CSE, so every variant gives the same code. Generate separate helper bodies per access form instead. The original keeps planes 4-5's b.x in a 16-aligned stack Float4 (frame 0x44), where ours keeps it in a register.

## PR 2670: Match 00b6e850, improve 4 (5 hard batches and follow-ups)

- A product stored to a slot and then multiplied (`fstp [t]; fmul [t]`) -> a named float, with the minus sign on the first product: `force = -(a*b*c); torque = force * r` (00b6e850).
- Array indices and a pointer in the wrong callee-saved registers in a loop -> copy the next element to a local (`Edge en = edges[e.m_next]`) or bind it to a reference, and use `e.m_next` directly as the index (190 rows in 00b2eb10).
- Both arms of an if/else end in the same store through a temporary -> one conditional expression, `p(3) = c ? -x : -y`.
- `test eax,eax; js` against our `cmp eax,reg; jl` in an array destructor -> test the flag bit, `(cap & 0x80000000) == 0`, not `cap >= 0`.
- A float loaded once and then used through register copies -> a `double` local set from a float expression (00c1f260).
- A pointer load that comes too late, just before the call -> a named local before the argument struct is filled (00b6fef0).
- An `hkBool` result tested with a getter or with `operator bool` changes the x87 order far away in the same function (00af0870).
- `(a<<24)+(b<<16)+(c<<8)+d` is folded into nested shifts by 8 in every add form tried; no natural form found that keeps the shift by 16 (00af0870).

## PR 2669: Match 16 functions (18 hard batches)

- A 0.0f held in one xmm register from the top, everything else rotated -> move the if/else chain that computes a vector into a `__forceinline` helper that returns it by value from each branch; then `v / dt` with the inverse inside `operator/` (008db110).
- eax/ecx/edx rotated in a switch -> no fall-through that only reassigns a pointer: write both arms in full and let the compiler merge them (004af900).
- A pointer argument loaded one register late around a call -> pass the string as a small class with `c_str()`, not as `const wchar_t**` (006eec40).
- A shared `return false` block in the middle, later tests jump back to it -> `bool ok = false; if (...) ok = true; if (!ok) return false;` (004af890).
- A flag test on a global in ecx instead of eax just before a call -> the global is an object pointer and the callee its member (00632630).
- A by-value struct parameter reloaded from the stack inside a loop -> read it through a `const T&` bound to the parameter (00866780).
- A dead second load of an 8-byte slot -> one volatile `__int64` read cast down to the pointer (00489080).
- ebx/edi or esi/edi swapped in a small loop -> first remove a redundant `if (n < size)` guard and barriers left from earlier attempts (0048c0b0, 00629cb0).

## PR 2668: 00a8beb0 from 7 to 98.9% (hard_042)

- Replace the `__rdtsc` timer by the marked asm timer first, then search the other choices again: a reference that had helped before was wrong with the right timer, and removing it cut 182 wrong rows to 104.
- A function pointer in the wrong register in inlined create calls -> give `hkBool` an explicit copy constructor (fixed all three calls and the registers after them).
- Registers rotated in a loop that fills a body and calls the agent -> a by-value setter, `setShape(shape, key)`, with the shape in a named local first.
- Scratch registers rotate from call to call: fix the first wrong one, later rows often follow.
- `data + size`: the load order seems to depend on which value the function uses first, not on how the sum is written.
- Count problem or structure problem? Scan 1 to 34 unused references as a probe: rows that never change need a different structure.
- Take shared inline helpers exactly as they are in the matched sister.

## PR 2667: Match 00acd080, improve 3 (7 hard batches)

- A pointer argument loaded before the loop and reloaded at the loop top -> references to its elements before the loop, `const unsigned char& s1 = p[1];` (00acd080, 8.9 -> 58.9).
- A mask that appears twice (`and ecx,7f; and ecx,7f`) -> an inline function with two returns, each with its own mask, and the mask again at the caller; one shared return folds them (00acd080).
- `fstp; fld; fistp` around Havok's int conversion -> `volatile float& t = r; return (int)t;` with `/QIfist` (00acb0f0); it made 00acb520 worse.
- x87 operand order can depend on the code before it: in 00ad7790 plain `x *= s`, `damping * dt` and no local for the motion state gave 65.8 -> 97.0.
- A cross product that reloads one input after each store writes straight into the output, with no temporaries (00b70e70).
- `mov ecx,1; mov edx,2` for axis indices is the sign of the RTM compiler: plain `int` indices, `ok1 = 0` before `min = 1`, `setAdd4` through `operator()`.
- A copy of an index struct, `{ int a, b; const int& c; } = { t.a, t.b, t.c }`, replaced the filler in 00b60530; plain `int` locals rotated the registers.

## PR 2666: hard: 00c0c220 solver twin drafted, 0.3% to 15.7%

- **It is a twin of 00c02460:** its jump table and every case offset equal 00c02460's minus 0x40. It has no keycode init check and no microStep fldz/fld1.
  - Signature: `(info, SolverTmp* st, schemas, accums, tmp)`, where `factor` becomes `st->m_f` and `step` becomes `st->m_i`.
  - The sister body as it stood scored 10.8%, at the exact size.
- **How to find twins:** dump both jump tables (matched/scratch/hard_002/jt.py <table VA> 27) and subtract each function's start. A constant difference means the same source.
- **hkSimdReal typedef:** `typedef hkReal hkSimdReal` instead of a struct gave +4.6%. Case 17's first block (`fld [esi+0x20]; fmul [ebx+0x10]`) then matched exactly. This is worth trying on 00c02460, 00bfc200 and 00c11850 too.
- **Shared header jump:** the original's case 3 jumps into the header's `add ebx,0x10`. A label `L_skip:` before `schemas += 0x10;` and `case 3: goto L_skip;` reproduce it (+0.9%).
- **Still open:**
  - The frame is 0xcc4 vs 0xcb4 (the Schema_GetType byte temp, as in the sister).
  - Case 17's exit `fstp st(0); jmp loop` gets tail-merged into the loop top.
  - The x87 order around the fldz hoisted across solvePair is wrong.

## PR 2665: Match 9 Havok functions, improve 4 (15 hard batches)

- Timer stamps that share one stack slot -> the marked asm timer (exact form: tools/match/asmrule.py, one instruction per line, not in a macro). It finished 00b1ca00 at once and took 00a95860 from 32 to 98; the functions left alone in "HAVOK TIMERS" are worth another try.
- `[base+idx+off]` loaded first and `add base,idx` after -> `arr[i].x` for one access and `T& r = arr[i]` for the others, or create the reference only after the test (00b23f20, 00b1dfa0).
- `hkArray<T>& a = e->m_arr;` before the loop fixed the order of the stores and the compare in front of it (00b1a8d0).
- Switch: write one full body per opcode even when bodies are equal; the compiler merges them, and their number decides which constants get registers (00adf990).
- Byte copies as `movzx eax, byte; mov [..], al` -> a small class (hkEnum); a plain `signed char` gives `mov cl, [..]`.
- hkLocalArray destructor -> `deallocateStack(m_data)`, not `m_localMemory` (00b24d00, 36 -> 6 wrong rows).
- A gap between slots can mean a neighbouring struct has one more field (00b249c0).
- Transform and distance in one `__forceinline` helper, a non-const `hkReal` result and a const radius sum took 00a7f180 from 20 to 98. Check the COMPILER tag in both directions: three of the 15 were wrong or missing.

## PR 2664: Match 00b68180, improve 2, clean 00b44e90 (5 hard batches and follow-ups)

- The last rows of a normalize: vary the inverse-length form together with the factor order of the cross product before it. `const hkReal l = lengthSquared3(); return l != 0.0f ? sqrtInverse(l) : 0.0f;` plus `b.y * a.x - a.y * b(0)` closed 00b68180; neither did alone.
- Two neighbouring stack slots swapped in a call can be a real argument order error: work out the slots from the push depth first (008f4c90).
- With SSE, `const unsigned char seen = f(); const float v = m;` and then two stores moves the float load above the `test al,al`.
- `goto next` and `continue` give different registers when an object with a destructor is alive.
- The order of member updates after a max (max first, then the counters) can change the load order of the next call.
- A scalar helper parameter as `const hkSimdReal&` or by value changed the length of the whole function (2293 against 2281 bytes in 00b44e90): test it early.
- 00b06c60: 6 instructions left, factor order of the three products of the first dot product; about 2,000 forms tried.

## PR 2663: hard: 0090f600 to 90.0%, 00b0eb80 logged

- **One copy before the branch (0090f600):** when the original loads a struct copy into edx/eax once before an `if/else` whose arms all start with `points[0] = pos;`, write that copy once, ahead of the branch. Per-arm copies cost 2 slots of stack shift.
- **Cross-jumped arms (0090f600):** VC8 cross-jumps arms that end in identical calls (`GetColor` then `DrawTinted`) into one shared tail. The original keeps the first arm separate only because it holds `hud` in edx.
  - The natural named-temp form merges all four arms.
  - The inline-argument form stops the merge, but puts fld1 before the call.
  - This is still open.
- **Pointer next to the index (00b0eb80):** the original keeps the contact-point pointer in ebx and moves it with `add/sub ebx,8` next to `i++/i--`. An explicit `cp++`/`cp--` alongside the index gives the exact length (5854, insn 78.3%). The bytes stay at 8.2% because the frame has one extra 16-byte vector temp (0x334 vs 0x324). That version is kept in matched/scratch/h028_a.cpp.
- **RTM is not the issue:** `// COMPILER: RTM` gives the same code as SP1 for 00b0eb80.

## PR 2662: Improve 5 Havok and game functions (4 hard batches and follow-ups)

- x87 operand order of products depends on how each helper reads the elements (`v[4]` member or `operator()(i)`): a random search over the style per helper took 00c1dc60 from 93.7 to 98.9.
- Large Havok functions are often known siblings inlined together: 00b038d0 is 00b02bd0 + 00b03200, 00a8ea10 is the update code of 00a8b540 plus the float part of 00a8beb0.
- `cvtss2sd xmm,[esp+N]` where ours has `movss; cvtps2pd` -> the compiler thinks the local escapes: visible noinline bodies of the callees and `noalias` on the others (008f55a0).
- `(float)fabs((double)x) <= eps` in one helper stays on x87 after a call result; a nested `Fabs()` helper gives `andpd`.
- A max with two stores and a `jmp` -> a separate result variable, `if (a > b) r = a; else r = b;`; assigning back into `a` merges the slots.
- `rel = tp; rel *= dt; rel -= bps;` keeps a Vec3 in one slot, `rel = tp * dt - bps` splits it into scalars.
- Frame 16 bytes too large in Havok code -> hold the value in a named `const hkReal` before `setAll()`.
- A getter that returns `int` for a 16-bit field avoids a second `movzx`; a byte id kept as `const hkUint8` across a call frees ebx.

## PR 2661: Match 12 functions (17 hard batches)

- `sub ecx,N; jmp X` -> a deleting-destructor thunk of a class with several bases; it matches with the symbol such as `??_EhkCollisionFilter@@W7AEPAXI@Z` (W7 is +8, WM@ +0xc, WBA@ +0x10, WBE@ +0x14).
- Float loads before the vtable store in a constructor -> a member with its own default constructor whose values the body overwrites (00819170).
- A function that fills an out pointer and returns it in eax -> a return by value with a named local (00bc8b00, 18.9 -> 100).
- `const char& c = channels[i];` instead of a value copy fixed the registers and loop counters (00bcc1d0, 30.4 -> 97.3).
- Vtable stored last -> a `__declspec(novtable)` base sets the members and a small derived class adds the vtable (hkAllCdPointCollector in 00610100).
- An unwanted zero register -> change one 0 at a time to 77; if the rest snaps into place, the function has one zero use too many (00610100).
- A handle copy with the object stored before the handle is loaded -> `e.obj = o; unsigned hh = h; e.tag = t;` in that order.
- A shared tail that jumps back into the first path -> the selection in an inline helper that returns the pointer or 0, one test after it (004b17a0).

## PR 2660: 1 improved, 6 logged (large low scorers, hard/retry2)

- **006ae9b0, ref-count handle built from a pointer** (`test; je far; mov r,[n+4]; ... call InterlockedIncrement`, null path far down as `xor r,r; mov [slot],r; jmp back`): write `if (!n) h = 0; else { h = n->handle; InterlockedIncrement(&n->rc); }` straight into the member. The old `unsigned id = n ? n->handle : 0; if (n) Inc; h = id;` gave the handle a second stack slot. The frame went from 0x66e8 to 0x66e4, which is correct.
- **006512c0:** `mov eax,[stage]; test; je; cmp eax,1; jne; cmp eax,1; je` is `if (Stable() && stage != 1)`, with the stage tested twice.
  - A zero cl keeps in ebx across blocks (`jmp L+2; L: xor ebx,ebx`) is decided block by block. One more int zero store made cl keep it in ebx only inside that block.
- **00508340:** the original computes `height`/`width` (`cvtps2pd [decal+0x54]*scale`) before `axes.Multiply(rotation, world)`. The product stores column by column (rows 2,0,1 of column 0, then rows 0-2 of columns 1 and 2), and the translation row is dead.
- **008935f0, `cmp [g_currentTime+4],0x80000000` from memory while start.lo/hi sit in eax/edx:** this is a by-value `Pair start` plus a const `IsSet()` on the global. By-value IsSet/Since adds 0x10-0x20 of dead 8-byte temps. The old 38.3% lines up its slots only because of those temps.
- **008d1820 (lead):** `static LogSlot* volatile slot` in the double-checked log macro fixes the 0x30 frame shortfall exactly (0x478). It lowers the byte score, though, because every log site compiles differently. Making only the 5th or 6th site volatile cut wrong rows from 599 to 519.
- **006f26e0:** no 8-byte integer, struct, union or byte array gives the `movq` member copy and also keeps the registers. Only `double` keeps every slot, so the missing 4-byte local is elsewhere.
- **Method:** on 5-6 KB functions, a masked diff ranked variants better than sink's insn score or the byte score. It masks registers, xmm numbers and esp offsets and compares with difflib. The scorer is `matched/scratch/hard_049_ms.py`.

check.py was re-run on the changed file. No inline asm.

## PR 2659: hard: 008cc0f0 to 80%, 00ac0370 to 77%, 00c1f4c0 to 68% (Havok rewrites)

- **Int copy of a float field:** `mov ecx,[in+4]; mov [in+0x1c],ecx` copying a float field through a struct means an `hkPadSpu`-style wrapper. A plain `float` gives fld/fstp. That fix alone took 00ac0370 from 18.9% to 46.0%.
- **Member-less lock guard:** a lock whose dtor reloads the global (no saved pointer) is a guard with no members that calls `g_world->lock.enter()/leave()`. `hkCriticalSectionLock` stores the pointer and costs a stack slot (008cc0f0: 43% → 64%).
- **Blocked flag:** `xor bl,bl … test bl,bl; setne bl; or bl,al` is `char blocked = 0; int hit = d < K ? 1 : 0; blocked = (blocked != 0) | hit;` with `float d` named (008cc0f0).
- **hkInplaceArray order:** the capacity is written before the size because the ctor sets data and capacity, then calls `reset()` (008cc0f0).
- **Chain roll-over:** per-link stores into the copied query-in struct (bodyA = bodyB, transformA = transformB) are the stock Havok chain form. Separate pointer locals give the wrong frame (00ac0370).
- **Array dtor size:** `lea edx,[4*esi]` comes from `int nbytes = getCapacity()*sizeof(int); hkThreadMemory& mem = getInstance();` written before the call (00ac0370).
- **RTM test can mislead:** x87 constants held across `_CIpow` calls do not by themselves mean RTM. RTM unrolled 00c1f4c0's loops to 1071 B, so SP1 /O2 /Gy is right there.
- **Keep the float copy ctor:** the default hkVector4 copy turns float copies into integer mov/movq. Keep an explicit float copy ctor and assignment wherever the original copies vectors with fld/fstp (00a9b6a0).

## PR 2658: Match 00a8b540, 00b36c30 from 29 to 97% (4 hard batches)

- Base and index swapped in one `lea` -> find the spot with unused references as a probe, then replace them with one real named reference that is used twice (00a8b540).
- A cached check followed by an update block -> an inlined helper that does `return`, not a result variable tested afterwards (about 70 rows in 00a8beb0, still in work).
- `const hkReal& invDt = x.getInvDeltaTime();` instead of using the getter directly gave the exact frame size and about 95 rows (00a8beb0).
- One field read once through a reference and once through a pointer stops the compiler from merging the reads, and that decides registers (00a8beb0).
- Slot order of 16-byte vectors follows the reference count of the symbol: one local shared by all inlined copies moves to a lower slot (00a543e0).
- A volatile access turns off stack slot sharing (00b36c30).

## PR 2657: hard: 00a73d70 to 80%, 00bf5d30 and 00af6b00 raised

- **Mask collected in the last flag (00a73d70):** `xor eax,eax / or eax,ecx / or eax,esi / or eax,edi`, where the last-set flag collects the others, came from `int mx=..; my=..; mz=..; mw=..; m_mask = mw|mz|my|mx;`. The stock `(x<=a.x?8:0)|...` form collects into the first flag instead.
- **x87 dot rows:** swapping the operands of a multiply changes nothing, but reordering the terms of the sum does change the schedule. Row 2 needed `t(1,2)*v1 + t(2,2)*v2 + t(0,2)*v0` (216 orders tried).
- **When only the length is off:** run knobs.py join knobs once the instruction-aligned score is about 99% and only the length differs. Knobs on an inline accessor and on one inverse-pos local took 00a73d70 from 4 bytes long to exact (23% → 80%).
- **Temps in the 6x6 multiply (00bf5d30):** a `hkVector8 tmp` split into two `hkVector4` locals in the inline 6x6 multiply cut the differing instructions from 338 to 312.
- **Keep the compiler (00bf5d30):** this file needs RTM. SP1 gives 24% and RTM+/arch:SSE gives 8%.

## PR 2656: Improve 5 large functions (6 hard batches and follow-ups)

- A function-wide flag stays in memory instead of `bl` when the same bool also holds an earlier result (007d75c0).
- `operator+` that reads its left side through a getter (`X() + o.x`) sets the load order of the first sum (007d75c0).
- MOPP property cases: read the value before `commands += 2` and store it after; this fixes the register rotation (00b353f0).
- A named column, `hkVector4& c1 = out.getColumn(1)`, used for perpendicular, normalize and cross, takes stock buildOrthonormal under RTM from 97.9 to 98.9 without filler (00a99380).
- The original rebuilds `data + offset` in each section -> write `reference[t]` there instead of holding one reference (00a459e0).
- Large functions with a wrong frame size: rank candidates by wrong instructions with stack slots masked (longest common subsequence), not by the byte score.
- 00626b60: a copy loop `for (i < 4) m_vec(i) = q(i)` in place of `m_vec = q` cut the wrong instructions of the quaternion product from 168 to 130.

## PR 2655: Improve 00964f70 to 99.3%, correct 004ffb60 (3 hard batches and follow-ups)

- Where a local copy is taken decides where its spill store goes: reading `motion.x` and `motion.z` directly in the blends and copying them afterwards gave 90.9 -> 99.3 (00964f70).
- `jne take; jmp skip` where we get a single `je skip` -> an inline bool function with separate `return true` and `return false`; one `||`/`&&` expression merges the jumps (00687630).
- The declaration order of two zeroed out-parameters swaps their zero stores and their slots (00897f20).
- A search loop: `it != end && !found` and `!found && it != end` give different block orders; take the order from the first compare in the original.
- An early `return` with destructors pending can call them out of line; a `goto` to the common end shares one inlined cleanup (0042d010).
- Two sources of 1.0f: 0xf0b038 is the usual literal, 0xf1b190 is `extern const float g_one` in several geometry files (004ffb60).
- Copy constructor plus `-=`, swapped `operator-` arguments and reference getters all compile to the same vector subtraction (0083ae30).

## PR 2654: Improve 00b06c60 and 00b68180 to over 99% (6 hard batches)

- The plain vector class does badly -> keep the named scalar locals and search term order, load order and vector declaration order together (00b06c60, 83.8 -> 99.5; the plain class gave 13%).
- In a dot product the term order and the order in which the locals are declared are separate knobs: vary both.
- Normalize-heavy code -> one plain class with `(x*x) + (y*y) + (z*z)`, `lengthInverse3` and `mul4` nested works better than tuned copies (00b68180).
- `fstp [x]; fld [x]; fcompp` on a comparison -> one side was cast to hkReal: `a > (hkReal)(b * b)`.
- Start the search from a hand-chosen natural form: a random start for 00b68180 stuck at 23 wrong rows, a chosen one reached 4.
- RTM is much worse for 00b06c60 and 00b44e90; 00b2e2f0 needs it; no difference for 00b68180, 00a5d140 and 00ad9c60.
- A vector copied by float members (`fld/fstp`) and one copied as a struct (integer moves) differ: choose for each copy (00b44e90).

## PR 2653: Match 008d4590 (7 hard batches and a follow-up)

- Only the first product of a normalize has the wrong `mulsd` destination -> name both factors as double, the scale first: `double scale = s, first = x; x = first*scale; y = y*s; z = z*s;` (008d4590). With `first` declared before `scale`, or only one of them named, it did not work. Nested divide helpers, `const float&` and a second reference had no effect there.
- Declaration order of vectors in one scope does not change their slots; the place where an inner block opens does (00bd4340: frame 0xd4 or 0xe4).
- 00bd4340: the original loads `out` before a branch and again on the jump path, so some use of `out` between the last call and the branch is missing in our source.
- A matrix product that ignores its own accessors -> look at the code before it (the second products of 0096c5f0 and 0096ba50).
- 0070f0c0: a plain `extern int g_check` with `if (--g_check <= 0)` leaves only the zero of `Finish(0)` and 3 rows in `old + step`.

## PR 2652: Logs for 5 hard batches (3 independent matches, already on main)

- **Matched twins:** 006010c0 matched on the first compile by porting its MATCH twin 006009d0 (TileEntry::DrawCells: same types, uniform quad, 16-cell loop). Likewise, 005fa400 is the twin of 005fa120 (nav tile cost). Grepping the callee addresses from info.py across MATCH files finds such twins.
- **An index argument re-read from its stack slot, with `ebp` pushed only after an early return:** write the call with no `w`/`wh` locals: `ComputeCellBounds(idx % g.w, idx / (g.h * g.w), (idx % (g.h * g.w)) / g.w, &c)` (005fa400, 14.9% to 56.3%).
- **A `je` to one shared `fld -1` before the epilogue:** write `if (Rule(...) != -1) { ...; return x; } return -1.0f;`, not an early return (005fa400, 56% to 97%).
- **Unrolled corners whose stored value alternates between two slots:** use two named floats, one for the right corners and one for the left, and one `Vec2 p` shared by all four corners (0090bbb0, to MATCH).
- **Two switch cases sharing a tail, with the kept copy placed after the later case:** end that later case with `break` instead of `return` (0069f550, 28.2% to 100% in one step).
- **Both 32-bit halves of a global ID loaded into ecx/edx:** use a non-volatile struct with `__forceinline bool operator==(ResourceId o) const` taking its argument by value. Without `__forceinline`, the by-value operator stays a call (00895450).

## PR 2651: 2 low scorers improved, 3 logged (hard queue)

- **00774bb0, a reload as `movss` + `cvtps2pd` where the original has `cvtss2sd xmm,[esp+N]`:** define the callee's body in the file as `__declspec(noinline)`. Here that is `Vec3(const Angles&)` at 0x5d9200. The reloads then fold from memory, and the size matched exactly.
- **00774bb0, call operand order:** put the operands of each call in locals in the original's order, for example `Motion** m2 = g_world->motions; Motion* m = *m2; int k = source->kind; m->Search(...)`. That took 79% to 88.7%. Each arm of the branch needed its own order.
- **007634d0, from the superseded attempt (46.5%):** make the old file's noinline helpers inline. Put the string and Color temps in their own `{ }` block around `Make()`. The string dtor then runs before Find/Insert, and the frame went from 0x68 to the original's 0x58.
- **00903c80, from the superseded attempt:**
  - A `0.0001f` compare that loads with movss from .rdata needs `extern const float kEps;`. A literal is folded into another form.
  - `throw()` on a free helper removed a stray trailing EH-state store (`mov [esp+N],-1`).
- **005e98a0, from the superseded attempt:** the old `Path* volatile owner` hack is what kept `owner` in memory as in the original. Removing it halved the score.

All changed files were re-checked with `check.py`. No inline asm.

## PR 2650: Match 00ad7d80, new 00a3d7a0 at 97.3%, improve 4 (7 hard batches)

- Havok timers: with the `__rdtsc` and `_ReadWriteBarrier` intrinsics 00a3d7a0 had a frame 0x20 too big, because address-taken locals no longer shared slots; the timer assembly gave the exact frame and length (12 -> 97.3).
- x87 operand order depends on how many locals exist, including those of inlined helpers: naming a real intermediate result (`invLen`, `invAngle`, the `sqrt` result) turns whole regions round; it closed the last 14 rows of 00ad7d80. Locals of the outer function shift all later regions, locals inside some `if` blocks nothing: compare region by region.
- `hkHalf` -> a converted value in a named `const hkReal` gets its own slot; used directly in the comparison it shares a temporary.
- A parameter loaded before the loop guard -> copy the pointer parameter into a local at the top (00ad7d80).
- Vector writes by index, `d(i) = t(i,j) * v`, matched far better than `.x/.y/.z` (00af0870, 00afb2e0).
- A compare against a plain `hkReal` limit gave the original order; a limit held in an `hkVector4` gave it reversed.
- 00afb2e0 and 00b2eb10: filler-free rewrites have far fewer wrong rows (215 against 398, 222 against 258) but score only 10 to 18, because the length is off. Fix frame and length first.

## PR 2649: Improve 009427d0 and 009e64e0 (7 hard batches)

- An else block at the end of the function that jumps back into the shared tail -> the original tests the same flag twice: `if (c) { ...; f = false; } else { ...; f = true; } Call(f ? a : b);` (009427d0).
- cl 13.10: the base of a loop over parallel member arrays was the third array read in the loop body in 19 of 23 orders tried; an index alias declared at the top of the loop or inside the inner block changes both the loop base and the frame (009e64e0).
- `movq` in a Vec3 copy means the default struct copy, separate `movss` loads mean member-by-member reads (006c8420).
- A higher score can come with more wrong rows: 009e52f0 (96.6, 79 rows instead of 46) and 00745e50 (67.4, 53 instead of 42) were left out for that reason.

## PR 2648: hard: 00ae3db0 to 85%, 00ae16a0 to 70% (RTM rewrites), 3 Havok logged

- **Missing compiler tag (00ae16a0):** the STATUS line said RTM, but the file had no `// COMPILER: RTM` line. Adding it gave the `mov ecx,1` sign. Removing the empty `hkVector4() {}` / `hkMatrix3() {}` ctors then took insn from 85% to 96.6% and stopped the `fst qword` spills.
- **Split helpers (00ae16a0):** `fld st(0); fmul [x]` on the first mul4 component comes from `mul4(hkReal s) { hkReal r = s; x *= r; ... }`. It flips only one call site, so motion A and motion B need separate helpers.
- **Doubling:** `fld e; fadd st0,st0` with no store in between means `2.0f*x` in the source. A named temporary adds an fstp/fld rounding. Don't name a reused product: the original keeps `v*q` unrounded (00ae3db0).
- **Store after the fcom:** a store placed after the branch's fcom (`fcom; fnstsw; fld [m]; fstp d0`) comes from the assignment written in both branches (00ae3db0).
- **QL branch and loop:** `fldz; fcom [g]; test ah,41h; jne` going to the g+r arm is Eberly's `if (g < 0)`. `for (mm = l; mm <= 1; mm++)` gives `cmp esi,1; jg/jle` (00ae3db0).
- **Open frame alignment (00ae3db0):** the frame is `and esp,-8` where the original uses -16. An align(16) struct `{int,int,e[3],d[3]}` fixes the frame but swaps esi/edi.
- **Compare forms (00b16ee0):** `if (n(3) < d)` gives `test ah,41h; jne`, where `d > w` gives `test ah,5; jp`. The translation store in the hkTransform copy ctor is the register-allocation lever.
- **Unknown source form (00ad43a0):** its old no-code knobs are worth 31 points, so the real source form is still unknown.

## PR 2647: Match 0088f550, improve 2 (7 hard batches)

- Plain getters everywhere (`Size() const { return capacity; }`) instead of the raw field change the register allocation; this gave 0088f550 and made its volatile casts and `x ? x : x` unnecessary.
- `cvtss2sd xmm,[mem]` in the original where ours has `movss; cvtps2pd` can mean the callee's body was visible: put the real matched leaf body in the file, noinline.
- Log macros: a function-local `static LogObj* volatile` slot plus the real `Time` class gave the exact frame in 006654a0. Static guards that share one bitmask show the log blocks were in one function.
- An array element's address computed before another load chain -> an inline helper that takes the element by reference, `RegionOf(GetTables(), areaMap[index])` (005e5ca0).
- `imul reg,[mem]` where ours reuses a register -> a distributed expression, `depth*y*width + z*width + x` (005e5ca0).
- Large locals: separate locals, each in the scope where it is used, instead of one grouping struct; the holder pointer and the row index in locals moved 005e5ca0 from 42 to 72.
- Matrix products: the accessor kind matters (reference `a(r,k)`, by-value `at()`, raw `m[][]`) and can differ per operand; the order of the terms had no effect (006d8f70).
- Check struct offsets before tuning registers: the frustum fields of 007c1570 start at 0x44, not 0x40.

## PR 2646: Improve 3 functions a lot (5 hard batches)

- A second copy of a check belongs after the `ret` -> put both similar tests first in one condition and the odd one last: `(k==24 && eq) || (k==27 && eq) || (k==24 && other)`; about 30 if/else, switch and goto forms all stayed inline (00715b30).
- Havok x87 min/max with the wrong stack order -> RTM with the plain class code (`setMin4`, `setMax4`). Remove the steering hacks before the RTM test: with them RTM and SP1 scored the same (00b26bb0).
- A dead `add reg,reg` or `lea` after a byte read-modify-write points to RTM (00a443b0).
- Under RTM, take the whole helper class from a sibling that already matches: the class of 00a436f0 fixed all x87 code of 00a443b0 at once.
- Flag bytes in a loop -> `hkArray<unsigned char>& flags = m_boneFlags; flags[b] |= 2;` instead of the member helper (00a443b0, 58.9 -> 96.3).
- A frame 16 bytes too large can come from a copied index: read it again through `const short&` (00a443b0).
- A flipped `fld`/`fmul` pair that two dummy locals fix -> a named `limit` reference and a named null `key` do the same naturally (00b26bb0).

## PR 2645: Improve 008d4590 to 99.8% (4 hard batches)

- A vector passed to a real call gets its own slot instead of sharing a dead one -> put the callee's real body in the file as noinline: `Vec3::Length` (004a9050) fixed all slots and the length of 008d4590.
- The same trick can fix load order: the real body of `Vec3::Close` (004a8f40), called before the normalize, put x before y at all three sites, but only together with `out = *this; out.Normalize();` (008d4590).
- Quick test for this: put `__declspec(noalias)` on each callee declaration; if slots or length become right, look for the visible body.
- Two matrix products in one function are coupled: changing the first moves registers in the second. Fix the first, then search the second again (0096ba50, 0096c5f0).
- 00bd4f80: plain `setCross`, `addMul` and `addMul4` give the same score as the hand-picked accessors.

## PR 2644: Improve 4 functions (8 hard batches)

- A pointer passed to an inline helper as `T* const&` can stay in its stack slot and free a register for the zero (0083ae30, 84 -> 98).
- An array element read through a getter, after the neighbouring load, fixed the register order (0083ae30).
- Several "best so far" values set through one inline helper that takes references fixed the order of a final log call (00687630).
- A member read into a local before its first use, plus the order x, y branch, z, was worth 11 points (00964f70).
- One matrix row written through `operator()(i, j)` changes the registers of the later product; the form of the product itself hardly mattered (0082d860).

## PR 2643: Match 0079b530, improve 4 (6 hard batches)

- A shared tail in the middle of a switch is not a goto: each case sets `found = true; break;` and `if (found) {...}` follows the switch. The compiler skips the test for the known cases and puts the tail in the one case that really tests the flag (0079b530).
- `fld m32; fstp qword` before a loop -> named `const double` locals for the row components; `float` locals spill as dwords (00bee170).
- An inner loop unrolled by mistake -> compute the body pointers inside that loop; it stops the unrolling and they are still hoisted (00bee170).
- `test esi,esi; setne` with a counter that starts at n-1 -> `n - 1 - i != 0`, not `i != n - 1` (00bee170).
- Decode cases -> compute the values first and assign the plain variables (axis, offsets, `commands += n`) after them (00b353f0).
- A flag tested again after success -> one merged test, `if (!stop && !hit && !Find()) return false; hit = true; if (stop) break;`; where the bool is declared decides memory or register (007d75c0).
- The implicit copy constructor copies with movq pairs, a member-wise user one with movss (008feca0).

## PR 2642: Improve 00b1bcb0 and 00b21c40 (5 hard batches)

- Optional second element -> `x[1] = 0; if (n > 1) x[1] = a[1];` instead of `?:` (00b1bcb0).
- `mov al,[eax]; mov cl,al; mov [m],al` (an hkBool stored and returned) -> give hkBool its own `operator=(const hkBool&)`, put the key in a named local, assign the member, then return the member.
- 005535c0: a uniform matrix form has 142 wrong rows instead of 221 but scores only 28.8.
- 00b1b430 and 00b1cd70: natural forms and removing the old knobs gave nothing; what is left is mostly the timer stamp slots.

## PR 2641: Match 3 functions, improve 4 (9 hard batches)

- A loop limit such as `size - 1` is sometimes written out at every compare, not kept in a local; the order in which the limits are read decides the rest (00a56380, 35 -> 78).
- A shared failure block in the middle of the function -> a `goto` into the `if (mask)` body; with one three-column matrix struct it took 00c1dc60 from 407 to 71 wrong rows.
- The same `0 * scale` value stored in the `w` of two vectors -> both were scaled with the full `mul4`, with `w` set to 0 before (00c1dc60, 23 -> 90).
- `(a - b) * Sq(c) >= b` with an inline square helper gives a different x87 order from `b <= (a - b) * c * c` (00c1dc60).
- A result stored in a local that nobody reads again can be a by-value parameter: `Assign(Vec3& a, Vec3 b, Actor* c) { b.y -= ...; a = b; }` (007d7db0).
- Clamping against a real zero vector with `setMin4`/`setMax4`, and `mul4` written as `m = m * a`, beats hand-written doubles (00b232f0).
- Lazily created log globals must be `volatile` pointers to keep the second null check (00654690). A shift returned by a 16-bit getter fixes the movzx order (00b20170).

## PR 2640: Match 005ff970 and 006c9290, improve 004f8da0 (6 hard batches)

- A loop with several "go to child or return" arms -> try each arm separately as `if (c > 0) { step; continue; } return visit();` and as `if (c <= 0) return visit(); step;`; the right mix decides which blocks the compiler merges (004f8da0: 29 -> 97%).
- Count wrong rows as well as the score: a good rewrite often scores lower at first because of a length change (004f8da0 sat at 15 to 26% until the last step).
- Look for a matched function with the same first instructions and copy its helper: a lookup taking `const int&` arguments fixed the start of 005ff970.
- A small bit-set class with Set/Get removes unwanted `& 31` masks (005ff970).
- Swapped ebx/ebp in array indexing -> a `const int&` index getter, used only at the wrong place (005ff970).
- A named local for a constant (`one = g_one`), used in only some places, decides between `cvtss2sd [mem]` and `movss; cvtps2pd` (006c9290).

## PR 2639: Improve 004fe1f0 and 0088a1f0 (10 hard batches)

- Reading both halves of a 64-bit id into registers needs a by-value 64-bit local; a `const&` compares the high half from memory (0074f540).
- A value returned by an inlined switch helper removes the spill that a `double factor` assigned in each case causes (0074f540).
- Matrix products: value-first order (`b0 * s.x`) in one column only can change the registers of that column; try it for each column separately (0088a1f0).
- Repeated plane tests: choose the dot form for each call; one changed call moves the registers of all later ones (004fe1f0).
- An old barrier can hide the right form: without it, and with the plain float dot in the first clip arm, 00507d60 gets the right loop registers (67 wrong rows instead of 88), although the score drops because the code is 2 bytes too long.
- 008cc4e0 and 00907a10: about 370 and 190 combinations of factor, term and store order gave nothing; the cause is probably earlier in the function.

## PR 2638: Match 3 near-misses (8 hard batches)

- `[esi+ecx]` against `[ecx+esi]`, where the fix disturbs another copy -> the whole body in a `__forceinline` member that takes the pointer and binds a reference (`Render& rr = *pr;`), then scan 0 to 7 unused references; if one count matches, replace them with real named locals (004d21c0).
- x and y swap load roles in a vector difference -> write the difference per member in the loop and give LengthSquared named locals with y first (005af4c0).
- `Append(p->handle.Get())` with rotated registers -> a plain named local for the result does the same as `x ? x : x` (005af4c0).
- The natural compare moves constants and spills all over the function -> one register priority is off; a single use-count knob fixed all 67 rows (007cfbb0).
- A volatile store that only stops slot sharing -> try a volatile member in the log slot class (004d7ce0).
- Spill reload order after a loop did not react to loop form, statement order, symbol count or knobs (00b20630); in 004d7ce0 only inlining the whole body changed it.

## PR 2637: Match 4 functions (13 hard batches and a follow-up)

- `lea reg,[ecx+N]; push` and the arguments loaded separately in each branch -> the callee is a thiscall member function that gets the member's address (007449a0, 00744940).
- The subtrahend is loaded first (`p->x` before `position.x`) -> copy the vector first, `Vec3 q(p->x, p->y, p->z);`, then subtract; `Vec3 q = *p` gives different code (0054d410).
- The order of two squares in a length can depend on how the vector was filled, not on the order in the sum: write only x through a `float&` helper (0054d410).
- A byte load hoisted above a branch -> store the value inside both arms, not before the `if`; `x ? 0 : 1` instead of `!x` fixed an al/cl swap (005274a0).
- Branches of a 64-bit handle test reversed -> `if (a == b) return e.obj; return 0;`, not the `!=` form (0086e480).
- An iterator in the wrong register after `list.remove` -> the real `std::list::remove` body in the file as noinline, so cl knows the key is only read (0087b8a0, 00866d50, both still open; they share one problem).
- 004509b0, 004d82f0, 0064a9e0: the original gives a parameter the register that ours gives to a local; 13 flag sets and extra uses did not help. Probably one shared cause.
- 007c5cc0: `Resize` before `Add` is the right order, although it scores lower (90.5).

## PR 2636: Match 3 functions, improve 1 (16 hard batches)

- `mov ecx,this` between two pushes, cl 13.10 -> the original has the same call in two branches and the compiler merged them; write it out in each branch (009d9f00). Untested idea for 009c9cf0, 009ce350 and 00996100.
- `rep movsd` setup with ecx loaded before edi -> a plain loop `d[i] = s[i]` with `__restrict` on the source, not `__movsd` (00aa1f60).
- `[a+b]` swapped in a table lookup -> read both indices into int locals before the call (00abea80).
- A virtual call loads its size argument before the vtable -> size and data in a small struct, used through a reference (00661430).
- `push eax` before `lea ecx,[member]` -> an inlined `operator=` on the member instead of the direct call (008b0b20).
- A `const` local whose address is passed on reloads without `volatile`; in 00636250 plain `delete player;` fits everything except where the reload stands.
- `if (!flag)` in front of code with many zeros makes the compiler share one zero from before the branch; about 85 spellings did not avoid it (00433760).

## PR 2635: Match 0065c770, improve 008cfe30 (11 hard batches)

- A single wrong scratch register can be a rotation (eax, ecx, edx) that is off by one because of an earlier statement -> pick the form that gives the right pattern in shifted registers, even if it scores lower, then vary the code before it. Here `bits |= 1u << index;` instead of a named `bit` (0065c770).
- Repeated blocks usually have the same source: the first log needed `int threshold = p->cfg->level;`, exactly like the second (0065c770).
- Normalize: reading only `x` through a const `operator[]` changes which component is loaded first; doing it for all three changes nothing (008cfe30).
- No effect: helpers, named products and statement order on the fld/cvtss2sd order in 008be180; reusing other vectors on the slots of d and e in 008f23a0; uniform matrix accessors in 006cb0d0 (92.0% at most).

## PR 2634: Mark filler in 195 matched files (comments only), 14 hard logs

- `mov eax,[s]; lea esi,[eax-4]` against `mov esi,[s]; add esi,-4` in a string release: one local, a barrier inside the `if`, then `--p` loads esi directly but gives `sub esi,4`; the real destructor is probably written differently (00746200).
- 007b2e90: one unused local drops the score from 99.5 to 17%, so the frame depends on the number of locals; look for a real missing or extra one.
- 00664100: adding into one variable and then copying it cuts the wrong rows from 4 to 2, but exchanges ebx and edi.
- Up to 32 unused locals change nothing in 0045e690, 005017f0, 0065b1b0, 0067dd10, 00698540, 006c38b0, 007048e0 and 00499d20.

## PR 2633: Match 5 near-misses (follow-up)

- Scratch registers rotated while an argument pair is copied -> write the copy constructor as `{ *this = p; }` and pass the plain member (009233f0).
- First `mulsd` destination wrong in a component product -> a member for x, `operator()(int)` for y, z and w, written in the function body; the same code in a member helper did not match (006293f0).
- First scaled component wrong, `cvtsd2ss` in the original -> an inline helper with two `double` parameters that returns `(float)a` (0061fc80).
- A flag with the wrong polarity can hide the natural form: write the natural flag first, then look for the scheduling fix (0076d8e0).
- Second handle check -> pass the handle as `const unsigned&` and read the table entry through a volatile pointer (00980ca0).
- A version with fewer wrong rows can score far lower when its length is off by a few bytes: compare rows as well as percent (006851c0, 00b8239a).

## PR 2632: Match 005750d0, improve 2 (13 hard batches)

- A parameter is reloaded only on the path through a loop and the skip path jumps past the reload -> re-read it inside that branch, not after the join (005750d0).
- cl 13.10: advancing a second loop pointer before the last member store puts its load ahead of all the stores; try each increment at every position among the stores (009f5dd0).
- A pop loop in an inline `Next()` that returns 0 stops the loop rotation, but then a zero is kept in ebx (00490fe0).
- Scalar copies of a column get their own stack slots, an `hkVector4` copy shares slots with a later vector (00b3d020).
- SSE2 products: changing one or two accessors in the best form beat uniform columns, which fell to 65-80% (00554760).

## PR 2631: Match 00a64e80, improve 3 near-misses

- `cmp [m],reg` where the original has `cmp [m],0` after a counted loop, in the Havok range -> RTM, and take the old barrier out (00b5ba00).
- Only the first of two equal loops has the wrong `[a+b]` order -> changing the second does nothing; read `this` through another pointer in the first (00a64e80).
- Matrix product written column by column -> read the second matrix through `o->transform` for the later columns and through the reference for the first (006a60f0).
- Sum of three products: `s = x; s += y; s += z` in a double and a single expression give different operand roles; try both for each row (007b59c0).
- Dummy locals in the function body count only by total number (period 32); inside an inline helper they shift only the code after a certain point (00569740).
- Self-assignments in the matched twin 00c0af80 flip the order of a zero-vector add, but do nothing in 00bf5330.

## PR 2630: Match 5 near-misses (follow-up)

- esi and edi swapped in a string search -> a not-equal helper whose null tests are separate nested ifs, plus a counted `do` loop with count, key and data pointer in locals (00620370).
- InterlockedCompareExchange loops -> pass the counter by reference and give the counter itself as comparand (00490670).
- `mov cl,[mem]; test cl,cl` instead of `cmp byte ptr [mem],0; lea` -> an inline getter that sets the out pointer first, then returns the flag (00662c00).
- A pure ecx/edx swap over a whole function -> one priority branch on the parameter right after its last store, on the success path (00b77a9a).

## PR 2629: Match 42 functions, 6 improved (24 retry2 batches, 1267 to 1297)

- A small wrapper uses edx where we use ecx -> `this` is still live in ecx and goes on to a member-function callee (0054d6f0, 00761680).
- Float limits as literals, not extern constants: it changes the load order (00ba2c35).
- Small heap wrappers are `std::pop_heap`; an element with a destructor plus /EHsc gives `mov [slot],esp` (006f6990, 00443fa0).
- Functions with register arguments -> static noinline with callers in the same file and the callee's real body visible; the callee's parameter order picks the registers, floats go in xmm (00bb2f27, 00b7b58f, 00a99a10, 006e7080).
- ecx survives a call -> the callee's body is visible, compiled with /QIfist (00a662e0).
- Field stores around a vtable store -> store the second field through a local reference, or a dead first store (008344e0, 0061a920).
- A struct copied as three loads and then three stores -> a vector passed by value to an inline setter (004fe150).
- 100% does not prove constants or string types: run constcheck and refcheck (0065ed60, 006e7080, 00b5e2a0).

## PR 2628: Match 5 near-misses (follow-up)

- A register priority knob gives the right registers but a store or test is one place off -> the knob's own barrier is the cause: try it at every other place. Two knobs on one variable can work where one does not (00990a80, 006f5550).
- Keep a knob away from the line right after a call result; inside the `if`, after its test, the original `test eax,eax` before the store comes back (006f5550).
- A field that seems to be loaded early -> move the whole statement that uses it up; a named local rotates the registers (00670e00).
- `mov eax,edx` followed by a store of edx for a member that is also the loop variable -> an inline `Advance(T&)`, then `h = member;` (00670e00).
- Constructor base stores that need volatile plus a barrier -> one local base pointer for all of them (00ac1fa0).

## PR 2627: Match 19 functions (9 retry2 batches, 1549 to 3102)

- An argument push one slot off next to member stores -> a small member struct filled by one inline `Set(a, b, c)` (009c6f40, 009c1dd0).
- All pushes first and a float copied with `movaps` while an array of points is filled -> `Vec3 c[8]; c[0] = Vec3(...);` with a user-written `operator=`; aggregate initialisers gave 3.8% (00541010).
- A bool in the last frame slot and later fields in bl/al -> all are members of one local struct. A block far behind the function -> `s.has = x > 0; if (s.has) ...` (009804e0).
- `fstp` of a converted int before a virtual call that appears twice -> write the getter twice: `(float)i <= o->Max(r) && f > o->Max(r)` (009804e0).
- esi/edi swapped by a later test -> repeat the expression (`id & 0xffff0000`) in one test instead of the local (009bca00, cl 13.10).
- hkArray reserve of a non-POD element -> a local array plus `swap`; `if ((m_cap & 0x3fffffff) < n)` keeps the clamp `n < 0 ? 0 : n`; a `const int&` to n fixes the last register (00b4c200).
- Wrong register after an inlined constructor call -> the callee returns a small struct by value (00b6d9f0), or its real body is a noinline member in the file (00b9e169).

## PR 2626: Match 3 near-misses (follow-up)

- Next pointer shared too early in a list erase -> `x ? x : x` around the item pointer passed to the inlined Erase (0099bdb0, Wwise).
- `movzx eax,[eax+esi]` with base and index swapped -> the same knob keeps the matrix base and the row pointer apart (00abea80).
- ecx loaded after edi for `rep movsd` -> the count goes through `x ? x : x`, so it is loaded before the first call (00aa1f60).
- Two float conversions swapped before a sign test -> a second copy of the distance for the sign test (00bbba80).

## PR 2625: Match 75 functions, 2 improved (46 retry2 batches, 1146 to 1199)

- `lea reg,[ecx+N]` where we get `add ecx,N`, or ecx avoided for no reason -> ecx still holds `this`: the callee is a member function, even if it never reads ecx (0079d590, 00745090, 007ca730, 007450c0).
- Heap, sort and list helpers -> the real STL first: `std::_Pop_heap_0` over vector iterators (005c3090, 005b3df0, 00974c60), `std::list::splice` (008e6e80).
- /O1 callees with register arguments -> the real callee body in the file as static noinline; no link time code generation needed (00b88efa, 00bb7732, 00b7e4ff).
- Constructors: members in the init list, some set again in an inline `reset()`; the repeated stores vanish but decide the order. A novtable base puts the vtable store last (0060b8f0, 006100c0).
- Constant pushed from a register -> a small class by value, `MemTag(4)` or `struct { int }` (00712b60, 004290f0). `mov cl,1; mov [eax],cl` -> a one-byte class returned by value (00aa1d60).
- A wrapper that calls and returns instead of jumping -> one __int64 argument blocks the tail call (009ab240).
- movq copies -> structs under /arch:SSE2: 12 bytes is movq + mov, 10 bytes is movq + word (005c1260, 007869f0).
- Null check `je; lea; jmp; xor` -> an implicit upcast to a second base (00640490).

## PR 2624: Match 37 functions, 1 improved (25 retry2 batches, 1298 to 1329)

- `mov eax,ecx` or `mov eax,[arg]` first and never overwritten -> the function returns `*this` or that argument (00456030, 00a718a0).
- Tail `jmp eax` although locals have their address taken -> define the callee noinline in the same file (007d8150).
- Two surviving stores to one byte -> an hkEnum-like class with an inline constructor and operator= (00ab5ff0).
- hkBool members with an inline constructor move the vtable store later; an extra base vtable store goes away with novtable (00b532a0, 0065bc20).
- STL algorithms -> try vector iterators as well as raw pointers; vector::clear inlines erase only when the element destructor is inline (008a1c30, 0044f480).
- `mov ecx,4; mov [m],ecx` -> a class-type member set in the init list and again in the body (0073df90).
- Copy loops: walking pointers and indexing give different lea offsets; an inline float operator= with a walking output pointer (00ab2680, 00a718a0).
- `sar r,24` after a dword load -> a volatile word; eax/edx swapped around a member pointer -> an inline getter or a local (004bcc20, 009b8b70).

## PR 2623: retry2 1202-1232 (20 batches): 24 matches, 3 improved

- pop_heap for pointers: `O** d = J_(b) - 1; O* v = b[-1]; *d = *a; Adjust(a, 0, d - a, v, f);` with `J_(x)` = `x ? x : x` gives `lea eax,[edx-4]; mov edx,[edx-4]` (00975020, 005b40f0, 005c33e0).
- If the callee takes a pointer in esi, ebx or eax, it is a file-static function. Copy its matched source into the caller's file with `__declspec(noinline)` (00b7676b, 00b98cb5). If the registers are still wrong, change the order of the static function's parameters (00bb2ee7).
- `sete cl; xor eax,eax; test cl,cl; sete al` is an inline bool or byte helper negated by an outer function that returns int (00453110, 00453060).
- If a parameter seems to be reloaded from the stack, check the offset. It may be a third parameter (00bcf610).
- Float code that returns through the first parameter's slot: `const float& x = a; a = x + (b - x) * t; return a;` (008014f0, 004b2600).
- Two loads from the function's own argument slot, pushed as arguments, are uninitialised empty tag structs passed by value (std algorithm helpers). `mov byte ptr [..],0` is a value-initialised `Tag()` (008a0590).
- If cl hoists argument loads above an `if` with two similar calls, put an empty comparison (`_ReadWriteBarrier()` in both branches) on one argument before the second call (00744940).
- A score of 85% where only relocations differ meant vtable addresses written as plain numbers: use real classes with virtual destructors (00bc4540). For Wwise, bit fields as a struct with its own constructor put the vtable store first (009aab00).

## PR 2622: retry2 1233-1266 (25 batches): 39 matches

- A `movq xmm0` copy or clear of 8 bytes under /arch:SSE2 comes from a 12-byte struct: one struct assignment for a copy, intrinsic `memset(&q, 0, 12)` for a clear. An 8-byte struct gives two dword moves (006acdf0, 00667dc0).
- When the vtable store must come before the member stores in a constructor, write the stores through `J_(this)`, where `J_(x)` is `x ? x : x`. It makes no code (008cd080, 00aaec90).
- When a loaded value goes into the wrong register before a CRT call, use the real CRT header prototypes and a named variable of the exact type (0065eba0, after more than 300 other variants).
- When a shared result ends up in the wrong register, put "find, else create" in an inline function with two returns: `if (r) return r; return Create(key);` (005d7700).
- For repeated pointer chains in a loop, write every access through an inline `at(i)`. What the function returns also decides the registers: `return idx` fixed the last ones in 00bdadf0.
- An address calculated in both branches of a select: pass `p ? p->key : 0` straight to a `const int&` parameter (00943850).
- "Copy backwards" functions with 20-byte elements are `std::vector<T>::erase`. Use the real `<vector>` with `_SECURE_SCL 0` and an explicit instantiation of that member (009548d0, 008a6220).
- /O1 callers of helpers with register arguments: put the helper in the file as a static noinline function; cl then gives it the same registers (00b8aa67, 00b98d66, 00b73e1d, 0069b720).

## PR 2621: retry2 1436-1464 (20 batches): 36 matches

- Static initialisers 00ee2xxx: `new (&g) hkTypeInfo(name, finish, cleanup, getVtable())`, where an inline `getVtable()` builds the object locally.
- A switch in a loop: write the pointer step (`c++; break;`) in each case. With the step in the `for` header, cl merged the two `add esp,8` (00ae0d80).
- A dead first store still affects registers: `owner(0)` in the member's constructor, then `owner = this`, kept zero in eax and moved -1 to ecx (0076e790).
- `v = first[i]` through an iterator with `operator+` that copies itself gives the extra `mov edx,esi` base copies. This is what the VS2005 library does (00488d50).
- For three floats stored together, use an inline `Set(x,y,z)` member. Separate stores or a constructor plus copy gave the wrong order (cl 13.10, 009c2d00).
- A frame with an unused buffer and no cookie: /GS- and an int array with one compiled-away use (006a1cb0).
- A global defined in the file (`static int g`) instead of `extern` lets cl move its access above the vtable store (00a4fb10).
- For Havok constructors, use small member structs with inline constructors and an initializer list. Most needed no more than 6 variants.

## PR 2620: Follow-ups on five near-misses: 5 matches

- If the original loads two fields before storing the first one to a local whose address is taken, put `__restrict` on the source pointer. It allows the reordering and also gave the right registers (0074d5d0).
- `addsd` order: `{ T* th = this; th->f = x + th->f; }` flips the operands and turns `cvtpd2ps` into `cvtsd2ss`. Rewriting the sum itself did not do this (008642e0).
- `lea [a+b]` order follows which variable the compiler sees first. A dead `unsigned n = 0;` at the top of the function flips it. Declaring `n` there without a value does nothing (00756c20).
- The barrier knob on two variables together: on `ph` alone it moved the wrong register, on `proxy` and `ph` it matched (009438d0).
- A barrier stops the compiler keeping member values across it. Copy those members to locals first (`float iv = play.interval;`), and put the knob in a branch that ends soon. That took 004c8f80 from 11 to 97.
- `x ? x : x` on the operand of the floating-point add or on the count fixed the last one-position swaps in 004c8f80.
- When the original tests the count in a register before the loop but in memory at the end, write `int n = count; if (n > 0) do { ... } while (++i < count);` (004c8f80).
- `/fp:fast` and `/fp:strict` did not help the x87 product order in 00b061f0 or 00b40f60.

## PR 2619: retry2 1394 and 1494-1515 (19 batches): 34 matches, 2 improved

- ebx/edi swapped in a string search loop: do not reach for knobs. The cause was the inline compare. `if (!a) { if (!b) return false; return true; }` on separate paths fixed three functions (00477350, 00493aa0, 0057bc50).
- The no-code if/else also works as a "late use". Placed after a division or before a store, it keeps a value alive and so moves it to another register (004f4c10, 00ac19f0, 00519860).
- If both branches start with the same computation, the compiler moves it above the compare. Write it in both branches if the original has it once, before the `cmp`, with the count copied to ecx (00519860).
- `return 1` placed before `return 0` in a wait loop: put the loop in an inline function, and let the caller write `if (Wait(p)) return 1; return 0;` (009dad30).
- Load and add kept apart (`mov esi,[table]; add eax,esi`) under /O1: repeat the whole table expression at every use, with no variable for the page (00b7556c).
- vector erase or clear pushes three empty iterator tags read from one stack slot: declare the copy function outside, with three tag structs by value (005b1920).
- Small structs decide a lot: two arguments as one struct by value (009a3b70), a copy loop biased by some bytes means nested 3-float structs with own operator= (00505c40), an argument copy through `mov eax,esp` means a copy constructor (00858b00).
- /fp:strict fitted 00a40910 (like 00a409d0) but made 00b3ab80 worse. The RTM sign in 00a6ad40 was `mov ebx,1` against `lea ebx,[eax+1]`.

## PR 2618: retry2 1330-1357 (24 batches): 39 matches, 1 improved

- Write float constants as literals, not `extern const float`: the compiler can then load them before earlier stores such as the vtable store. Solved 004b31a0, 008342d0 and 00a869a0.
- Giving one field its own small struct with a constructor moves its store relative to the vtable store (009c6140 with cl 13.10, 008342d0 with VS2005).
- A plain pointer parameter of a static function that is read through a local reference (`T* const& r = p;`) stays on the stack and is loaded at function entry. A one-pointer struct by value is loaded only after the first test (00acd140).
- A "missing" tail jump can mean that the static callee has another argument in edi or esi. Give it its real body (00b49ed0).
- A static helper gets the original register arguments only with its real body, down to the form of the inline vector functions (00a5f430).
- `mov eax, esp` with a store through eax, next to `fstp [esp+4]`, is a class with a copy constructor passed by value plus a separate float argument, not one struct (00a704a0).
- `/arch:SSE2` turns a double to unsigned cast into inline fnstcw/fldcw/fistp code. Without it the cast calls `_ftol` (00679630).
- If loads appear both before the loop and at its end, try them in the loop condition: `for (...; j = i, cur = arr[i], i < n; i++)` (0057dfd0).

## PR 2617: retry2 1359-1386 (22 batches): 28 matches, 5 improved

- If a function takes an "out" pointer first and returns it, it probably returns a small class by value. Written as an iterator returned by value, 0063a1a0 matched without knobs.
- Range tests: `i >= 0 && i <= 3` folds into one unsigned compare. An inline bool function with two ifs keeps both compares, and it also puts the "outside" branch first (006793a0, 009b5000).
- An extra copy such as `mov ecx,esi` before the end pointer is computed comes from `end() { return begin() + size; }`, with begin() as its own inline function (00a8b1d0).
- No `add esp` after an import call means it is stdcall. The "strlen" and "memcpy" in 004521e0 are really lstrlenA and lstrcpynA.
- If a member is loaded before the vtable store in a destructor, the body frees it through an inline member function. A member object with its own destructor gives the other order (004b8d40).
- `mov al,[flag]; test al,al` instead of `cmp byte ptr` means the flag was first copied into a local hkBool (00b6cdb0).
- Do not trust /O1 in an old draft. `add eax,2` instead of two `inc`, and `sete` instead of `neg/sbb`, mean /O2, even at the same length (0063a1a0, 00628b60).
- `Fn fn = ...; _ReadWriteBarrier(); fn(a, b, in, out);` loads the function pointer before the arguments (00a8b220, 00a88df0).

## PR 2616: retry2 1387-1412 (21 batches): 31 matches, 2 improved

- Zero register after the vtable stores: if `xor reg,reg` comes after them, all members (the non-zero ones too) are set by the constructors of member structs, and the bases are novtable (0048cfc0). The same nested struct solved 0052e010 and 00ab8c00.
- RTM signs: RTM stores the immediate 0 in a countdown loop where SP1 uses the zero register (00ad2570). RTM also keeps `mov ebx,0x50` where SP1 writes `lea ebx,[eax+0x50]` (00ad36b0).
- When a statement is shared after if/else or switch arms, write it out in every arm; cl merges the copies late (00afc840, 00ad36b0).
- `cmp eax,eax` before a memset is a clear of an empty range that was not folded. A do loop that runs once, `do { ++i; } while (i < 0)`, gives the end pointer without extra code (00ab0480).
- `else res = 2; ... return res;` gave the right registers where `return 2` did not (009d2f00). An inline function that returns the found node did the same, even with the result unused (009a7fb0).
- std::pop_heap: the real STL call stays out of line. Write its body by hand with the last element copied to a local first (0074f010), or with a separate pointer for the destination (008a2020).
- Non-virtual base first, virtual base second: passing such an object by value gives a null check and copies the second base first (0072df80).
- `fld/fstp temp/fld/fstp` for a float copy is a volatile float local with plain `/O2`. `/fp:strict` turns the copy into integer moves (00bebcd0), but it is right for int/float conversions through an inline getter (00a3c1c0).

## PR 2615: retry2 1413-1435 (21 batches): 25 matches, 4 improved

- A clamp that returns a one-float struct with its own copy constructor by value gives `lea eax,[slot]; fld [eax]; fstp` in /arch:SSE2 code (0097dd70).
- If a call uses `last - 1` twice but the original has two separate `lea`s, put `x ? x : x` on `last` in one of them (004442f0).
- If a loop with a test at the top is turned into a countdown, write `for (;; ++i, ++p) { PR(i) if (i >= 4) break; ... }`, where PR is the empty comparison with `_ReadWriteBarrier()` in both branches. It keeps the original shape (00632720).
- If a store or a `pop` is out of place, put a plain `_ReadWriteBarrier()` between the member stores, or after the last one (009c37c0, 00adeb10). It also keeps an address as its own `lea` instead of folding it into later accesses (009895ac).
- If the vtable store sits between the member stores, try one class without a base and set everything in the constructor body (00ba32ce). Base classes and initialiser lists put it elsewhere.
- Passing iterators as one-pointer structs with a constructor, by value, instead of raw pointers fixes the argument registers of std::list and std::map helpers (00499910).
- A pure ecx/edx swap in a pointer walk went away with `for (Node* p = node; ...)` instead of changing the parameter. For `size - 2`, using the member expression directly gives `mov ecx,[size]; lea esi,[ecx-2]` (00a72010, 00b1f430).
- Copying library source literally works at once: std::_Pow_int (0074bf00) and CRT check_managed_app with `__ImageBase` at /O1 (009895ac). For Havok, `mov eax,1` where SP1 gives `lea eax,[edx+1]` was again the RTM sign (00a4ee70).

## PR 2614: retry2 1516-1540 (17 batches): 28 matches, 3 improved

- Two registers swapped and nothing helps: change the parameter types from int to pointer. That alone fixed ebx/esi in 00688ce0.
- `s = a ? a : b` followed by one body can give swapped registers. Write the body out twice, with a return after the first; the compiler joins them again (004af5b0).
- One x87 product in the wrong order: write out only that dot product and try wrappers on the x leaves as well as the y leaves. The fix for the y order needed a wrapper on x (00b0c370).
- `if (mq < v) mq = v;` and `if (v > mq) mq = v;` give opposite comisd operand orders (00bc2840).
- "add eax,4 / je" after a list search means Find returns the end pointer and Exists tests it against the end again. One combined loop does not give this (009cb600).
- A struct copy followed by a call with its address: take one reference (`Pair& p = field;`) for both, and keep the neighbouring zero field an int. This gives the immediate store (00831570).
- An hkBool result from a virtual call: put it in an inline bool wrapper that takes the numbers by const reference. This fixes the order of the argument loads (00af7600).
- Stores into a by-value command struct (cl 13.10): keep the call result in a local and rank store orders by differing rows, then move one store at a time (0098bb00).

## PR 2613: retry2 1465-1493 (19 batches): 24 matches, 4 improved

- A dead first store of the same constant, repeated later, emits no code. It does change when the constant is loaded and whether it stays in a register (00a4f8c0, 00667f30, 00417be0).
- For movq xmm0 copies, assign one struct of 16 to 48 bytes under /arch:SSE2. Structs of 8 bytes do not produce movq (0053acb0).
- Put the body of a matched callee visible in the file: cl then knows which registers and pointers survive the call (00b497c0, 00a3fcd0). `__declspec(noalias)` on a declaration does part of this (0049c230).
- In Wwise code use the stock iterator class (Begin/End/FindEx/Exists, BeginEx/RemoveItem). Plain pointers give another block order (009cb670 45 to 100%, 00990710 23 to 100%).
- If a constructor compiles to an exception or cookie thunk instead of its body, use /EHs-c- /GS- and declare the base destructor without a body (00bd4280).
- hkpCdBody wrappers: `newA.setShape(child, newA.getParent()->m_shapeKey)` fixes the store order in the whole hkTransformAgent family (00a88670, 00a88760, 00a88850, 00a88940).
- A low "twin" score often means it is not a twin: read the pushed arguments and `ret N` first (00b9ff72, 00a98e10, 00b4dfd0).
- For /O1 handle lookups, index the page table again for every field instead of keeping an entry pointer (00b75505, 00b75b31).

## PR 2612: retry2 1541-1561 (16 batches): 21 matches, 9 improved

- Havok allocate/free: write `hkThreadMemory& m = *(hkThreadMemory*)TlsGetValue(idx); m.allocateChunk(..)` with the reference as a local. Then the size is computed before the call (00a4e4b0, 00a82b00).
- A float constant loaded early but stored late means dead constructor stores. Bot states hold a range struct whose constructor sets 1.0, 0.0, -999999.0 and false. With that struct, sweep the order of the assignments (00819540, 00806440).
- If the caller keeps edx or xmm1 alive across a call, define the callee in the same file with noinline: cl then knows which registers it keeps (008e2680).
- Lists, vectors and heaps: real std::list, or the std algorithm over `vector<T>::iterator` instead of raw pointers, with `_SECURE_SCL 0`, and flat members in the record (008a2470, 006da930).
- Havok constructors: give every atom or base its own constructor. If ours has an extra vtable store, put both bases into one middle class with an out of line constructor (00ae39f0, 00a630d0).
- Wwise lists: "grow the free list" is an inline bool method with a success flag. Search loops use an iterator that BeginEx returns by value, with the handling inside the loop (009cec70, 009a40f0, 0099c1b0).
- String loops: `while (*s) { char c = *s++; h ^= ..; }` gives the increment before the load; `*s` with `++s` at the end does not (0053c410).
- Havok's fistp dword rounding: adding 12582912.0f through a union keeps the 4 byte frame, while /QIfist takes 8 bytes. Good for a partial score when only the low 16 bits are used (00ac3a80).

## PR 2611: Follow-ups on seven stack-layout near-misses: 2 matches, 5 improved

- End of scope decides slot sharing. A variable whose address was taken keeps its slot until its block ends. Put it in an inner `{ }` and copy the values out, and a later temporary can reuse the slot (005fa400, 0094ee70).
- A named local gets its own slot, while an unnamed temporary may share one. Swapping the two forms moves slots (0094ee70).
- A hole in the frame is a clue. An unused dword next to an 8-byte object suggested 8-byte alignment (0077f3f0). A lone dword just below a 16-byte vector was a plain spilled scalar, not a vector field (00ae7cf0).
- Struct size changes placement. In 009a1160 the wanted order came only when the struct was 8 bytes; with 12 bytes, the same size as the iterators, the two slots were swapped.
- Slot order seems to follow the number of uses: the most-used variables tend to sit at the bottom of the frame. `if (0)`, `x ? x : x` and `n = n` mostly did not change the order; real extra reads or writes did.
- One volatile access can reorder the whole frame, not just its own variable. If only the order is wrong, try adding or removing one.
- Set the iterator in the lock's constructor. The store then comes before the exception-state write, and one Lock class fits both places (0093ae50).
- Check argument addresses before inventing a combined struct. In 00ae7cf0 the "centre" was simply c2; a plain matrix plus c2 gained most of the 26 points.

## PR 2610: retry2 1604-1619 (14 batches): 26 matches, 3 improved

- Wwise id-lookup family (009b0710, 009b07a0, 009b0830, 009b08c0, 009b0950, 009b0a70): `if (p) { p->x = val; } else { fill record; if (!Set(key, v)) return 2; } return 1;`. Fill the record in the order +4, +c, +8.
- `if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` emits no code and raises the register priority of x. It fixed whole-function swaps in 00884930, 0078e610 and 00b559d0 (VS2005), and in 009b45c0 (cl 13.10, inside the loop).
- String compare helper: `if (a == 0) { if (b == 0) return false; return true; }` instead of `return b != 0` moves one jump target and can change the registers of the whole function (008e3870, 0096e2c0).
- Static functions with register arguments: a one-pointer struct passed by value, or a parameter read through a reference, stays on the stack. Plain pointers go into registers.
- Constants loaded before the vtable store: one plain constructor that sets vectors through an inline `Set()`, with no middle class or novtable (006e4580, 007e2a40).
- cl 13.10 bit fields: two neighbouring bit fields set in a nested struct's own constructor give `and dword [x], 0xffff0000`. A single 16-bit field gives a word store (009ab0b0).
- cl 13.10 iterators: a stack slot copied onto itself comes from comparing with `End()`, whose other fields are not set (009a1810).
- Two `movq` copies in a row are one 16-byte struct assignment (00579040). Two separate `if (...) return key;` lines put the shared return block in the middle (00a64230).

## PR 2609: retry2 1562-1583 (15 batches): 22 matches, 4 improved

- Use the real container: `std::set` with `_SECURE_SCL 0` (007ecc80), or `hkPointerMap` with `hkBool isValid` (00b52a10). Hand-written loops did not match.
- Copy the class from a matched neighbour first. For 009a0c40 the hash list of 009a0b70 was the key; its iterator holds the bucket array, not the owner.
- A stack frame larger than the visible locals can come from a small array. `float z[2][2]` (scaled row first) gave the missing slots and their order; separate floats or two arrays did not (009cfc20).
- An array of two unions gives two separate stack slots where two single unions do not. Without /arch:SSE, floats are then copied through integer registers, which looks like hand-written assembly but is plain C++ (009c79d0).
- Compute a row pointer inside the loop as `base + z*pitch` instead of advancing the parameter. This keeps the parameters in place (00bcfc50).
- For twins, compare the arithmetic first: add or multiply, 2D or 4D, 8 or 16 elements. One changed operator was often the whole difference (004be440, 00569620).
- An array cookie of 16 bytes means the class is `__declspec(align(16))` (00908140). A block copy with a re-based address means a plain struct inside a memberwise `operator=` (0042ed30).
- In Wwise constructors, a vtable store that is dropped or doubled means novtable is wrong on a base. If only the store order is off, set the members in the constructor body and change the flag byte through a local (009ba5a0).

## PR 2608: retry2 1584-1603 (14 batches): 30 matches

- If an else-call sits after the `ret` and jumps back (`call X; jmp`), write the result test in both branches: `if (f) { hr = A(); if (hr < 0) return hr; } else { hr = B(); if (hr < 0) return hr; }` (00baabd1).
- `pop edi` before `mov eax,2` in an early-fail block: move the null check and the fail return into an inline helper, `inline R Conv(..) { if (g) return g->F(..); return Fail; }` (0098bb70).
- cl 13.10 loops over begin/end pointers: a one-pointer iterator struct with Begin()/End()/!=/++. A plain pointer loop gives the wrong registers (009aa1e0, 0099eff0; 0099e4c0 with current and previous node).
- cl 13.10 constructors: when the vtable store must come before the member zero stores, put those members in a nested struct with its own zeroing constructor (009c0d80, 009a8c20). If the base-phase vtable pointers are not next to the final ones, they belong to the interfaces, so put `__declspec(novtable)` on the base class (009dc170).
- Constants loaded in xmm1 while xmm0 = 0 is live from the start: a member struct's default constructor writes a 0.0f that is overwritten later. Look in sibling classes for the member (00818070, Range from 0080ee20).
- `addsd xmm0, xmm1` instead of `addsd xmm1, xmm0` plus `movapd`: write the sum out in both branches, `if (f) s = a + b + c; else s = a + b;` (00bc8a80).
- Real STL first: std::map iterator and vector<vector<T>> with `_SECURE_SCL 0` matched at once where hand-written walks stayed below 20%. Copy the index to a local before `size()` so it is read early (004de0e0, 008b9f90).
- Three stores in the wrong order around a push: one inline `Set(a, b, c)` on a small struct fixes it (009c1b30).

## PR 2607: retry2 1675-1689 (13 batches): 25 matches, 4 improved

- `if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` right after assigning x solved most pure register differences. It can also stop cl from keeping 0 in a register (0042c710). Try each local in turn.
- `x ? x : x` on a loop iterator stops cl from turning `it + 1` into a second loop register (008e5680). On a loaded value it moves that value to eax.
- If a constant or register seems to stay alive to the end of a "void" function, check for a missing `return 1;` (009d3830).
- cl 13.10: a difference like `end - start` in its own named local before the MIN sets the register order. Passing `m_pEnd[i]` directly instead of a local copy matters as well (009e44a0 family).
- cl 13.10: put all validity tests in one inline bool helper, `if (Bad(f)) return false;`. That places the shared `return false` block right after the tests (009d8c20).
- Constructors: members that are lists or arrays need their own struct with a zeroing constructor. Zeroing everything in one flat initialiser list gives a different store order (009ac720, 33 to 100%).
- Before writing a Wwise function from scratch, look for a matched function that could be inlined in it. 009b3e40 is 009b2f00 inlined with constant arguments (7 to 100% in 4 variants).
- An 8-byte struct local in a loop can give an `and esp,-8` frame, a 12-byte struct does not. For `call reg` to memmove_s or std::exception imports, use /MD (0096b0c0, 008e5680).

## PR 2606: retry2 1216 and 1585-1665 (13 batches): 30 matches, 1 improved

- The use-count knob `if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` needs `#pragma intrinsic(_ReadWriteBarrier)` at /O1. Without it the barrier becomes a real call (+5 bytes), so older /O1 "did not flip" results are worth retrying (00b9547f).
- Swapped registers for a pointer and an index: put that knob on the pointer inside both branches, not before them (00a65100).
- `/fp:fast` stops a float local from being spilled with fstp/fld. With it, a volatile read or a barrier can fix the fld/fadd or fld/mov order (00a68bd0, 00b64ca0).
- A long unrolled byte compare ending in `d > 0 ? 1 : -1` is just the memcmp intrinsic (00a4e120).
- cl 13.10: with an enum result type, compare the second result with the variable (`!= res`), giving `cmp eax,edi` (00994780). Separate `f /= a; f *= b;` statements for x87 order (009d6e00). `_mm_load_ps1(&param)` gives `lea` + `movss` (009e31e0).
- If arguments come out in the wrong registers around a call, check whether the callee and caller are member functions; ecx is then taken (00b5d460).
- A byte-swap temporary in the wrong parameter slot: bind the parameter to a const reference and use it after building the temporary (00a61570).
- Read the real constant first: 1.0f gives fld1, so `fld [mem]` is another value. `push ecx; mov eax,esp; mov byte [eax],1` is hkBool by value with a user-written copy constructor (00a70540, 00ab9030).

## PR 2605: retry2 1620-1637 (13 batches): 28 matches, 2 improved

- Priority knob for register-only differences: `if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` on the variable whose register is wrong, tried after each line and with 1, 2 or 4 copies. It fixed 007d9550, 00adec80 and 00940f80; in 00940f80 the declaration order also had to change.
- Wwise list removal (cl 13.10): an iterator {item, previous} with a two-argument constructor (or both fields assigned directly) and `it = Erase(it)`. A begin function that fills a local and returns it costs an extra copy.
- Read the flags first: `mov [esp+x],0` before the first call in a function returning a class means /EHsc; Wwise `cmov` without SSE2 code means /arch:SSE; x87 code in Havok means no /arch; a wrong /Oy- alone cost 009bc970 40 points.
- Hidden return pointer: if the "out" pointer is the first argument and is only reloaded for the last store, try a small class with a constructor returned by value (`return R(true)`), as in 00c1f1d0.
- A dword loop followed by four byte steps and `or eax,-1` is the memcmp intrinsic. Write the call, not the loop (00636b90).
- When a member is loaded into eax for every call argument, read it through an inline getter. A plain member read rotates ecx and edx (0045eb00).
- Lock helpers (cl 13.10): unlocking on each path plus a separate `Find` with `while (n && n->key != key)` keeps the second null test. AutoLock with one exit does not (009bb670).
- Late `add eax,1`: pass the plain value and add inside the callee (`g = n + 1`), not in the argument (00939030).

## PR 2604: retry2 1657-1674 (13 batches): 21 matches

- `/fp:strict`: when x87 code stores a quotient to memory and reloads it, try this flag. It took the first plain source of 00a409d0 from 9.3% to 100%, where `/Op`, `/fp:precise` and RTM all stayed at 9.3%.
- Swapped eax/edx with a late-loaded "out" pointer: the function returns a small class with a constructor by value (0060e250, 005c2130).
- Swapped esi/edi/ebx: `if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` on the variable that should win fixed 00b6c970 and 0058bb00 at once. In 00b84c52 it needed a copy of the pointer.
- Store on the wrong side of a late `pop ebx`: one `_ReadWriteBarrier()` straight after the store fixes it (006ee230, 004b99f0). The same barrier after `int off = flag == 0;` keeps `xor eax,eax; cmp; sete al` wide (0042eaf0).
- Havok constructors: the stock member order, `bool x : 2` bit fields in the initialiser list and inline member constructors matched 00ad1840 on the first try.
- `push ecx; mov eax,esp; mov byte [eax],0`: a one-byte class (hkBool) passed by value.
- Swapped registers under /O1: try the declaration order first; moving the length after the two pointers was enough for 00b9cb29.
- Wwise list erase: an iterator struct {item, prev} and an inline Destroy with a bool helper for the pool test (0099bec0).

## PR 2603: retry2 2269,2271,2292,2546,2657: 4 matches, 1 improved

- All scalar slots off by 4 with a hole beside an 8-byte id: make the id one `unsigned __int64`. That 8-aligns it, and the 64-bit compare still gives the two 32-bit compares (00616ea0).
- Frame 16 bytes too small: a plain float record may be `__declspec(align(16))`. This also fixed the copy schedule (00616ea0).
- `fld dword ptr [zero]` instead of `fldz` means the zero is not visible to the compiler: read it from an extern such as hkQuadReal0000. A static const zero becomes fldz (00b3ed00).
- With such a hoisted x87 constant, SP1 writes `fld c; fadd x; fxch` and RTM writes `fld x; fadd c`. No source form changed this under SP1, so try RTM early.
- Scalar Havok code with `and esp,-16`, repeated `fstp/fld` of one value and only component 0 used is a stock hkVector4 helper whose other components were removed.
- `x * 8.0f` on a member passed on as a float: `{ float t = p->m; r = t * 8.0f; }` gives the SSE2 multiply; the direct form gives x87 `fld/fmul` (00621900).
- A pointer or reference local for a by-reference argument (`const T* c = &x; f(*c)`) changes argument evaluation order. Together with `__assume` in the lock guard's destructor it took 009438d0 from 50% to 98%.

## PR 2602: retry2 2266,2272,2295,2296,2445,2480,2513,2564,2569 (Havok): 7 matches, 2 improved

- `if (x) return;` instead of `if (!x) { ... }` duplicates the destructors, and they are merged again later. That adds uses without adding code, so it can change the stack order of locals (00b32220, 42% to 100%).
- `hkBool v; v = f();` keeps the value in a byte register. `hkBool v = f();` compares it in memory.
- hkResult as a plain enum gives `mov eax,1` / `xor eax,eax`. A const struct loads from memory, and a class with a constructor returns through a hidden pointer (00b610f0).
- `ptr += count` on a `float*` schedules differently from `bytes += count * 4` on an int. That alone moved a whole block of `fst` (00ad4020, 91% to 100%).
- The final base vtable store in an inlined destructor is dropped if the object has its own inner `{ }`. Declare it in the same scope as the earlier objects to keep it (00b476a0).
- In setInterpolate4, `const hkReal& s = 1.0f - t;` fixes the x87 order of the interpolation and of the later rotate. In lengthInverse4, `l2 ? sqrtInverse(l2) : 0` keeps the 0 on the stack (00b40f60).
- Address-taken timer variables share slots with other locals only when declared inside the inlined helper, not at function scope (00a83540).
- `cl /FAs` prints the compiler's own stack map with variable names; useful when only stack slots differ.

## PR 2601: retry2 1712-1730 (14 batches): 25 matches, 4 improved

- Late float loads that appear early: a getter that returns a small vector by value loads all three values before storing them (0052b4a0).
- Extra exception-state store with no visible reason: a call that can throw was inlined and then removed as dead code, for example `Resize(0)` with its `new[]` branch (00693650).
- Result constant kept in a register (cl 13.10): one result variable and one return, through an else-if chain, a success flag or a goto. Early returns give a different block order (009c5e00, 009ddbe0, 00999a70).
- Wwise flags: try without `/G7` first. `dec`/`inc` instead of `sub 1`/`add 1` points to no `/G7`.
- Kind and index table lookup (`type == 1 || 4 || 3`): pass the kind by value to the inline lookup and make the table pointer volatile (005e8050, 005e8330).
- Handle lookup in table 0x11e8cf0: copy the entry through a volatile local and read the object's own handle between the two stores. `align(8)` on the entry breaks the frame in functions without other aligned locals (00612af0).
- Start index in eax with a copy in another register: pass the index by reference to the inline search and leave the loop with `break` (006f88f0).
- Read the refcheck detail rows, not only MATCH: a wrong import still scores 100%. A leftover `fld` often means that the function returns a float (006284e0).

## PR 2600: retry2 1641-1655 (12 batches): 19 matches, 4 improved

- Handle members: write `slots[i] = p; p->owner = this;` with one inline `Handle::operator=(const Handled*)` that tests for null. cl 14 drops the test for `this`. This matched all three vf0E functions (00519a80, 00543960, 00570f20) without knobs; worth trying on every "attach child" function.
- Havok constructors: real virtual classes with `__declspec(novtable)` on the intermediate bases, inline base ctors and a plain struct copy. Fake vtable stores give the wrong order (00ac12d0).
- Destructor with EH state 1: a real virtual base plus one member object whose inline destructor calls only `throw()` functions, compiled with /EHsc (00614540).
- cl 13.10 passes the arguments of a static function in the same file in registers (ecx, eax, esi). Put a `static __declspec(noinline)` definition with the right body in front of the caller.
- Loading one call argument into a local first (`key = p->m_c; Check(key, ...)`) changes the scratch register of the next virtual call (009b4b40).
- Wwise SSE code: `x = load(p2); x = x + sum; sum = x;` gives the extra movaps copies. Intrinsics also work without /arch:SSE, so try both, and never SSE2 (009e32f0, 00a06b40).
- Wwise lists: an iterator struct {item, previous} with Erase returning a struct fixes list removal (009afbd0). A reference to the member list keeps a later `if (pOwner)` test alive (009c9830).
- `mov eax, ecx` at the start of a math method: it returns `*this` and stores straight into the members, without temporaries (008f0b30).

## PR 2599: retry2 1697-1711 (14 batches): 24 matches, 1 improved

- Array removal: `int& n = m_size; n--;` makes cl reload the data pointer and count after the decrement (00ac18d0, 00b19f00).
- If every eax/ecx/edx temporary is shifted by one, put `x ? x : x` on the first load in the shifted region (004d32b0). In 009d6300, rewriting an earlier branch fixed an eax/edx swap.
- On cl 13.10, callee-saved registers go esi > edi > ebx > ebp by weighted use. An if with the same barrier in both arms, inside the loop, moves them; at function start it does not (009921e0, 009922a0).
- An iterator struct (Begin/End/++/!=) instead of a raw pointer swaps esi and edi without knobs (00999980).
- `[esi+eax]` versus `[eax+esi]`: reading the field through an int getter flips base and index (00b19f00).
- Passing locals through const references stops forward substitution and keeps evaluation and store order (00bc0450).
- A float literal passed to an inline setter gives one fld and an fst chain. The same value from an extern global goes through the stack (00a8d9f0).
- Copy block members one by one: a whole-struct copy let the last store sink below the resets (0077bcb0). In mixed structs, a user-written operator= on the float member alone gives fld/fstp for it and mov for the rest (007ebf30).

## PR 2598: retry2 1732-1747 (13 batches): 27 matches

- Havok constructors and destructors: real base classes, hkArray members with their own ctor/dtor, and a class operator new instead of hand-written vtable stores. Setting a member in the initializer list or in the body changes the instruction order (00a4bb40).
- hkBool returned by value: `for (;;) { hkBool ok = isValid(it); if (!ok) break; ... }` compares the stack slot. Testing the call result directly gives `cmp [eax],0`.
- A `while (n = Pop()) delete n;` loop, with an inline destructor and class operator delete, dropped the extra alignment padding (004d31e0).
- If x87 loops lack the `fld st(0)` copies before the loop, try `// COMPILER: RTM` (00aa1c90).
- `!(t < 1.0f)` and `!(t > 0.0f)` give the `test ah,5; jnp` and `test ah,41; je` forms. A named float for a sum gives the `fstp`/`fld` pair (00b3de40).
- Read a value back through the new object to put the load after the stores (00a88e50). In 1310 code one volatile 16-bit read puts the load after a flag test and keeps it 16 bits wide (009b8590, 009b8650).
- 1310 helpers with register arguments: put their real bodies in the same file as `static __declspec(noinline)`. Reused parameter slots show which out-parameters share a struct (009da3a0, 009d9400).
- Run constcheck after every match: check.py does not see wrong switch case values or constants.

## PR 2597: retry2 1690-1695, 2131, 2149, 2599, 2713 (9 batches): 9 matches, 6 improved

- cl 13.10: list loops written with a small iterator struct returned by value (`Begin()`/`End()`) can differ from raw pointers in registers and epilogue order. This solved 009afdf0 and 00991460; try it early in Wwise code.
- cl 13.10: `xor ecx,ecx; mov cl,[mem]; push ecx` instead of `movzx` means the callee's parameter is `unsigned char`.
- If all registers are rotated and eax still holds a useful value at `ret`, the "void" function returns it.
- `x != K ? a : b` and `x == K ? b : a` give different code: the first puts the `movzx` before the `jne` (00a50140).
- RTM writes `mov ebx,1` where SP1 derives it with `lea ebx,[eax-0x18]` from a known value. This is a good sign for RTM in Havok code.
- /O1: a separate load of a table entry before the `add` does not need volatile. Write `table[i][j].field` out for each field; a local entry pointer folds the load into the add (00b7ad4b).
- A struct copy through nested 4-float vectors with an inline `operator=` moves the base of the walking pointer to the second vector (00aded10).
- If only the scratch registers are rotated, one `x ? x : x` on a load before that point can fix it. Testing it at every use in turn took 64 compiles.

## PR 2596: retry2 2494,2533,2534,2539,2547,2646,2654,2683,2762 (Havok): 6 matches, 3 improved

- Static helpers with register arguments: put full copies of the matched `static __declspec(noinline)` bodies in the same file, each in its own namespace. The callee body decides the registers (00ae7cf0).
- `if (done) return;` instead of `if (!done) { ... }` changes register priority, so the output reference got ebx for the whole function. `goto`, `do/while(0)` and an early return in an inlined helper did not do this.
- `hkDeallocateStack(p)` as an inline function loads the pointer before `TlsGetValue`; a direct `getInstance().deallocateStack(m_localMemory)` loads it after.
- `x ? x : x` on an index term swaps base and index: `(int)data + J_(i * 12)` gives `[eax+esi]` (00a5cc70).
- Bind call arguments to locals first (`ra = arr[ia]; rb = arr[ib]; f(ra, rb)`) so that indexes and loads come in source order (00ab7cf0).
- Using `body->m_motion` again instead of a local pointer changes how the copy loops get their pointers (00acdb20).
- Two spilled fields keep their offsets in the struct's stack home. If only one is spilled, the home shrinks to 4 bytes and the frame gets smaller.
- Library code with volatile rdtsc needs `_ReadWriteBarrier()` before `__rdtsc()`. `const float& t = a - b` puts the temporaries into stack holes.

## PR 2595: retry2 2118-2418 and 3096-3105 (12 batches): 15 matches, 3 improved

- If eax still holds the first pointer argument at the end of a "void" function, the function returns it. This solved four twins at once (0053dc10, 005f9380, 006c8030, 006e08d0, all 92.9% before).
- Several identical epilogues do not mean early returns. In 008b6ef0 one nested `if (!v->empty()) { ...; if (best > 0) { ... } } return r;` gave the original's epilogue copies and prologue; explicit early returns merged.
- An index getter returning `const int&`, copied into a local, plus `local[idx]` at every use instead of one reference, gives `mov ebp,[m]; mov eax,ebp; imul` (004d40a0).
- Whether an inline helper is really expanded changes all the registers. Check the diff for an extra `call` before believing a good score.
- In an arm that returns a constant, write `return 4;` there instead of assigning the shared result variable. This avoided a spill in 0075cf20.
- Tail merging can be steered: different exit labels for different paths, and `_ReadWriteBarrier()` after a call to keep that call apart.
- SetCount family: compare capacity through a `__restrict` pointer and wrap the body in `if (n != capacity)`; for the shrink form an inline Resize with an early return (004cfd20, 00557610).
- `__restrict` on the source turns a word-copy loop into `rep movsd`. It also changes the mangled name (`PIBM`), so a pinned symbol on the FUNCTION line must follow or check.py shows 0%.

## PR 2594: retry2 2342-2612 (16 Wwise batches): 9 matches, 7 improved

- Simple float loops are unrolled by 4 by the compiler itself. The signs are `lea edi,[n-4]; shr edi,2; inc edi` followed by a remainder loop. Write a plain `for`; hand-unrolled drafts could not match.
- `if ((u32)(end - cur) < n) n1 = (u32)(end - cur); else n1 = n;`, with the difference written twice, keeps the copy and the second compare. A named difference or a ternary merges them.
- Check /arch first. A call to `_ftol` and x87 math next to movss means /arch:SSE, not SSE2 (00a06770). x87 math around `_mm_*` code means no /arch at all (009d0190).
- An inline `ReadBankData<T>(p, size)` helper gives the bank readers at once (009adfd0, 25.6% to 78%).
- "Bytes left" loops: `for (uLeft = pEnd - pCur; uLeft >= 8; uLeft = pEnd - pCur) { ...; uLeft -= 8; }` keeps pEnd on the stack and fixed the whole register allocation (009d82f0).
- Early `return 7` checks in an inline bool function share one exit block; written directly they give several copies.
- Scratch registers rotated by one before a call that never loads ecx: the callee is probably a member function and `this` is still in ecx (0099fa00).
- `memset(p, 0, sizeof(*p))` does `xor eax,eax` right there. Single `= 0` stores put the zero in a callee-saved register for the whole function (009cd9e0, 15% to 98.5%).
- AkHashList loops: write Begin on a separate iterator and copy it (009a1160, 79.9% to 98.5%).

## PR 2593: retry2 1632-1734, 3100, 3103 (10 Havok batches): 22 matches, 1 improved

- Use-count knob: `if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` generates no code but raises the register priority of x. It fixed the last register choice in 00af6640 and 00adf1f0.
- Endian swap in memory (`mov [slot],ax; mov [slot],ah; mov [slot+1],al`): a two-byte struct whose constructor stores the word and then both bytes. The target address must be computed first in a value that cannot be folded (00a60530).
- Tail jump that rewrites the argument slots: the callee takes as many arguments as the caller. Look up the callee's signature in matched files first. A byte store followed by a dword reload means `hkBool` by value (00ad4dc0).
- Two paths ending in the same code: one shared variable and one shared tail, not a copy with a return in each (00b49710, 32.9 to MATCH).
- Stock Havok inline helpers and constructors beat knobs: `m_data[m_size] = t; m_size++;` in pushBack, `hkCdBody(parent)`, and `setShape(shape, local.m_parent->m_shapeKey)`.
- Class with a vtable and an align(16) member: the vtable and first fields must be in a base class, or the first member moves to 0x10 (00a942e0).
- Static function with one stack argument: pass that argument as a one-pointer struct by value (00a99a50).
- Else block placed at the function end: an inline `bool` helper used as `if (!helper()) return;` (00adf1f0). A missing `add esp,4` after a call means the callee is a member function (00add190).

## PR 2592: retry2 1748-1772 (12 batches): 17 matches, 3 improved

- If an element copy loop is biased to the wrong member, build the element from nested structs, each with its own inline `operator=`. Copy 8 byte pairs as a struct (007a4230, 007052c0, 007ebd70).
- Wwise list removal: an iterator struct {item, previous}, `it = list.Erase(it)`, and the item copied to a local (0099bf90).
- Use a global directly as the call argument. A local copy shifts all later scratch registers (007731f0).
- Handle lookup plus `push_back`: read pointer and tag, store them in a volatile local entry, copy the handle between the two stores and compare as 64 bit. Then `List& l = ...; int id; if (c) id = ...; else id = 0; l.push_back(id);` (005a7030).
- Three float results: fill a local vector member by member, then copy with three plain member stores (005daf00).
- Use `array[i].` directly in loops. The order of first use sets the induction registers and the increment order (00b6de00).
- Havok constructors: base class constructors and member structs with their own constructors give the store order (00abbbc0). Casting a member to its second base gives `lea; test; je` (00b68760).
- A template function that the exe calls out of line but cl inlines can be declared as an explicit specialization without a body: `template<> void ...::_Inc();`.

## PR 2591: retry2 2233,2234,2265,2275,2331,2332,2369,2389: 5 matches, 3 improved

- `MIN(expr, n)` as a macro on the whole expression gives different registers than a local plus MIN. A form that looks equivalent can move `n` from ecx to ebp for the whole function.
- If the original has one shared tail but ours duplicates it, write the final store in both branches; cl then merges them (all-pass pair).
- x87 clamp `fcom 1.0; jnp; fstp st(0); fld 1.0`: a small inline with its own local, `float f = x; f = f < 1.0f ? f : 1.0f;`. The plain ternary loads the value twice.
- Storing through a reference, `float& r = m; r = value;`, keeps that store before the next load.
- `and dl,3; cmp dl,1` after a dword load is a 2-bit bitfield compared with a constant.
- `mov [slot],ecx; mov ebp,ecx` before a null test means both variables were assigned inside the loop: `best = maxTask = *it; break;` (009dd460).
- Two separate moving pointers into one record array come from `records[j].field` indexing plus a plain 8-step loop, which cl 13.10 unrolls fully.
- Hash list iterators: copy the form of 0098e540. The copied garbage words are the uninitialised fields of `End()`.

## PR 2590: retry2 1785-1845 (12 batches): 13 matches, 5 improved

- A static noinline callee gets its private register convention only when a caller is in the same file. A `__declspec(align(8))` local in the caller switches that convention off (00aa1960).
- SetCount family: `if (n > cap) { Resize; count = n; return; } count = n; _ReadWriteBarrier();` keeps the early-exit tail separate (005578d0, 00579480, 00557d40).
- `do { k2 = false; ... } while (k2);` around the code after a loop produces the 16-byte alignment `mov edi,edi` (00562f10).
- Havok: put vector results in inline hkVector4 helpers (rot, sub, setZero) instead of scalar floats. Frame alignment and store order then follow (00b1ad20, 00a60fd0).
- x87 functions with a low score: follow the FPU stack by hand first, the draft logic may be wrong. After that `a < b ? a : b` against `a > b ? b : a` selects `test 0x5/jp` or `test 0x41/jne` (00bf05d0).
- Nested scopes around accessor locals fix stack slot sharing (00a97a90). A separate pointer variable per scan loop fixes registers (00aa2b40).
- cl 13.10: pushes made long before a call can belong to a later call, so count them against the next `add esp` (009c1ef0). A small `{node, prev}` iterator struct fixes list-loop registers (009a48c0).
- Write `if (n > 0) __movsd(dst, src, n);` for an inline `rep movsd` with a count test (00aa1f60).

## PR 2589: retry2 2433,2448,2449,2554,2664,2681,2691,2749: 4 matches, 4 improved

- Where a merged switch tail lands depends on `break` against `return` in the case that shares it. If a shared block sits after the wrong case, change that one case first (0069f550).
- A named object and an object in the sibling else branch may not share a slot. One raw buffer per loop pass with placement new, and the sret call written with an explicit result pointer, gave the original frame (0074d5d0).
- `now - last` as a {lo, hi} struct leaves a lone `mov [slot], 0` for the high word, which can share its slot with a later 8-byte key (0074d5d0).
- `cmp ecx, eax` instead of `cmp ecx, [mem]`: copy the member to a local first (`int cur = s->id; if (id != cur)`).
- One literal such as 1.0f gets one xmm register across the whole function. If the original loads it twice, an extern constant at the same address in one place splits the range; this fixed about 20 instructions in 00903c80.
- `cvtps2pd` on a loaded constant followed by `comisd`: the constant is an extern float, not a literal, because a literal is folded to a double.
- Refcounted strings: declare the release function as `throw()`, otherwise an extra state = -1 store appears in the destructor.
- Plain `bool` instead of a bool wrapper class, plus the body inside `if (ok) { ... }`, removed a function-wide 0 in ebx (00670e00). A volatile copy of a loop index puts only the index in memory (004999d0).

## PR 2588: retry2 2155,2156,2158,2164,2167,2170,2172,2177,2186: 4 matches, 4 improved

- cl 13.10: loads move past stores into a local struct only if its address does not escape. Defining the callee that takes `&local` in the same file, noinline with a real body, gave the last 17% of 009f6080.
- x87 stack slots: a local shares a dead parameter's slot only if their lifetimes do not overlap, so declare `float inv = 1.0f - z;` inside each branch. An early `return` with repeated tail statements prevents tail merging (009d1500).
- cl 13.10: `(z+1)*25 + x+1` is folded into displacements. Separate locals `uX2 = uX + 1; uZ2 = uZ + 1;` give separate index registers.
- Stream readers: `template<class T> T Rd(u8*& p, u32& n)`, with bools through `!= 0`. Read the value into a local before the sub-object pointer is loaded (009b77e0).
- Refcounted string destructor: one inline helper `long* Rc() { return (long*)((char*)data - 4); }` for both the decrement and the free reloads `data` into the right register (0094ee70).
- An inline getter `unsigned short Id() const` gives a different scratch register than `(unsigned short)entity->id`.
- Array element removal: `--k; k->Init(k->t, k->c, v, k[1].t - k->t);` gives the in-place pointer decrement, and `int n = keys.count` before the loop caches the count (006ed120).
- A `volatile` that only fixes the size can hide the right structure (007bb910).

## PR 2587: retry2 2428,2431,2435,2438,2446,2447,2485,2616: 6 matches, 2 improved

- If the original repeats a tail per range or branch, write each range as its own `if` with the tail in an inline helper and a `return`; cl merges the tails into the first copy. `cmp/jl, cmp/jg` is a `switch`; `lea/cmp/ja` is `if (a<=x && x<=b)` (008c3140).
- Read a virtual call's argument into a named local before the call: `Agent* x = a->Pop(0); other->Add(x);`. This keeps the vtable load inside the loop (00853d20).
- If the original dropped a dead store and moved later loads up, its compiler saw no alias: `__restrict` on the source pointers (0083fe40, 005e98a0).
- If one temporary register is wrong from some point on, name a local or put `x ? x : x` on the pointer read exactly there.
- if / else-if / else with the object constructed in every branch, not a nested `if` in one scope, fixed a spill and the frame size (00756c20, 34% to 99.3% in one step).
- If the original computes an argument's address only between the pushes, keep only the base pointer and the index in locals and write `&base->arr[k].field` in the call (005e98a0).
- Stack slots: `__declspec(noalias)` on methods that take `&key` lets an earlier block's slots be reused. A union reproduces a slot shared by a handle and a later out parameter.
- Always run constcheck after a match: 0072cde0 matched with three wrong constants.

## PR 2586: retry2 2191,2477,2517,2577,2605,2610,2768: 5 matches, 2 improved

- An array element type with an empty user-written default constructor (`Vec4() {}`) changes the layout of `new T[n]`. In 007cb160 this looked like an RTM difference.
- In 004c8f80 `floorf` was inlined as SSE2 code only when its float result was reached through a reference (or had its address taken, or was volatile). Otherwise it stayed an x87 call to `floor`.
- For a min, `if (a > b) a = b;` with `b` in a local gives `cmova`; a helper that returns const references gives a branch.
- If a call passes some arguments in ecx/edx, pushes the rest and cleans up with `add esp`, the callee is a static function of the same source file. Put its body in the file (00507960 with 00507630).
- An unexplained gap in the stack frame can mean that a matrix is the first member of a larger object (here a 0xc0 byte motion state), or that a struct has an extra uncopied word.
- An inline index calculation split into accessors (`X(i)`, `Y(i)`, `Z(i)`) keeps the index on the stack; one helper with a shared `plane` local put it in a register.
- If `this` must be loaded before an argument is pushed, call through a small accessor (`maps->M()->Func(...)`) instead of the member directly.
- Copying a vector and then adding the components (`c = pos; c.x += o.x; ...`) loads the source early. Building it in one expression does not.

## PR 2585: retry2 2302-2400 and 2675-2776 (15 batches): 6 matches, 7 improved

- Id classes with a range check: `Valid() { return v >= 0 && v < 4; }` on an unsigned member, also as the loop condition. The always-true half folds late, so constants stay in registers and loops keep their test at the top (0074e2c0).
- Constant 1 kept in a saved register depends on how often 1 is used. One extra use (`n >= 1` for `n > 0`, or `i + 1 <= n` for `i < n`) moves 1 into ebx for the whole function.
- Bits 1, 2, 4 on one guard dword, each with its own EH state, are function-local statics (`static LogSlot s(3, "voice")`) in a log macro. The bit order gives the source order of the branches (004d8d80, 17.5% to 95.8%).
- A slot used by several loops, or by an out parameter and a later value, means one function-level variable, not one per scope. If two scoped objects share a slot only in ours, one volatile access anywhere in the function turns that packing off.
- Class offsets 4 bytes too high: a class with virtuals that also holds a double. Put the virtuals in a base class and the data in the derived class.
- Load order before a member call: name one operand, `Level& lv = (*p)->level; lv.IsTypeTwo(&it->level.id)` (007634d0).
- Inlined handle lookup before float code: a named `Obj* o = Resolve(...)`, then `const Matrix& current = o->transform`, fixed most of the xmm order (006a60f0).
- Copying small float structs: a loop over the floats gives mov/add/add; one-float members with their own inline operator= give `lea eax,[edi+ecx]; add eax,[esi]`.
- movq copies of 8-byte data mean /arch:SSE2: check the FLAGS line first.

## PR 2584: retry2 2222,2258,2379,2403,2499,2737: 4 matches, 2 improved

- A value read in two inlined tests stays in a register only if the caller binds it to a reference before the first test and passes it in (`const V4& mn = box.min;`). This took 0060e760 from 58.8% to a match.
- A constant defined as `static const float k = 1200.0f;` lets its load move above earlier stores; `extern const float` does not (00981780).
- Static noinline helper: the parameter order decides which arguments go in ecx/edx and the slot order. Try rotating the parameter list (00507630).
- `if (n > 0) { int i = 0; do {...} while (++i < n); }` puts the test before `i = 0`; a `for` puts it after.
- Give a loop that carries on with an earlier counter its own variable (`for (int s = slot; ...)`). That alone moved 007286d0 from 30.8% to 89.9%.
- Handle resolver: if the original compares the object in memory (`cmp [esp+N],reg`) and reads it from there again later, make only the tag read volatile and read the object normally.
- An inline setter's store order decides which value is reloaded: storing w first computes x, y, z, w and reloads only w.
- Take the element pointer (`q = tri->verts`) before a call that sits between it and the loop: it frees the register that held the object.

## PR 2583: wwise: 3 room reverbs to 88-96.5%, ToneSource::SineFixed to 88.7%

- **Low-pass registers depend on local count:** the xmm roles in the low-pass depend on how many locals the whole function has, inlined helpers included, and the pattern repeats every 8.
  - Unused locals don't count. Named temps such as `float fMix = Tick();` or `__m128 v0 = load(p0);` do, and any two of them give the same effect.
  - Count and body shape work together: `float b = fB0 * *pLp; *pLp = fA1 * fMem + b;` plus two named temps gave +3.0 (00a07020) and +1.9 (00a0a500, low-pass now exact).
- **Separate prefetch slots:** when the original keeps separate stack slots for the comb and all-pass prefetch byte counts (0x24 and 0x50), drop the shared `uBytes`. Write `m_uBlock * 2 * sizeof(float)` straight into the all-pass prefetch, with no new local. This gave 00a0a500 96.5% and 00a0c180 its exact size.
- **00a08a00 trade-off:** the separate all-pass byte count fixes the slots but breaks the low-pass at every local count tried, and the reverse is also true. The best low-pass-only version is in matched/scratch/hard_037_v48.cpp (94.0% bytes, insn 98.3%).
- **Unsolved SIB order:** in CombFirst (00a0a500), the SIB order `[ebx+ecx+4]` doesn't follow increment/store order or the index form.
- **ToneSource family:** rebuilding on the shared class (matched/scratch/hard_270_common.inc) lifts a weak draft to about 88% in one compile. SineFixed is the WaveSweep body without the oversampling loop, the filters and the sweep.

## PR 2582: 1 match, 7 improved (hard queue: network, sr, near-misses)

- **00957840, every field 4 bytes too far** (`[edi+0x18]` instead of `[edi+0x14]`): the class has a `double` member, so MSVC pads after the vfptr to 8 bytes. `#pragma pack(push,4)` fixed it.
  - 0074d5d0 had the same cause with an `unsigned __int64` member, there fixed by shrinking the first pad by 4.
- **00957840, a global's vptr loaded and spilled before an argument call:** write `Mgr* m = g_mgr; v = m->Get(0x19, u->GetId());`. Calling `g_mgr->Get(...)` directly reloads the global after the call.
- **00957840, `fimul [x]; fadd [v]; fstp [v]` and a tail-merged `fmul [v]`:** use the x87 float return directly in the expression (`v = m->Get(..) * t->intField + v`). Storing it in a `float` local first gives SSE code.
- **00957840, frame off by 4:** a 12-byte out-struct declared in its own `{ }` block shares its slot with the `fstp qword` temp. That was the last fix to MATCH.
- **0066a800, three identical `Stop()` tails merged into one (11 bytes short):** take the log macro's lock as `CS* cs = GetCS(); cs->Enter();`. That gave the exact size and 41.9% to 60.3%.
- **00687630:** `__declspec(noalias)` on the extern callee CollectUserStats (0x684770, as in sibling 00687e20) together with `LogChannel* volatile` globals took it from 37.0% to 86.2% in one compile. Either change alone was worse.
  - A vptr stored before a null test: default-construct the IdLocal before computing `&u->team`, then assign through the base `operator=`.
- **0074d5d0, `mov ecx,[lo]; mov eax,[hi]; cmp ecx,0` instead of `cmp [mem],imm`:** do the null test through a by-value copy, `{ Time t(*this); return t.ms == 0x8000...; }`.
  - Also removed a noinline `J_` hack, which was emitting a real call.
- **008642e0, `lea edx,[tmp]; push edx` where ours reused the ctor return:** pass a named block-local string, `{ Str t(L"amgrenade"); Format(&name, t, ...); }`, not a `Str(L"...")` temporary.
  - `World* world = g_1279074;` read once matched a global held across the function.
- **0064b600:** removing an old `(volatile bool&)` read raised it from 98.7% to 98.9%.
  - All 9 spellings of `(a < b ? b - a : 0) / n` compile to the same bytes.
- **00542480:** the old unused `const float&` refs were worth only 2.3 points. Plain one-line `Rotate`/`TransformPlane` plus one pinned store `{ float& q = y; q = J_(v.y); }` in `Vec3::operator=` beats them.
  - A `for (k < 6)` loop is unrolled to the exact size but scores only 71% to 74%: the original converts with `cvtsd2ss` in some planes and `cvtpd2ps` in others.
- **Leads for the next attempt:**
  - 00671430: `matched/scratch/hard_431_c.cpp` matches 86% of instructions, but it is 2 bytes short, so its byte score is lower.
  - 0066a800: a volatile `remaining` reaches 81.5% but needs filler (`hard_444_k2.cpp`).
  - 0074d5d0: one `J_` on `g_partyInfo + 0x48` reaches 70.4%, which suggests the two Address-building sites must not merge.
- **RTM:** `// COMPILER: RTM` scored the same as SP1 on every function tried here.

All changed files were re-checked with `check.py`. No inline asm.

## PR 2581: hard: 5 Wwise DSP functions rewritten with the 2003 compiler (up to 88%)

- **Stand-in for the inline-asm round:** a `(int)` cast calls `_ftol`, which frees every xmm register and wrecks the loop. Use an inline helper on `const float&` with no call instead. The best form differs per function, so try all three:
  - `double t = ((double)f - 0.5f) + 6755399441055744.0; _ReadWriteBarrier(); return *(int*)&t;` (best for 00a102a0, 00a0fde0)
  - the same read through `*(volatile float*)&f` (00a11a50: 4.7% → 18.6%)
  - the float magic `(float)(... + 12582912.0f)` minus `0x4b400000` (00a115b0: 7.6% → 68.9%)
- **Stand-ins to avoid:** don't use `_mm_cvt_ss2si`, because any `__m128` adds `and esp,-16` to the frame. A `double` local can bring `and esp,-8`.
- **Parentheses matter:** `(f * 512.0f) / rate` keeps the original's mul-then-div. Without the parentheses cl divides first. Operand order inside the expression does not matter.
- **Constant folding:** cl folds `(a + b*ln2) * 8.6858902f` into one premultiplied constant. Doing the final multiply inside the inline helper's return stops that.
- **Biquad shape:** `b0*in + b1*x1 + b2*x2 - (a1*y1 + a2*y2)` beats both full parentheses and a plain minus chain. Operand order inside each product never mattered (32 orders tried).
- **Wave-table index:** `mov eax,ecx; and eax,ebx; ...; inc eax; and eax,ebx` comes from `unsigned i = idx & 0x1ff; s0 = t[i]; ++i; i &= 0x1ff;`. The single-expression form becomes `lea [ecx+1]`.
- **Shared helpers:** they are in matched/scratch/hard_270_common.inc, for the ToneSource siblings 00a0f070/00a0f320/00a0f640/00a0f9b0.

## PR 2580: 5 near-misses improved, 4 logged (PixelStorm vf13 family, hard queue)

- **PixelStorm emitter vf13 family, wrong frame and slots around the source transform and velocity:** copy the tail of the matched sibling 006dd8d0. That raised three siblings by 3 to 7 points each and gave all three the exact frame:
  - write the position rows straight into `out->pos`;
  - compute the delta as `Vec3 delta = right.pos; delta -= ctx->offset; delta -= origin;`;
  - write the velocity rows through `Vec3& velocity = out->velocity`;
  - then call `out->pos.AddScaled(velocity, ctx->dt * t)`.
- **006de760, frame 0x10 too big (`and esp,-8`):** use a new `Vec3 direction` for the second `SetAngles` instead of reusing `point`, and add `align(16)` on the product. That gives the exact `and esp,-16; sub 0x54`.
- **006dcbc0:** the old score-hack term pairings were not needed. The correct math plus the sibling tail scored higher before any term-order search.
- **006dcbc0 and 006de760:** after the tail rewrite, swapping the last two terms of the velocity z row (`right.z*dx + forward.z*dz + up.z*dy`) gave +0.5 in both.
- **006df570 (lead, not yet used):** a separate `Vec3 dir; dir.Set(angles)` for the velocity gives the exact frame 0x84. It scores lower (93.6%) until the velocity rows are fixed. It is saved as `matched/scratch/hard_492_kbest3.cpp`.
- **006b2ba0, list walk with an inlined `Vec::PushBack(const T&)`:** the walk reloaded the spilled node before the spilled value. `System* sys = J_(n->sys);` swaps the two reloads to the original order. knobs.py found it in round 2, where hand edits had changed nothing.
- **Forms that compile byte-identical, so skip them:**
  - Swapping the factors of a float product (`a*b` to `b*a`) gives the same code (00969100): the compiler normalizes commutative factors, so only term order in sums matters.
  - Every way of writing `x = cond ? 1.0f : 0.0f;` gives the same code (008929a0): a bool local, if/else, an inline helper, a negated condition, or J_ on an arm.
- **RTM:** `// COMPILER: RTM` scored the same as SP1 on all three unchanged sr functions (seven sr functions in all now).

All changed files were re-checked with `check.py`. No inline asm.

## PR 2579: hard: 00adb4e0 to 99.6%, 12 Havok near-misses logged with lessons

- **Slot swap fix (00adb4e0):** a pointer and a counter that both step once per loop came out in swapped stack slots. Put both increments in the for header, `for (; e < end; e++, idx++)`, instead of `idx++;` at the end of the body. Neither `idx++, e++` nor a while loop helps.
- **Memory-memory products don't move:** the operand order of `fld [a]; fmul [b]` with both operands in memory does not follow source order, declaration order or 1-8 dummy references (00b10260, 00aeb6e0).
- **Strength-reduced loop slots don't move:** the stack slots of temporaries the compiler makes for strength-reduced loops (3*i, 64*i, a pointer step) don't follow any reference, pointer or index form of the accesses that feed them (00bed6f0).
- **Spotting RTM code:** `// COMPILER: RTM` scored exactly the same as SP1 on seven SSE2/x87 character and MOPP functions, so those are SP1 code. 00b2ca40 really is RTM: with SP1 it drops to 12.9%.
- **Dummy locals and symbol count:** unused `int d;` locals are dropped and change nothing. Unused references (`int& d = s_static;`) do count as symbols, so use those to test symbol-count effects.
  - 00b15a80: any 8 extra references before the split interpolations flip `fld [v.y]; fmul st,st(2)` into `fld st(1); fmul [v.y]` in the second branch only.
  - 007b59c0: the gain repeats every 8 references (72, 80, ... 144 give 98.3%).
  - 0062baa0: it needs 56-59 references, which suggests inlined helper temporaries missing from the source.
  - Filler was not committed. These are leads to find the real missing locals.
- **SSE2 factor order is normalized:** in SSE2 /O2 code, the factor order inside `a*b - c*d` is normalized away. 192 setCross orders gave identical bytes (0062baa0).
- **Constant registers are fixed (007b59c0):** the original puts 0.1f in xmm5 and -0.1f in xmm6. No literal, declaration or branch form moves them, and hoisting the constants drops the score to 45%.
- **knobs.py found nothing:** 137 to 385 variants each on these near-misses. The cheap wins here are gone.
- A reusable symbol-count scan is in matched/scratch/hard_h7_symscan.py.

## PR 2578: 2 near-misses improved, 5 logged (hard queue)

- **008e7790, inlined message builder store order:** a ref-form pin on one store, `{ int& q = m->a; q = a; }`, fixed the order of `m->type; m->id; m->a; m->b`. knobs.py found it in its first round after many hand-written variants failed, so run knobs once on every near-miss.
- **008e7790, a zero kept in a callee-saved register** (`xor ebp,ebp`, later reused): cl must fold the 0 late. `(unsigned)r & -(int)(r==0)` folds late enough. `J_(0)`, `Tn(0)`, `(int)!r` and `(int)(r==0)` all fold early, like a plain 0.
- **00875820, frame slot order depends on whether the inlinee has EH:** locals of a `__forceinline` helper with no EH get the original's slots. A by-value class argument with a user copy ctor inside that helper then loses the `mov [esp+N],esp` save (4 bytes). Anything that gives the helper EH brings back both the save and the wrong slots. Adding or removing references to locals left the code byte-identical, so the frame order here does not follow reference counts.
- **007bd890:** a struct-style normalize (3 muls, then 3 negates) needs a Vec3 local. Three float scalars put each negate right after its multiply and do not share spill slots. `float& rx = dir.x` aliases do share slots, but keep `vptr+0x124` in edi.
- **004c1a00, quaternion multiply with swapped cvtps2pd roles:** copy the operand first in `operator*` (`Quat p; p = q;`). A dead `Pad(...)` block 33 deep then helped further. Depths 31, 33, 63 and 65 gave the same result, so only the depth mod 32 matters, and its position in the function does not.
- **Normalize forms:** `x *= inv`, `x = inv*x`, `x = x*inv` and a const `inv` all compile identically.
- **006a7550:** naming the first product as a `const double` fixes the mulsd order but swaps two bases between xmm0 and xmm1. In this form, order and register choice seem coupled.
- **004c4340:** Pad depth, a named first product and operand copies only made it worse. It does not respond to the mod-32 knob as 004c1a00 does.
- **RTM:** `// COMPILER: RTM` scored the same as SP1 on all four sr functions.

Both changed files were re-checked with `check.py`. No inline asm.

## PR 2576: retry2 2124,2129,2208,2220,2325,2337,2346,2353,2411 and follow-ups: 7 matches, 10 improved

- `cmov` or `xorps` in the original while the FLAGS line lacks `/arch:SSE2`: add it first (006738d0, 004bb200).
- A condition tested twice in the original (caller, then inlined callee): the inner test must read the fields again (`q->level >= o->f6c`). Passing the values as named locals lets cl drop the second test (00486f50, 45% to 100%).
- Set or vector walk: `iterator end = c.end();` before the loop keeps the end node in a register, while a `C& all = c` reference costs one. If `end()` is read again after the loop, leave it in the condition.
- An inline destructor that is inlined on one exit and called on the other: the return in the more deeply nested `if` gets the call. One extra nesting level is enough (008874a0).
- Pair keys: comparing both ints as one `__int64` gives `mov ecx,[ecx+n]; cmp ecx,[stack]`. `cmp eax,0; je; add eax,N` is a plain upcast to a second base, not a call (0073a970).
- `arr[i] = Resolve(h)` where the array pointer is loaded before the resolve: an inline member `arr[i].Set(h)` that does the resolve inside (008d6c80).
- cl 13.10 with SSE: float locals get their xmm registers by declaration order, so declare them after the output pointers. Look for a matched sibling first (009d41a0 took 009d3c40 from 17% to 97% at once).
- Cross products: write all six products as separate choices (plain, parentheses, value join on one factor) and search them together with 0 to 3 unused references. 00ade4b0 fell in 82 variants with `v1.z*v2.x - (v1.x*v2.z)` and `v1.y * J_(&v2.x)[0]`.
- `setCross` with three locals and then `set(nx, ny, nz, 0)` gave the original order in 00b11a30; direct assignment to x, y, z did not.
- Normalization: `const double r = i; x *= r; ...` loads the factor first (`fld st(0); fmul [mem]`) and fixed the length of 00ab97c0. Two normalizations in one function can need two different spellings.
- The length test as `cond ? a : 0.0f` or as if/else gives different stack orders; try both per call site.
- constcheck can fail on a 100% MATCH: 00ade4b0 had double literals (1e-10, -0.2, -1.3) where the original has float ones.

## PR 2575: 2 hard functions improved (hard_065, hard_083)

**009553e0 (sr::srAIEntity::vf01)**
- **Cursor stored to the stack on every pass of a tree-iterator climb**, where the original stores it once after the loop: add `__declspec(noalias)` to the extern callee that fills the cursor (`void FirstTree(Cursor*)`). This keeps `cur` in eax. A local copy only swapped eax and ecx.
- **A dead stack copy of an 8-byte id plus 8 extra frame bytes:** pass the id by value to an inline helper and give `Pair` a user-written copy ctor: `bool HasId(Pair id) { return ids[0] == id || ids[1] == id; }`. That gives exactly one stored copy and fixes every esp slot. A by-value `operator==` made one copy per call instead.
- **`mov edx,[m]; cmp edx,eax` instead of `cmp [m],eax`:** compare the Pair as one 64-bit value (`*(const unsigned __int64*)this == *(const unsigned __int64*)&o`).
- **A value loaded before a call, spilled, and reused after it**, where the original reloads it: the two operands of `==` are unsequenced. Put the call in its own statement first (`int t = TypeId(); return t == ...;`).
- **`mov eax,[m]; ...; and eax,-5; mov [m],eax`** where the original has `test dl,1; je; and dword [m],-5`: put `_ReadWriteBarrier();` between the bit test and `flags &= ~4`. This replaces an old `volatile` hack.
- **A hoisted `xor edi,edi` shared by a 64-bit compare and a call:** `if (a) b = !h.Resolve(); else b = false;` instead of `b = a && !h.Resolve();` (bytes 23.8% to 56.6%).
- **Still open:** loop-top alignment (c2 aligns the inner climb instead of the two tree-loop tops), and one out-of-line `xor; mov eax,1; jmp` block. On this 8 KB function knobs.py only traded instruction match for byte score.

**006af7e0 (PixelStorm::Component::vf1A)**
- **Inverse translation:** write `inv.t.x = -m.t.x*m.a.x - m.t.y*m.a.y - m.t.z*m.a.z` inline, not through a `float x = -m.t.x` local. That fixed the whole inverse block.
- **Normalize** in the vf13 sibling's form (`inv = 1.0/sqrtf(..); x = inv*x`). `x *= inv`, `inv*x` and `x*inv` compile identically.
- **Rotations:**
  - Written as `v.Set(a.x*p.x + b.x*p.y + c.x*p.z, ...)` with the terms in k order. This beat b-first term orders.
  - In one block, plain per-component assignments were better again (59.8% to 61.5%).
- **Frame product:** a vf19-style direct `Mul(result, left, right)` with `float& q = result(i,j)` pins on every element. Pins on the relative product made it worse.
- **Unused locals at the top of the function** (`float dmN; dmN = dmN;`) shift mulsd destination roles but not frame slots. Only certain counts help (28 here; 27 and 29 were much worse), so re-sweep the count after each structural change. These locals trigger the harmless C4700 warning. They are a temporary aid until the real cause is found.

Both files were re-checked with `check.py`. No inline asm.

## PR 2574: retry2 2117,2134,2207,2238,2350,2388,2413,2423: 5 matches, 1 improved

- A vtable load is hoisted above a flag test: read the tested pointer into a named local first (`Flags* fl = act->flags; if (fl->b16e)`) (00803510).
- Rotated scratch registers after a call: put the join `Tn(x)` (`x ? x : x`) on the last global pushed for that preceding call, not on the next global loaded (008e34c0).
- The compiler drops a repeated null test. `switch (x != 0) { case false: ...; break; default: ... }` keeps it with `je` (008f4950).
- An empty branch holding only `_WriteBarrier()` keeps its test and jump without emitting an instruction (00959200).
- `Node* m = Next(); _WriteBarrier(); n = m;` in a loop advance swaps two callee-saved registers (007bf580, 89.2% to 99.5%).
- Loop form decides the alignment padding: `e = Next(); if (e) do { ... e = Next(); } while (e);` in the first loop fixed the padding before the second loop (008f4950).
- An explicit constructor call (`nd[i].Elem28::Elem28(x)`) instead of placement new avoids the null check (007bbb90).
- A small struct returned by value gets its own stack slot, which can explain a larger frame (00959200).

## PR 2573: hard: giant Havok solvers and Wwise reverb drafted (hard_001/002/003/008)

### Havok schema solvers (00bfc200 / 00c11850 / 00c02460 / 00bf6bb0)
- **One source for the whole family:** the four functions share block order and stack slots. 00bfc200 and 00c11850 differ only by the init check.
  - Real schema sizes: 5:0x30, 6:0x40, 7:0x40, 8:0x40, 9:0x50, 10:0x40, 11:0x20, 12:0x30, 13:0x30, 14:0x40, 19:0x70, 20:0x90.
  - The stub sizes in 00bf6bb0 (case*0x10) were wrong.
- **Force inlining:** in a 25 KB function, plain-inline hkVector4/hkSimdReal methods go out of line. Mark them all `__forceinline` (8.5% → 10.1%, insn ratio 0.32 → 0.62).
- **Label names:** the check.py/info.py listing stops at labels that don't start with `$L`/`L`. Name goto labels `L_xxx`.
- **Schema loops:** they come from `do{...; tmp += Table_LookupByteFlag((char*)s); s += N;} while(*Copy_Byte(&t,(unsigned char*)s)==TYPE);`.
- **Dispatch loop:**
  - `a++` goes inside each case. Case 0 is an inner `do{...;a++;}while(a->m_type==0 && a<end)`.
  - `default: __debugbreak();` falls into `case 0: return 1;` written last. That gives the original's `int3` and shared `mov eax,1` epilogue.
- **1-byte struct return:** `lea ecx,[esp+N]; push ecx; call; cmp byte [eax],K` means a 1-byte struct returned through a hidden pointer. That needs a NON-POD struct (`struct T { signed char t; T(){} };`). A POD struct comes back in al.
- **Unwritten-looking slot:** an esp read that looks unwritten can be explained by a `push` in the middle of the store sequence, which shifts every later offset by 4.
- **x87 idioms:**
  - `fabs` followed by an fstp/fld round trip is `(hkReal)fabs(x)`.
  - `call __CIsqrt` is `(hkReal)sqrt(x)`.
  - `fstp [t]; fld [t]` is an hkSimdReal/float local passed by value.
- **hkVector4 copies:** integer-move copies of accumulator vectors come from `const hkVector4 copy = acc->field;` passed by const ref. A by-value hkVector4 parameter gives C2719.
- **Operand order is function-wide optimizer state:** the order of commutative x87 operands (`fld [esp+N]; fmul [ebx]` vs `fld [ebx]; fmul [esp+N]`) differs between the two sister originals. Removing the init check does not flip them. One knob, `J_(a.w*b.w)` in setMul4, moved 00c11850 from 8.7% to 14.8%, but the per-case ratios moved both ways.
- **Still open:**
  - The original puts the pair2 cold blocks after case 15. cl always moves them up.
  - The frame is 0xe24 vs 0xd64 (00bfc200/00c11850) and 0xcd4 vs 0xcc4 (00c02460).
- **Judging changes:** on 20 KB+ functions the byte score is positional and close to luck. Rank changes by a per-case segment ratio, and keep the insn-best file next to the byte-best one.

### Wwise reverb, cl 13.10 (009fd1f0)
- **Which register holds `this`:** esi vs ebx is a balance across the whole function. Deleting either mix loop flips it, so bisect by deleting blocks.
- **Ring-buffer Swap:** the original runs the slow path first: `if (avail < n) { slow; return; } fast;` gives `jae fast` and this=ebx (insn 37 → 41%).
- **Remainder loop:** `if (r) do {...} while (--r);` beats `while (r) {...; --r;}`, saving 32 bytes.
- **Product order:** cl 13.10 sorts the operands of float products, so reordering the source products changes nothing.
- **J_ is not free:** in 13.10, `J_(end - p)` emits a real `jne/xor/jmp` select.

## PR 2572: retry2 2000,2004,2027,2036,2037,2039,2113,2114: 6 matches, 5 improved

- A 9-byte struct copy through `const T* __restrict p` (or a `__restrict` destination) loads both parts before the first store. Without it, loads and stores alternate (00661820).
- Two loop counters where the original zeroes the offset register before the counter: write them out, `off = 0; k = 0; k * sizeof(T) < sizeof(arr); k++; off += sizeof(T)`. The compiler's own induction variable is zeroed in the other order.
- `BAR((char)x)` (`_ReadWriteBarrier` in both branches) emits nothing and pulls x into a byte register such as ebx. It fixed 0042f980 and the ebx/ebp swap in 00661820.
- `__declspec(align(8))` belongs on the list local, not on the iterator. Then zero stores become immediates instead of a cached zero register (00825390).
- Unsigned short parameter: `(p / 64u) % 2u` keeps `shr cl,6; and cl,1` as byte operations. `>>`, `&` and bit fields get folded (00a67340).
- A pointer spilled only after a loop: walk with a separate variable, then do `*(T* volatile*)&p = w;` (00b86a58, 33% to 98%).
- cl 13.10 with /arch:SSE: an inline `float Mul(float a, float b) { a *= b; return a; }` keeps the second factor as a memory operand. A plain `*` loads it first (00a107d0).
- Havok finish constructors: a `__forceinline` constructor taking `hkFinishLoadedObjectFlag` plus placement new declared `throw()` gives only the null check, vtable and refcount writes (00ac2970).

## PR 2571: retry2 1956,1963,1964,1966,1967,1973,1975,1978 and follow-ups: 17 matches, 9 improved

- x87 load order in inlined Havok vector code depends on the number and position of local symbols. A `const hkVector4&` reference or an unused local before the inlined call flips it. Search at the call site, not in the inline body (00a84400, 00b69c80, 00b3a670).
- An argument in edi means the callee is `static __declspec(noinline)` with its real body in the file (00b17a00).
- Refreshed end iterator (cl 13.10): `for (; it != e; ++it, e = list.End())` with `e` as a local gives "load end, compare, spilled list pointer reloaded" (009c2930).
- Wwise DSP code uses `/Op` (`inc`/`dec`, no reassociation). Look for the matched mono or stereo sibling first (009d4a30).
- `*ids++` / `*out++` at the load gives the two-pointer unrolled loop. `for (i = n-1; i >= 0; i--)` gives the `add -1; shr 2; neg` 4x unroll (00a67af0).
- A copy constructor with member initialisers stops the movq merge (006ebea0). Copying four ints member by member differs from struct assignment (0061fd90).
- A 16-aligned member after a vtable puts the vtable pointer in 16 bytes. Use an unaligned base class with `char pad[0xc]` (00a6eb40).
- Stock `hkMath::max2(0.0f, x)` as a by-value template gives the `fcom qword [0.0]` + `fldz` shape; hand-written ternaries do not (00b69c80).
- Scale helper, wanted `fld st(0); fmul [mem]` in every row: take the factor as `const hkReal& r` and start with `const hkReal s = r;` (00a570e0, 00a693e0).
- Read x, y, z into locals in their natural order first, then fix rows y and z with `a*x + (b*y) + c*z`. This fixed the whole x87 part of 00a84690.
- For a dot product, try calling it on the other vector (`vel.dot3(plane)`), together with parentheses round the y product (00c1ea40).
- Forcing one operand often flips a pair further down. Fix the earliest open place first, then give the place that flipped its own helper copy.
- In one-row adds, `v.z += t.z`, or naming the first operand (`const hkReal n = q[2]; p[2] = n + r[2];`), flips fld/fadd.

## PR 2570: retry2 2127,2282,2300,2306,2351,2372: 2 matches, 4 improved

- A small constant such as 1 is hoisted into a register but the original uses immediates: reduce its uses. In 00418f30, `goto` to the first `return true` did it.
- If the second argument is pushed before a branch that selects the first, write `cond ? f(a, x) : f(b, x)`, not `f(cond ? a : b, x)`.
- `dist = a < b ? d + n : d` loads n into a register first; `dist += n` adds from memory. The later register rotation in 004adbb0 came from that one line.
- VC 7.1 unrolls simple loops by four itself. A count of `(end - p + 3) / 4`, a block of four and a scalar tail are one `while (p < end)` loop (009f5dd0).
- Filter loops: build the sum with `+=` and put the moves (`x2 = x1`, `y2 = y1`) right after the last use of the old value.
- An 8-byte handle entry copied to a volatile local, with `xor edx,edx; xor ebx,ebx` and two compares, is a 64-bit compare of tag and handle.
- `and esp,-0x10` in an ebp frame points to a 16-byte aligned local, not to `/Oy-`.
- A float square root helper `(float)sqrt(x)` with a float parameter gives the `cvtpd2ps; cvtss2sd; sqrtsd` sequence.

## PR 2569: retry2 2175,2176,2213,2219,2249,2320,2329,2368,2377: 5 matches, 4 improved

- The original has a /GS cookie but no visible buffer: try `char buf[8] = {0};`. A plain unused `char buf[8]`, or one with only `buf[0] = 0`, did not match (00684770).
- To keep the dead stores of a temporary, build it with placement new in the first half of a local struct of two char buffers, and a second object whose address escapes in the other half (00691400, 37.6% to 94.6%).
- In `UserId::operator=`, copying the 64-bit id as one `__int64` gave constants stored directly. Copying lo and hi separately pulled the zero into ebx for the whole function.
- `T* cs = obj.s; Call(..., cs); __assume(obj.s == cs);` keeps a member in a register across a call, with no code and no store (006f2010).
- Put the value join (`x ? x : x`) around the whole expression, not its input: `J_(t >= 0 ? t : 0)`. On a table index or a loaded bool in an `if`, it moves the registers of the whole block (00677fc0, 00685a70, 00744440).
- If only stack slots differ, move a lookup that uses an address-taken key into an inline member function, and give other address-taken locals their own scope (00709ad0).
- Sentinel getters written `int r = -1; if (v != S) r = v; return r;` fixed the length of 00951e80.
- Repeat constcheck until it is OK: it reports one wrong string at a time.

## PR 2568: 2 functions 76.3% -> 89.5% (retry2_950, 952, 1145)

- Id-counter ctors (`v = g; id = v; flag = 0; g = v + 1;`): `_ReadWriteBarrier()` just before `g = v + 1` puts the zero register (`xor edx,edx`) before the id store, as in the original. Still open: the original stores the vptr between the flag store and the global store; moving `g = id + 1` into the derived ctor gets that order, but cl then reloads id from memory (41 bytes vs 38).
- 00648240: `identity = *pair` (struct copy) gives the right edx but hoists the g_joinLog load above the first pair load; barriers and joins did not undo it.
- 00466740: if/else, ternary, a separate index local and split --/++ all give identical code for the slot choice.
- Some retry2 hints are stale (00b2a8b0 was already MATCH on main).

## PR 2567: retry2 2120,2154,2182,2215,2221,2232,2241,2515: 6 matches, 2 improved

- `T* __restrict p` on a local object pointer lets its vtable load move above float stores through other pointers. This one word took vf27 from 73% to a match.
- `bool active = p && p->IsActive(); if (!active) {...} else {forward}` puts the forwarding call at the end. The same condition written directly in the `if`, or with early return or goto, puts it at the start.
- `movss` + `cvtps2pd` of a constant before `comisd` means a float variable, not a literal: use `extern const float` or a non-const static.
- "Copy, then `v.AddMul(s, w)`" as a member gives the early loads of all components. Operator chains with temporaries grow the frame.
- The operand order of one product can depend on how a later scalar is named. In vf19, `double k = a / b; v *= (float)k;` fixed it. In vf1D, passing the scale as two by-value parameters did.
- `xor eax,eax; push eax` for a zero argument is the high half of a 64-bit by-value property: `union { unsigned __int64 m_data; }` set from `(unsigned)p`.
- `lea`/`add` of an element address before a call whose result is stored there means a reference bound first: `{ Contact& k = arr[i]; k.m = f(); }`.
- Base/index order in vf22 flipped when a block with calls and an address-taken local moved into an inline helper ending `if (x) return true; return false;`. `return x;` did not flip it.

## PR 2566: 4 functions matched, 1 improved, 8 retry2 near-miss batches

- **J_ on one float leaf moves the SSE2 mulsd destination**: `pos.y += J_(height) * factor.y;` matched 00934060 with no extra code; the narrowing then switches from cvtsd2ss to cvtpd2ps by itself. `height * J_(factor.y)` or `J_(height * factor.y)` do nothing.
- **Game Array<T>::Resize copy-loop address association** (`(edi+ecx)+[data]` vs `[data]+edi+ecx`) comes from a J_ join on the `new (d) T[n]` result, not from the loop body: `T* nd = J_(new (d) T[n]);` (00510a20 56.6 to 100). 17 loop-body spellings compiled identically. Worth trying on other Resize-family partials.
- **SSE2 float min**: `a < b ? a : b` gives `comisd b,a; ja`; `a > b ? b : a` gives `comisd a,b; jbe`. Sink every ternary spelling of a min/max helper (00623570).
- **Havok x87 normalize** with `fucom st(1); test ah,0x44; jnp` and a live `fldz` = `lengthInverse3() { return l2 ? sqrtInverse(l2) : 0; }` plus `normalize3() { mul4(lengthInverse3()); }`; then knobs `J_(hkReal(rs))` inside mul4 fixes the `fld st(0); fmul [m]` form (00a65660 58 to 100 with RTM). The unmatched sisters 00a672a0 (28.3%) and 00ab4630 (55.7%) use the same helpers and should take the same fix.
- A repeated block inside a function can be the inlined body of an out-of-line twin in the same class (008d0e70's second type test = sister 008cf5c0 `SetIf`).
- Dead ends, so nobody re-spends compiles: a `__forceinline` helper boundary anywhere in 004d21c0 reassociates its SectorInfo copy (-5 points); 0080f130's rounding temp slot and 0066c030's esp-save `$T` slot ignore named locals, scopes, unions, dead const-ref temps and RTM; 00780150 and 006ac4f0 ignore self-assigns, J_ placement and noalias.
- Local declaration order and RTM made no difference on any of these; slots go by lifetime.

## PR 2565: retry2 2165,2173,2203,2355,2362,2406,2565: 5 matches, 2 improved

- Tail calls that look shared: write the final call out on every path (`r = (*it)->Alloc(sz); goto done;`), not once behind a `found:` label. The compiler merges the copies, but the extra uses decide which variable gets the callee-saved register (00bc7e80).
- `new` result kept in memory with a store on each path: write the allocation by hand, `T* t = Alloc(..); if (t) { ...; *(T* volatile*)&p = t; } else p = 0;` (00ba05e6).
- Swapped ebx/esi: an extra use that adds no code, `x ? x : x` inside a condition, can swap them. Assigning a variable separately in each branch also raises its register priority.
- Shared dead argument slots: put the variables in a `union`, or put `__declspec(noalias)` on the callee that receives `&local`. A `volatile` access turned the sharing off; `_ReadWriteBarrier()` between two member reads forces a reload without doing so.
- A file-`static` flag that another function in the same file writes can be read before member stores, which an `extern` flag prevents (00ba9811).
- One 16-bit count used for both the loop and the byte size gives `shr` and unfolded shifts. `(char)p[3] & 0xff` gives `movzx cx,[p+3]; mov ch,[p+2]` (00bb61c0).
- Byte-swapped arguments: use an inline helper for both and read the global count again in the loop bound (00b98845). A helper that scales x and y in one call puts all multiplies before the shifts and stores.
- A literal `0.01f` instead of an extern float fixes the compare direction (00b83afe). On STL code, try `/EHsc` before `/EHa`.

## PR 2564: retry2 2469,2500,2503,2613,2665,2679,2696 and 0076d4d0: 5 matches, 2 improved

- A value in ecx or edx where ours is in eax was read while the pointer in eax was still live. Read the field that needs ecx first, then the other field of the same record (0076d4d0), or have a constructor take `const unsigned&` and assign in its body (00605ef0).
- `rows[i].columns[n]` with literal n: cl merges row base and row offset into one pointer. A running column index (`int col = 0; ... ++col;` after each cell) keeps the base in one register and the offset in another (0044ee90).
- Dead stores of a constant table with a folded compare: a range-checked accessor, `if (k < 0 || k >= 4) IndexError(data, k); return data[k];`. The check folds away, but the escaped address keeps the stores (0074de10).
- Missing `state = -1` stores before inlined string releases: declare the destructor `throw()`.
- Two variables for one object: copy it into the second one before the null test of the first (`Unit* target = found; if (found)`). Copying after the test costs an extra `xor`.
- Swap of `this` with another callee-saved register: give each switch case its own local for the inner call result (`int r = F(h[i]); G(x, r);`). That alone flipped edi/ebp over all of 00452c70.
- Reading a global again (`if (g.state == 3)`) after copying it to a local: cl still uses the register, but no longer jump-threads the tests. This removed an extra `jmp` and fixed the store order.
- Two stack slots swapped: write out identical else branches in both arms instead of merging conditions with `||`. The tails are merged later, but the extra uses decide the slot order (0044ee90, 99.0% to MATCH).

## PR 2563: retry2 2143,2181,2235,2251,2303,2323,2416: 5 matches, 2 improved

- `mov eax,[eax]` followed later by `mov ecx,eax` before a member call: the pointer came through a by-value inline accessor (`holder->Get() const`), not a direct field read (005ea3d0, 005dca00).
- `arr[i] = map->Add(x)` with the element address computed in the wrong order: write it as an inline member `void Set(short& s, const T& a) { s = Add(a); }` (005dca00, 005dccb0).
- All loads of a vector come before its stores: build it in a local whose address is never taken, then copy it (`Vec3 t(...); Vec3 p(t);`). This took 005dccb0 from 82% to 100%.
- `operator-` that returns `Vec3(x - v.x, ...)` gives different code from copy plus `-=`. This took 005f9e40 from 74% to 100%.
- Reading a value into a local before the math can change the register allocation of the whole function (005e83f0, 51% to 86%). Storing each component right after computing it gave the rest.
- No `-1` exception-state store before a vector destructor: the destructor calls a visible `Tidy()` whose free function is declared `throw()` (006080b0).
- Small inline accessors for repeated member-call results, plus index locals read before the map lookup, move a pointer out of a callee-saved register (006080b0, 56% to 96%).
- SSE2 vector stores interleaved with later math: an inline `Set(Vec3& r, float x, float y, float z)` scored better than three separate assignments (005f9470).

## PR 2562: retry2 2147,2226,2387,2459,2505: 5 of 5 matched

- **A register known to be 0 where the original has `test r,r; mov [i],0; je; xor r,r` is not always an RTM sign.** `int i = 0; unsigned mask; if ((mask = m_mask) != 0) do {...} while (mask);` gives the original form with SP1 (00615c40). This is game code. **Checked afterwards for the Havok code: it does not help there.** Between 0x00a40000 and 0x00bc0000 a scan of 11,844 functions finds no `lea` that builds a constant from a register with a known close value (about 100 cases in the game code), 86 files marked RTM were compiled with SP1 and 24 of them get such a `lea`, and about 320 source forms did not avoid it. So `mov r,imm` beside a known register remains a good sign of RTM in that range. 00b2d840, 00b15670 and 00b19a70 each have one wrong instruction of exactly this kind; please try RTM on them first.
- If the original reads a member again right after `if (m_x)`, but ours keeps it in a register, `_ReadWriteBarrier()` as the first statement in the block fixes it. It also changed the frame size and the saved registers.
- A transform copy with spill slots in separate 16-byte groups and row b's w loaded first has a copy constructor that makes four local Vec4 copies, then assigns them (0061ff00).
- Registers rotated from a call onwards: read the pushed argument into a named local before the call (`void* q = b->m_ptr; f(q);`). This fixed 00626070 and 006207f0.
- Local objects with `char pad[N]` get a GS cookie. Use `int pad[N/4]` for stack classes when the original has only the EH cookie.
- Count callee pops (`ret 8` against `ret c`). A push that stays on the stack across an inner constructor call belongs to the outer call, so 0046d8a0 takes (stream, id, error context).
- `cmp cx, word [m+26h]`: a union with an unsigned short field gives the right load order; `(unsigned short)(flags >> 16)` does not.
- The same transform done twice in a row: write the statements out twice and reuse the same x, y, z locals. An inline helper gives one wrong operand order in the second copy.

## PR 2561: retry2 2188,2519,2719,2752 and two follow-ups: 1 match, 5 improved

- If a listing looks like an already decompiled neighbour, paste that body in as an inline first. 00bbe940 went from 5.2% to about 74% in one step.
- All instructions equal but the length a few bytes short: look at the call encodings. `call [import]` for the `std::bad_alloc` constructor means `/MD`.
- Compare exact stack offsets as well as masked ones. That showed a wrong argument order and a wrong struct in 00bd20e0, both invisible with offsets masked.
- `std::map`: `find(k)._Mynode() != end()._Mynode()` gives `mov eax,[eax]; cmp eax,[edi+4]`.
- A zero loaded into a local float gives `movss` + `cvtps2pd` instead of `cvtss2sd mem`, and lets both branches share it.
- Defining a callee also lets its by-reference locals share stack slots. If a local shares too much, one of its callees must stay undefined (00aff680).
- A frame that is 16 bytes too small can mean two vectors are members of a larger local struct: `position` + `normal` + 16 bytes was an `hkpProcessCdPoint`.
- Tune empty reference helpers site by site in program order, because one site also changes every later site, and rank by the differences in that site's region.
- Plain float locals (`hkReal v0 = v(0)`) load each value on first use. Double locals load all of them up front.

## PR 2560: retry2 2152,2159,2358,2444,2504,2551,2802: 2 matches, 3 improved

- Look for a stock body in the 5.1 headers first, including the .inl files. 00ad9270 went from 3.3% to MATCH once mul4, setMul4 and addMul4 took the factor by value (`hkReal`); `const hkReal&` gave 1601 bytes instead of 1612.
- A matched sibling may already contain the function as an inlined or static helper: 00ae5470 contained the search of 00ae5120.
- x87 compare direction follows source operand order: `a < b` and `b > a` give different fcom/fcomp and test masks (0x5 or 0x41). Flip all the comparisons before anything else.
- If two branches each declare `const float y, v`, declare them once outside and assign. That fixed the last 12 stack offsets of 00ae5120.
- Fields loaded into registers before a row of stores: an inline init function with value parameters. Arguments are evaluated right to left, so parameter order sets load order (00ada320: 35% to 54%).
- A pointer compared in memory and then reloaded for the call: read the size into a local, then put `_ReadWriteBarrier()` before the call (00ada320: 54% to 98%).
- hkArray::expandAt: calling `reserve(newsize)` without an outer capacity check gave the original code. The form of a nearby copy loop also changes the registers of the whole function.

## PR 2559: retry2 1938,1941-1943,1947,1948,1952,1955: 14 matches, 4 improved

- Lock guard on the global at 0x12790c4: `~Lock(){ Mgr* m = g_mgr; __assume(m != 0); GetWorldLock(m)->Leave(); }` gives `mov eax,[g]; lea ecx,[eax+0x130]`. If the function already holds the manager, give the first lock a constructor that takes it.
- Handle table with `xor edx,edx; xor edi,edi; cmp; cmp`: copy the slot into a volatile local and compare tag and handle as unsigned __int64 (class in 006111d0).
- Swapped slots of address-taken ints: do not reuse one variable. Use a block local or a literal bound to `const int&` for the short-lived values (006ef5a0).
- Several one-byte class results in one function get separate slots under /EHsc. One shared local passed as the hidden result pointer puts them in one slot (008e9aa0).
- Import address kept in ebx with literal `push 0`: `FN f = Tn(CreateDirectoryA);` (`Tn(x)` is `x ? x : x`). A plain local pointer is folded away and 0 takes ebx instead (0048beb0).
- Join on the global heap argument, `Tn(g_heap)`, in the string destructor fixes the eax/ecx/edx rotation after it (0048beb0).
- Havok flags: an hkBool class with `operator=(bool)` instead of unsigned char lets float constants and byte stores keep source order (00aaede0, 46.7% to 100%).

## PR 2558: retry2 2290,2575,2620,2637: 4 of 4 matched

- /O1: a local `Prop* p = &tl->props[j]` can cost a register and shift the whole loop. Writing `tl->props[j].x` at every use fixed `ebx`, the frame size and the reused parameter slot in 00b7e6c3 (48% to 78%, and 96% together with the next lesson).
- `next = n - 1` instead of the existing variable `last` (same value) decides which register the downward loop index gets.
- For a static function whose arguments arrive in registers, the parameter order decides which argument is pushed last.
- A byte match can still have wrong constants: `qword 0.1` was really `(double)0.1f`. Always run constcheck after a MATCH.
- If the vtable pointer is stored before the float member, the member belongs to the derived class and the base class has no data.
- A wrong stack frame in Direct3D code came from open-coded get-surface/GetDesc/Release blocks. An inline helper with its own local pointer worked.
- A named `int n = w * 4`, used for both the allocation size and the pitch, gives the shared `lea esi,[4*eax]`. Writing `w * 16` for the pitch does not (100% to 20%).
- The order of `imul` factors followed the declaration order of the locals (`h` before `w`), not the order in the product.

## PR 2557: retry2 2185,2354,2684,2701,2755,2779,2789: 3 matches, 4 improved

- RTM sign, wider form: after a count-down loop SP1 knows the counter register is 0 and uses it (`lea r,[edi+16]`, `cmp mem,edi`), where the original has `mov r,16` or `cmp mem,0`. `mov edi,1` next to an `xor ecx,ecx` is not a sign; SP1 does that too (00b2dd10).
- Loop values reloaded from their own stack home, while `w*w` and `0*w` are spilled as qwords: read the local object through a `const T* __restrict` (00b434c0).
- x87 order in an inlined `setRotatedDir`: give each use (multiply, dot, add, cross) its own reference to the parameters at the top of the helper, then search their order. References declared later in the helper changed nothing (00b5e910).
- One wrong x87 product early on: a second name used only in a later expression (`const hkVector4& ja = ji;`) fixed it at once, after 300 expression variants had failed (00b2dd10).
- `len > max*max` with the length stored and reloaded, and max kept in a register: inline helper `isGreater(const float& a, const float& b) { return a > b*b; }` (00b5e410).
- Two vectors share one slot in the original: put the first in its own `{}` block. Two result vectors that reuse older slots are new locals in a late block (00b5e410).
- Print the list of wrong instructions for each variant, not only the count. It shows which option controls which product, and separate fixes can then be combined.

## PR 2556: retry2 2707,2828: 2 improved (2.7 -> 99.3, 25.4 -> 98.4)

- If the original keeps `fldz` on the x87 stack over a loop, write `w = 0.0f` in both arms of the identity/rotate branch, not once after it (00be0fa0: 38% to 57%).
- Several arrays behind one header: compute each base directly from the header (`(char*)this + 0x14 + n * 0x40`), not from the previous array. In 00bf35d0 this also fixed the frame size and registers.
- The declaration order of those base pointers sets the order of the address code. Inline accessors in the original order took 00bf35d0 from 11% to 82%.
- Declare the index separately in each `for`. An `int i` shared by two loops stops the compiler from turning the first loop into a down-counter.
- Swapping the operands of a product or sum mostly does nothing. Changing how one operand is accessed (`v.z` against `v(2)`) can flip just that pair.
- Unused references act through their total count: adding one early changes pairs much later. Fix the structure first, then search counts and forms together.
- A pointer store that lands too late can be moved by writing the preceding float store through a named reference (`float& w = jac->lin[0].w; w = err * tau;`). An unused 16-byte gap in the frame can be an unwritten first member of a local struct.

## PR 2555: retry2 2492,2555,2566,2578,2641,2751,2791: 1 match, 5 improved

- Objects passed directly as temporaries (`f(User(id))`, or `1` to a `const int&`) get their own stack slots, in a different order from named locals. In 0073d2e0 this gave the exact frame, where scoped locals shared slots.
- The order of constructor stores shows the class layout. For id, then name, then the final vtable last: put the fields in a base class constructor and leave the derived constructor empty.
- An argument built in place (`push ecx; mov eax,esp; mov [slot],esp; mov [eax],v`) means the class has its own copy constructor. A plain `push v` means an int or a trivial copy.
- A getter in a call (`cache.Find(profile->Index())`) gives its temporary a separate slot. A named local shares one.
- A range test as an inline predicate (`IsMouse(n)`) keeps the if body in source position. The same test written directly moves the body to the end (0076d4d0).
- Indexing `data[i].field` directly, instead of through an `Entry&`, keeps the loop index in a register.
- Several inlined table reads with one stack slot in the original: declare one volatile entry outside and share it. Write each result back into its own variable.
- Test /EHsc against /EHa early, because it moves the unwind state stores.

## PR 2554: retry2 2491,2778,2788: 3 improved

- One inline helper used in two arms that compile differently: give each arm its own copy (00507d60: 122 to 63 differing instructions).
- `b.y` and `b.z` copied to locals while `b.x` is read from memory removes the extra spill slot in the first clip arm.
- `_ReadWriteBarrier()` before a write through a pointer can keep a loop offset in a register. Together with the split copies it took 00507d60 from 19% to 80.8%.
- Shared `continue` tails merge only when the loop latch does real work, such as `for (;; node = next)` or `do ... while (node)`. A plain `for (;;)` keeps every copy. A hand-made `goto` label changes register allocation.
- `comisd` against 1.0 needs an extern double constant, because the compiler narrows a literal `1.0` to a float `comiss` (007d7db0).
- 008befb0 (98.0% now), from a separate attempt that was not finished: a local array `xs[3]` instead of three floats, `h` read between the two divisions and `int i = 0` straight after them cut the differing instructions from 99 to 35.

## PR 2553: retry2 2248,2461,2474,2510,2704,2720: 6 improved

- `for (int i = 0; i < 3; i++)` with walking pointers (`d++, jac++`) and the bodies read before the loop gives `mov [n],3` last in the prologue and `sub [n],1 / jne`, and fixed the prologue registers (00be2290, 00be2600). A hand-written `do {} while (--n)` stores the counter too early. The order of the increments at the loop end follows the source.
- `(float)sqrt(a / b)` rounds once less than `float s = sqrtf(a / b)`.
- Sums of two products: parentheses round one product, `(a * b) + c * d`, fix which product stays on the x87 stack without an extra store (00c09dc0: 43% to 76%).
- Scalar times vector: take the scalar as `const float& m = body->invMasses.w`, not as a `float` copy. In 00bef750 this produced the missing `fld st(1)` copy and moved the score from 52.8% to 94.8%.
- The order in which scaled vectors are stored shows the statement order (00bef750: body A before body B).
- Two-row solvers: inline the matched one-row body twice, then try 1 to 4 unused references between the rows (00bf2ff0, 00c09dc0: exact length).

## PR 2552: retry2 2190,2432,2524,2563,2682: 1 match, 4 improved

- A local struct passed by reference whose fields get reloaded after every store: try `__declspec(noalias)` on the callee's declaration. In 00c1ea40 this gave the same code as a simple visible callee body (95 to 51 differing instructions).
- Write `out.m_array[index].field` in full each time instead of taking a reference. The extra uses of `index` fixed registers, slots and size in 00c1ea40 (21% to 97%).
- Static helpers get their register arguments from their own bodies. A realistic body of the callee in the same file gave the right calls. Pointer parameters that the function reassigns also matter: copying them to locals changed the convention.
- `fstp [slot]; fld [slot]` marks a named float; a value that stays on the stack was never named. In 00c1d790, naming the squares and writing `(a + b) * (a + b)` twice instead of naming the sum took it from 55.9% to 98.4%.
- Comparison direction follows source order: `limit >= value` and `value <= limit` compile differently.
- Several result vectors that must not share slots with later locals belong in one struct (three cross products in 00c1e230: frame 0x54 to 0x64).
- Index loops (`for (i < 4) (&x)[i] += ...`) in add4/sub4 can fix an operand order that written-out forms cannot. Test them together with 1 to 3 unused references before the call; neither alone matched 00c1c2c0.

## PR 2551: retry2 1927,1928,1931-1934,1936,1937: 11 matches, 6 improved

- The original's `mov esi, imm` for a critical section, reused for Leave, comes from a small lock class with an inlined destructor, not from explicit Enter/Leave calls (00b7f4bf).
- Reading a global again (`if (table.count == 0)`, `Mem_Alloc(table.count * size)` after `n = table.count`) lowers the priority of `n`, so the pointer gets the register.
- /O1: declaration order did not change the slots of two locals. Putting both in one local struct did (00ba8d95).
- cl 13.10: `x -= 8; ...; x -= n` is folded into one subtraction. A never-true unsigned test `if (x < 0) return` between them emits no code and stops it.
- cl 13.10: `res = 2` in else branches with one final return came much closer than several `return 2` (009b0cf0). `p = raw ? raw->Init() : 0` gave the right jump target where `if (raw) p = ...` did not (009a01f0).
- /arch:SSE2: two adjacent 4-byte copies merge into a movq. Indexing both sides from the array (`a[i].x = a[i + 1].x`) kept them apart.
- A plain `_ReadWriteBarrier()` straight after a load inside an inline getter pins that load. Between stores it also forces the reload of source members.
- A vtable store between member initialisations: nested classes, a non-virtual base with the inits, a virtual class around it, and that class as a member of the outer class (004174a0).

## PR 2550: retry2 2268,2588 and three follow-ups: 4 improved

- A local passed by reference counts as escaping until every callee that receives it is defined in the file. One of two is not enough (00aff990: calcContact alone changed nothing, with findClosestPoint also defined three load-order sites matched).
- The order in which doubles are created sets the operand order of all later matrix rows. Assigning y, x, z after the differences fixed three transforms at once.
- `hkReal r = rs; STORE_FIRST(r); const double s = r;` gives `fstp [t]; fld [t]; fld [v]; fmul st,st(1)`, and lets equal tails merge.
- Corner ids: copy the sign into a float first, then build an int mask in a small struct and narrow it only at the end. This solved all the sign mask code.
- For `lea eax,[normal]` inside a loop, use a const reference for the test and a fresh reference for the copy.
- `if (dot < 0.0f)` and `if (0.0f > dot)` compile differently. The first keeps the zero on the stack.
- Rank variants by masked differences inside one region, with one helper copy per call site. The total score misleads until the frame size fits.

## PR 2549: retry2 2767,2799,2817: 2 matches, 1 improved

- For a "transform N points" loop, use the matched stock preamble first (00a52bc0: hkTransform copy constructor with four const locals, plus `transformPoints`). About 740 variants of an own version stalled at 83%; the stock text matched on its first grid (00b09360).
- `hkVector4 n = *p` (default copy constructor) copies through integer registers, while a memberwise `operator=` gives fld/fstp. One function can contain both.
- A loop counter kept in memory beside a moving pointer (`mov [esp+x],3 ... sub 1; jne`) comes from `p = arr; for (i = 0; i < 3; i++) { v = *p++; }`. With `arr[i]`, the counter is replaced by a pointer compare.
- `setZero4` as `x = y = z = w = 0` stores w first; separate statements store x first.
- `a = v >> s; a -= off;` as separate statements differs from `a = (v >> s) - off`. This took 00b34720 from 57% to 98%.
- Two spilled locals with swapped stack slots: assign one to a variable already declared for other switch cases, so that it shares that slot.
- 24-bit read in the order edx, eax, edx: joins on byte 1, on the 16-bit sum and on byte 3 together, `(J_((J_((int)p[0]) << 8) + p[1]) << 8) + J_((int)p[2])`.
- In a VM loop, `for (;;) { op = *pc; if (m_hit) return; switch... }` matched, while `while (!m_hit)` did not. Binding `pc` and `q` as references to the parameters fixed the late load of the second one.

## PR 2548: retry2 2123,2310,2671,2747,2753,2805: 2 matches, 4 improved

- `for (; --count >= 0; p++)` on the existing count variable keeps the constant 1 in a register across the loop (`mov edx,1; sub edi,edx; add [m],edx`). That is not an RTM sign (00b12170). The RTM sign is `mov r,imm` where SP1 gives `lea r,[r2+n]`.
- After `*q = tmp`, a store written `(*q)(3) = v` keeps both w stores; `q->w = v` removes the first.
- In an x87 product, the operand whose symbol was created later is loaded first. Naming one component earlier (`hkReal planeX = s.plane.x;`) flips only that product.
- Splitting a reused float variable into two swaps two equal-weight stack slots. Declaring an address-taken variable in the outer block stops it sharing a slot.
- `hkVector4` with a user `operator=` (float copies) but no copy constructor gives `hkTransform` copies as integer moves, with the right slot sharing.
- Argument evaluation order: named locals for the pointer arguments, declared just before a virtual or function-pointer call, fix the load order (00b16ee0: 275 to 119 differing instructions).
- Two functions with the same body: one is a file-static noinline function (automatic register convention), the other force-inlines the same helper with constant 0 and a dummy counter. Matching the first nearly solves the second (00b17dd0, 00b18550).

## PR 2547: retry2 2560,2573,2699,2756: 4 improved

- In-place members (`third.SetCross(a, b)`, `third.Scale(k)`) instead of returned `Vec3` copies shrank the frame from 0x24 to 0x18 and cut the wrong instructions from 275 to 57 (006c9290).
- Dot products as `a.Dot(b)` member calls instead of expressions over named floats fixed register roles across the whole function (008f1410).
- `comiss k, f; jae` came from `if (fabs(v) <= k || sign(v) == sign(d))`, not from a nested if with a goto (00960f90).
- A constant or global loaded once for several clamps means a by-value local or inline parameter. Reading the global directly loads it again after each member store.
- Handle checks: `cmp ecx, ebx` without an extra `mov` came from comparing a 64-bit tag with a plain `unsigned` handle. Copying the handle before the volatile entry store fixed the length of 00960f90.
- To pick the operand that starts an SSE2 sum, put one product in a `const double` local (`{ const double f = (double)b.y * t; y = f + a.y * s; }`). It works per component.
- While the frame size is still wrong, mask `[esp+N]` when counting wrong instructions. Otherwise a good structural change looks worse than it is.

## PR 2546: retry2 2218,2230,2352,2649,2763 and two follow-ups: 1 match, 6 improved

- Parentheses round only the first product, `(r00*v0) + r01*v1 + r02*v2`, in the x row can repair the y and z rows too (00a84690: 57.6 -> 81.6).
- In rotate helpers the read order of the components matters: `v1 = v(1); v0 = v(0); v2 = v(2);` took 00a84690 from 81.7 to 98.5 and made the length of 00b11a30 exact.
- If the lines before the x87 block already match but a draft carries /arch:SSE, remove the flag first. Plain x87 with `hkReal(::fabs(x))` gives the fstp/fld pair after each fabs (00b39d60).
- `sub esi,eax; lea ecx,[esi+ecx-2]`: no reordering of the sum helped. Putting the other operand in a const local before the `if` gave the match (00b39d60).
- If the original loads a float constant with `fld dword` and ours uses a qword or loads it per arm, put it in a named `const hkReal` before the branches.
- Products kept as qword on the stack (`fst qword [esp+N]`) mean named `const double` copies of the vector components, declared just before each dot product.
- If a pointer member is stored between argument loads after a call, initialise the local struct as an aggregate or in a constructor. Three separate assignments give another schedule.
- Two address-taken ints share a slot only if each is in its own `{ }` block.

## PR 2545: retry2 1907,1909,1913-1916,1919,1922: 15 matches, 3 improved

- A redundant second null test that every join or barrier loses can come from a handle class: `void operator=(T* p) { if (p) h = p->handle; else h = 0; }` (005c7950). A constructor plus copy did not keep it.
- cl 13.10 list unlink with extra copies but wrong registers: keep plain cur/prev locals and call an inline `Erase(Node* const& cur, Node* const& prev)` that calls RemoveItem and returns the next node (00990b20).
- cl 13.10 late pushes and shared exits: put the whole body under one `if` with one `return res`, and send inner failures to one shared tail (009be2d0, 00996100). `add r,-20h` instead of `sub r,20h` means the result went into a new variable.
- ebp/edi swap between `this` and a new node: `Tn(this)->cur = nd; return cur;` instead of `return nd` (004ba020; `Tn(x)` is `x ? x : x`).
- Wrong scratch register for a global pushed as a call argument: join the global itself, `Free(rc, Tn(g_heap))` (0046a800).
- x87 quotient stored in the wrong stack slot: write it back into the numerator, `num /= denom` (00a529e0). A slot shared with a conversion temp needs the local in its own inline function (009923f0).
- Lost function-wide zero register: remove `__declspec(align(8))` from the iterator local (0058e410).
- `seto`/`neg`/`or` size code followed by a bad_alloc throw is `new (tag) float[n]` with an inline throwing operator new[]. If the free path has no null test, it is a plain inline free function, not `delete` (00bd0b10).

## PR 2544: retry2 2260,2420,2422,2441,2479,2689,2694,2784: 2 matches, 6 improved

- If a callee takes `local&`, define it (noinline) in the same source file. cl then sees that the local does not escape and keeps its fields in x87 registers. In 00b04fb0 this took 173 differing instructions down to 110.
- Parentheses around one product of a three-term sum, chosen per matrix row, with a separate helper copy per call site, change the load order (00b04fb0: 77% to 97%).
- A named local in the caller (`const hkReal tolerance = input->m_tolerance;`) passed to an inline constructor can fix `fld mem; fadd st,st(1)` order when changes inside the helper do nothing (00af3030).
- A named copy of the scalar inside the helper (`const float s = r;` in mul4) gives `fld st(0); fmul mem` (00ae5790).
- Copy vectors in the constructor's initializer list (`m_radiusA(radiusA)`), not in its body, to get integer `mov` copies instead of fld/fstp.
- `movzx ecx,cx` just before a push means an `(unsigned short)` cast passed to a callee whose parameter is `int`.
- Call `getSize()` each time instead of using a local `size` (00ab92e0), and use `(*this)(i)` / `a(i)` accessors in vector helpers (00ab97c0).
- When only the prologue and stack slots differ, permute the declaration order together with `if (0) ExtUse(&x)` on one pointer. This took 00ad50d0 from 44% to 93%.

## PR 2543: retry2 2212,2532,2587,2666,2685,2735,2745: 7 of 7 matched

- The original has `lea ebx,[esi-N]` for the element pointer and `add esi,size` before the last call: the index is advanced before that call, `n++; s.setup(...)`. This took 00b38ed0 from about 20% to 74%.
- `mov eax,[eax+4]; push eax` (same register) where ours takes a new one: the value goes through an inline wrapper's parameter, such as `sameStr(a, b)` around strCmp, or `getWithDefault` of hkPointerMap/hkStringMap around the out-of-line base.
- A static helper that gets an argument on the stack where ours uses a register: take the parameter's address in the helper (`T** p = &param;`). That moved 00b55c20 from 49% to 99.4%.
- `mov byte [x],bl` instead of an immediate 0: declare the loop counter (`int i = 0;`) before that store.
- Base/index order: try a `T*& items = arr.m_data;` just before the loop, or a helper that takes the array by pointer and binds a reference inside.
- The offset a loop pointer is anchored at can depend on a named copy: writing `s.out->normal` directly, without `cp = s.out`, moved it from +0x140 to +0x138 (00b38ed0, 74.6% to 100%).
- Two objects that share a stack slot in ours but not in the original: remove the extra `{ }` block, so the later one lives at function scope (hkOArchive in 00b4a1d0).

## PR 2542: retry2 2370,2440,2807,2825,2858: 2 matches, 3 improved

- MOPP VM diagonal cases: write the bounds before the sums (`hi = pc[1]*2; lo = pc[2]*2; val = ...; ext = ...`). One permutation out of 24 gave the exact registers in both VMs.
- For the last swapped register pair or lea operand order, put `J_(x)` (`x ? x : x`) on one leaf: the first byte of a 24-bit read, or one addend of a sum.
- Read the byte table of a switch for empty cases. Opcode 13 (`pc += 5`) only showed up as a missing jump table entry.
- `/QIfist` always gives `fistp qword`, for every cast type and optimization level tried. All hkToIntFast functions therefore stay partial without inline asm. They can still reach about 86%: put the vectors in one struct, or the scalars in padded one-field structs, so all other slots line up.
- Take local struct layouts from matched neighbours. The `Contact` struct of 00b01f00 (pointA, pointB, normal, sign, distance, featureA) took 00b03200 from about 14% to 66% at once.
- A float copied through a temp slot (`fld [a]; fstp [t]; fld [t]`) came from an inline by-value argument that repeats a negation: write `-c.sign` again at the call, not a saved variable.
- `goto next` instead of `continue` can fix the order of the fstp cleanup blocks.

## PR 2541: retry2 2549,2593,2603,2653,2693,2718,2731: 4 matches, 3 improved

- An index read through an inline getter or named copy (`arr[sel.Index()]`) is evaluated before the inlined constructor stores of a later argument. `arr[sel.value]` directly is evaluated after them (00768cd0).
- Shared call tail in a switch: its position follows the source order of the cases, even though the compare chain is always sorted. Permute the cases before anything else.
- `x = Min(x, y); s = x;` keeps x in its register. `s = Min(x, y)` moves all later xmm roles (00731e50).
- Same call in both branches: address arguments such as `&p->normal` get hoisted above the branch. Making all of them named pointer locals first stops this.
- Struct copy: a small inline helper for the first four floats changed where the loop compare lands between the stores (006e0050).
- Constant 4-byte shift of all stack slots: check the size of the largest local struct first. A trailing uncopied member was the cause in 006e0050.
- Second load of an unchanged value: a volatile read of only the second use reproduces it (00980ca0).
- Unwind table with null-action entries: dead inline debug prints with temporaries. `if (false) { Print(Text(x)); }` emits no code but uses the state numbers (006262e0).

## PR 2540: retry2 2528,2543,2590,2708,2722,2748,2816: 1 match, 3 improved

- Build the source structure again before trying knobs: loop start index, bound in a local, if/else against a computed step. That did most of the work on 00516020.
- `J_(x)` (`x ? x : x`) on a pointer or stride initial value or increment can swap callee-saved registers without adding code (006c38b0, 006c6b60).
- `while (c) { --c; ... }` and `while (--c >= 0)` compile differently; check both for destroy and copy loops (0055f3c0).
- A volatile reference to a pointer member changes the address order; a copied volatile pointer does not.
- The declaration order of parallel or prefetch pointers affects which registers they get.
- Matrix products: a first product held in a `const double` local, or `float& e = out; e = ...`, removed more wrong instructions than reordering terms.

## PR 2539: retry2 2160,2168,2189,2365,2425,2473,2586: 5 matches, 2 at 99%

- Look for a matched sister first. If the operand order still resists, put its body in a `__forceinline` builder that takes `const hkVector4&` parameters. That took 00bdfd20 from 28 differing instructions to 2, and 00bdf7a0 from 14 to 2.
- When one or two pairs remain, change one unused-reference position at a time around the best version (00bdf7a0).
- For the first `fld s; fld st(0); fmul [x]` of a scale, use `const hkReal r = s; x *= r; ...`, with one mul4 copy per call site.
- If two pointers load in the wrong order, pass the whole expressions as call arguments. cl evaluates them right to left; named locals did not change the order (00bde420: 14% to 99%).
- If cl keeps `offsets[i]` indexed but the original walks a pointer, use `const int* q = &offsets[i + 1];` with `q[-1]` and `q[0]`.
- For a noinline helper with register arguments, parameter order decides which pointer gets `eax`.
- Swapped slots of two loop floats: change both the order of their final assignments and the order of their zero initialisers.
- Write constants exactly (`1.1920928955078125e-07`, not `1.1920929e-07`). check.py prints MATCH either way, constcheck.py does not.

## PR 2538: retry2 1885,1900,1901,1903-1906: 9 matches, 4 improved

- Check relatives that have reached MATCH since the last attempt. The header and helpers of 00b41c70 matched 00b41e60.
- The original loads fastcall arguments in the order ecx, then edx, and ours is reversed: the callee is probably a static helper in the same file. Repeat its body there as `static __declspec(noinline)` (00ab2c70).
- A byte compare that is scheduled far above float zero stores needs `noalias` on the callee that later gets that local's address (00b5d530).
- Two uses of a "zero, then pass its address" local in separate stack slots can be an inline member with its own local. Also check the real blob size: 32 bytes, not 28 (00b8a5b2).
- The order of switch bodies in memory follows source order, so write `case 0` and `case 1` last if they sit at the end (00af6700).
- Two 16-byte vectors in swapped slots: declaration order does nothing. One struct, or one vector in a nested scope, fixes it (00a95ec0).
- `float v = 0.0f; if (found) v = node->val;` is the right shape when the zero is stored to the stack before the calls and loaded again in the not-found arm (00970af0).
- Twins copy wrong names too: 006eb200 matched with three wrong global names and one wrong string. constcheck and a check of the referenced names find that, check.py does not.

## PR 2537: retry2 2263,2289,2309,2437,2457,2472,2535,2558,2602 and seven follow-ups: 6 matches

- **Unused references steer the x87 load order, and their position matters.** First scan 0 to 40 `const hkReal& zuK = g_unusedReal;` at the function start. If no count fits, use an empty helper, `__forceinline void padU() { const float& u = g_unusedReal; }`, and call it 0 to 7 times before single statements: it only affects the code after it. 00a5c320 needed 2 calls before the locals and 4 between the two dot products.
- **Parentheses round one product of a three-term sum change the x87 order without adding code.** `x*a.x + (y*a.y) + z*a.z` and `(x*a.x) + y*a.y + z*a.z` give different load orders. Try all groupings per call site, each with its own dot3 copy (00a943e0). It has no effect in two-term sums.
- setCross with wrong stack slots: compute into a local vector, then copy x, y and z. The result then shares the slots of an older vector (00a65e90).
- hkCdBody constructor: `m_motion = ms; m_parent = parent; m_shapeKey = m_parent->m_shapeKey; m_shape = parent->m_shape;`. Reading the key through the member just stored forces the load after that store.
- setSub4 as `hkVector4& d = *this; d(0) = a(0) - b(0); ...` instead of `x = a.x - b.x` took 00b2c3e0 from 33% to 63% and to the exact size. setCross can need a mixed store: `x = nx; (*this)(1) = ny; (*this)(2) = nz; w = 0;` (00b2b8c0: 48% to 98%).
- The original does `fstp tmp; fld tmp; fst [field]` and keeps using the value: `const hkReal dx = a.x - b.x; *(volatile hkReal*)&d.x = dx;`, then test dx. This took 00b2b3f0 from 50% to 98%, a pattern an earlier note had blamed on RTM.
- Start from plain stock code. In 00abb110 the plain version beat every variant with tuned copies of the inlines.

## PR 2536: retry2 2210,2324,2338,2386,2455,2456,2460,2727: 6 matches, 2 improved

- Callbacks inherited from a second base class: declare real multiple inheritance and pass `this`. The null-preserving pointer conversion and the shifted offsets then come out right; both twins matched on the first compile (00b59f60, 00b5a2c0).
- A class with a vtable and `align(16)` members puts its vtable pointer in a 16-byte slot. Put the vtable pointer and reference count in an unaligned base class to keep the real offsets.
- Use the stock ternary (`a.x < b.x ? a.x : b.x`) in setMin4/setMax4. A `min2()` helper adds temporaries.
- `if (7 || 6)` written directly and the same test in an inline `isFixedOrKeyframed()` give different block order. Try the inline getter first.
- Indexed access (`v(0)`) and member access (`v.x`) give different x87 operand order in dot3 and setRotatedDir. Mixing them, x by name and y/z by index, fixed the last swap in 00b59900.
- An extra `fstp [m]; fld [m]` on one slot can come from a float passing through a `double` local.
- If two copied vectors seem to share one stack slot, write source and result as separate vectors, not as an in-place rotation.
- Declaring the output reference before the input reference (`cdInfoOut[i]`, then `m_wheelsInfo[i]`) decided whether the vehicle pointer was read again at the loop start.

## PR 2535: retry2 2280,2322,2627,2674,2732,2744,2883: 4 matches, 2 improved

- Frame too big in a function with timers: a `volatile` read of the stamp can stop large locals from sharing stack slots. Use `unsigned lo; if (0) ExtUse(&lo);`, then barrier, `lo = rdtsc`, barrier, `e->time = lo` (00a838b0: 52.9 to 87.3 from this alone).
- The order of 16-byte slots follows direct reads, not declaration order or address use. To raise one array, read its first ints in the second timer: `e = lo ? e+1 : e+1; if (v[0] && v[1]) tb->cur = e; else tb->cur = e;`.
- Real unions or casts for sharing slots stop the compiler from splitting transforms into scalars, which made these functions worse.
- Virtual calls with many arguments: an inline forwarding wrapper (`addContactPoint` calling `addContactPointImpl`) gives the original argument load order and spills.
- Path length: `sqrtf` from `math.h` gives the extra float store and reload that `hkReal(::sqrt(r))` lacks. An inline `half(hkReal)` does the same for `(max - min) * 0.5`.
- x87 operand order in rotated directions changes with how the transform is reached (`*body.m_motion`, `getMotionState()->getTransform()`, or column references).
- Load order of two bodies and a tolerance: declare body B before body A, then load the tolerance, then the shapes.
- Run constcheck even at 100%: it caught a guessed timer name (`TtPredGsk`; the binary has `TtPredGskf3`).

## PR 2534: retry2 2458,2604,2670,2800,2819,2823: 2 matches, 4 improved

- If a getter result is stored to a slot and loaded again later, the source uses a named variable in one place and calls the getter again in another (00ade4b0: 25% to 69%).
- If a constant sits in a register from the function start, look for a variable set before a switch and used by a fall-through case.
- Two identical tails that cl does not merge call two different functions that the linker folded. Write a second copy of the helper (00add340).
- `if (left) return 1;` instead of `if (left == 0) {...}` stops cl from reusing the known-zero register for later zero stores.
- Constructors that take the info pointer and read its fields in the body keep each load next to its store. Passing the fields as arguments does not.
- `if (0) ExtUse(&size);` on a size used across a retry loop fixed the length of 00ad43a0. An if/else with identical arms on the pointer increment then raised it from 12.6% to 54.8%.
- When an inlined helper's temporary shares its slot with a later local, declare one variable in the caller and pass it by reference (00ae16a0: 59 to 29 differing instructions).

## PR 2533: retry2 2138,2404,2690,2739,2743,2760: 3 matches, 3 near 99%

- Timer stamp in the wrong slot: `if (r & 1) { _ReadWriteBarrier(); lo = r; } else { _ReadWriteBarrier(); lo = r; }`. It adds a reference and leaves no `test`. Put the equal arms on the store `lo = r`; around `time = lo` they do not merge. Only the stamps in the wrong slot need it, so try every subset of timers.
- After the slots are fixed, the x87 loop can flip its load order. Swapping the two products and moving the join to the other factor then gave the match in 00a3c550.
- x87 interpolation loops: `const double alpha` made from a float, a loop-local `const double ia = invAlpha;`, and a join on one factor give `fld st(0)` / `fld qword` before the loop.
- `__restrict` on the output and block pointers lets cl hoist `m_blockSize` out of the unrolled loop. Without it the value is read again at every step.
- If both exits leave the "out" pointer in eax, the function returns the struct by value (00a42e70: 95.6 to 99.7%).
- A `_ReadWriteBarrier()` between two plain loads fixes their order without code (00a40df0).
- Factor order of a dot product: swap the operands and write `J_(&b.x)[0] * a.x` for the first term only (00a42e70).
- hkLocalArray destructors: pass the stack pointer by value, the chunk pointer by const reference and the element count by value, and test `(cap & 0x80000000) == 0`.

## PR 2532: retry2 2571,2572,2614,2759,2795,2839: 4 improved

- An if / else-if chain that sets the flag in each arm, with direct member reads, stops `v < 0 || v >= n` from folding into one unsigned compare (00741e10).
- A mask bit stored as `unsigned short bit = 1 << i` stops later `1 << i` tests from reusing its register, so the shift is computed again as in the original (005ff970).
- A volatile read never folds into `cmp [mem], reg`. Reading the same slot through `((HandleEntry&)e).obj` gives the memory compare.
- In a hand-written handle lookup, using `e.obj` again reads its home slot again, so no extra spill slot appears and the frame layout fits (008d9cb0).
- `T& picked = arr[i]; picked.handle.Get()` addresses the entry differently from `arr[i].handle.Get()` or a pointer to the handle. Together with a volatile table pointer this took 007b3500 from 59.6% to 93.7%.
- `if (used > 0)` before an inlined `if (n > 0)` removes the second test; `used != 0` keeps both.
- When lengths differ, compare the number of differing instructions, not only the percentage.

## PR 2531: retry2 1821,1884,1888,1891-1893,1896,1898,1899: 16 matches

- SSE has `mulsd inv, x` where the original has `mulsd x, inv`, with the float conversions grouped at the end: pass the source vector through an inline helper that returns a copy by value, `Quat q = Copy(*in);` (004bee30).
- A struct copy loop addresses its fields from a pointer biased to mid-struct: the leading floats are nested vector members with their own `operator=`, not loose floats (0060d4b0).
- cl 13.10, late `push edi` plus a separate epilogue for the guard: put the tail of the body in an inline member, let every inner failure assign `res`, and use one `return res` (0098f1d0).
- The list unlink shares `&p->prev` through a `lea`: `if (p) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }` just before the unlink stops it, `volatile` does not (0072b450).
- Scratch registers rotate in order, so one wrong pick shifts every later one. Fix the first difference even if the score drops (97% to 78% on 00b50a50), then realign the rest.
- Fully unrolled member stores in Wwise code: real array members with plain index loops, not `(&member)[i]`, and never a cached end pointer (009e1850).
- `__declspec(align(8))` on a local can remove the shared zero register, so try without it (007696b0). A pointer read again from the member after a local object's constructor can replace a barrier (00655830).
- Before trying knobs, check callee argument counts and `this` offsets against matched relatives. A `push 0` left on the stack across a call belongs to the next call, e.g. `s.seek(w->tell(), 0)` (00b50a50, 004e0f40).

## PR 2530: retry2 1640,1779,2162,2717,2796: 6 matches; 00aff990 rebuilt

- Havok x87 functions: write the stock transform bodies with plain `hkReal v0 = v(0)`, then scan 0 to 40 unused `const hkReal& zuK = g_unusedReal;` at the function start. This solved 00b02080 (1) and 00b02430 (19).
- Very large functions: `const double v1, v0, v2` in the order the original loads them gives `fld y; fld x; fld z; fmul st,st(n)`. Share these doubles between two transforms to keep the values on the x87 stack.
- Give each call site its own copy of setMul4, dot3 or the transform. One shared inline often cannot fit every site.
- `fstp tmp; fld tmp; fstp a.x` after `fabs` comes from an inline `float fabsf(float)` with the cast inside, used in a 3-step loop over the components.
- The order of the x87 cleanup blocks at a loop end follows the source: nested `if (a) { if (b) call(); }` differs from two `continue`s.
- `jl` against a table end address means an integer index loop (`i < 7`); a pointer loop gives `jb`.
- A sign value that stays on the x87 stack is the float returned by the helper, not a reload of `contact.sign`.
- Long virtual calls: binding one argument to a reference first, or a small forced inline around the call, changes the ebx/edi choice and the position of the vtable load.

## PR 2529: retry2 2454,2487,2506,2619,2724,2793: 5 matches

- Extra reference without code: `r = rdtsc; if ((int)r > 0) { _ReadWriteBarrier(); lo = r; } else { _ReadWriteBarrier(); lo = r; }`. cl merges the equal arms only after it has chosen stack slots, so `lo` counts one more reference. This fixed the slot order in 00ac4e30.
- The arms merge only if both use the same scratch register. `J_()` (`x ? x : x`) in one arm forces that. A signed test such as `(int)r > 0` disappears completely, while `if (r)` can leave a `test` behind.
- Timer stamp without volatile: `if (0) ExtUse(&lo); _ReadWriteBarrier(); lo = rdtsc; _ReadWriteBarrier(); time = lo;`. It keeps stack packing on. A volatile stamp turns it off and makes the frame too large.
- Operation queue record: declare it at function scope with no constructor and assign the type field first. It then keeps its own slot and store order (00aa7fc0).
- Load hoisted above a store on the same object: put `J_()` on the object pointer of the later access. Unlike a barrier, it does not move the `add esp` (00aa71e0).
- Timer sharing a slot with a spilled pointer: pass the pointer variable itself as the timer's `unsigned&` (00aa71e0).
- `add eax,0x1a0` after another load: the loaded value belongs to the same sub-object, so read it through the same reference (world+0x2d8 is solverInfo+0x138).
- HK_REAL_MAX is `3.40282e+38f`, not FLT_MAX. check.py cannot see the difference, constcheck.py does.

## PR 2528: retry2_3078: 0088aaf0 15.7% to 86.5%

- Write the inverse translation as `-s.t.x * ...` inline three times, not with a named negated local. The shared compiler temporary fixed about 120 rows.
- Where symbol-count dummies are placed hardly matters, only their total. After changing an expression form, sweep the total again.
- In the `*=` loop, use column locals declared in the order `b1, b0, b2`, with the y term first.
- Build the last product into an outer `Mat43 result` passed by reference, with `chain` in an inner scope. That gave the exact length.
- Reads through a volatile table pointer block reuse of global loads. Reads of a volatile local do not.
- To make a later resolve reuse an earlier handle read, pass that value out through an `unsigned&` and index with it.
- Loop alignment padding absorbs length errors, so one only spoils the score up to the next aligned loop. Fix lengths first, and count wrong rows per region.

## PR 2527: retry2 2194,2317,2335,2380,2393,2597,2711,2786: 3 matches, 5 improved

- Vector copies show the source form. Integer mov copies mean the compiler's own struct copy, so hkVector4 has no user `operator=` there; fld/fstp copies mean explicit float assignment. One class can need both (box-box detector: radii by default copy, matrix by float copies).
- More weight for a timer stamp slot: `e = lo ? e + 1 : e + 1; tb->cur = e;` in the timer helper makes no code and raises the slot weight of `lo`. `if (lo) {S} else {S}` leaves a `cmp` behind.
- Two 64-byte locals in the wrong order: give the second timer helper a `const int*` to the local that should be lower, and put the identical arms on the `e->name = name` store.
- hkBool result: name it (`hkBool hit = f(); if (hit)`). With `if (f())` the test goes through the returned pointer.
- Derived input structs: an aligned base is padded to 16 bytes before the derived members start. hkpSphereCastInput needs the real base hkpShapeRayCastInput, which gives m_radius at 0x30.
- Class with a vtable and hkVector4 members: put the vptr and the first small members in an unaligned base class. Otherwise the vptr takes 16 bytes and every offset moves by 0x10.
- Two big locals the original does not overlap: one of them is declared at function scope, before the `goto`s (00a858a0).

## PR 2526: retry2 1859,1871,1873,1878-1880,1882,1886,1887: 16 matches

- The original has a /GS cookie plus a large, apparently unused stack area: look for an identifier local with a char buffer that a key is copied into (0093d720).
- `if (0) AssertFailed();` in an inline destructor removes the EH state store (00499790).
- A cold block between two arms can be the else arm jumping back with goto into the first arm (00b82549).
- `__declspec(noalias)` on the callee that fills a local lets a member stay in a register across later calls (00860cb0; no-code knob).
- Wwise list erase: write RemoveItem(item, prev) as its own inline function that Erase calls. That gives the "redundant" register copies and the right spills (009c9df0).
- cl 13.10: `m_i64 += u32` compiles to `adc [mem],reg`. An inline helper `Add(__int64& v, unsigned n) { v = v + n; }` gives the load/add/adc/store form (009db3e0).
- Compare operand order survives: `written >= total` and `total <= written` give different cmp/jcc pairs. cmovae with movss/comiss means 1310 with /arch:SSE (00a10de0).
- Stock Havok source from ref/havok-5.1 matched 00b59040 and 00b56600 on the first run. Try it before editing a Havok draft.

## PR 2525: retry2 2502,2553,2561,2686,2824,2921: 1 match, 4 improved

- A local whose address goes to a call inside a loop: leave it without a start value if the original has no store for it. A leftover `= 0` changed registers and slots across all of 004d7310.
- Collect loop results in their own variable and assign the outer one after the loop (`v = mask | 0x100`). This gives load / or / store instead of `or [mem], imm`.
- A value getter in a comparison (`gu->IsLoaded() != msg->loaded`) adds one use of the object pointer. In 006851c0 that moved it from a stack slot to ebx; swapping the operands or using bool fields did not.
- If a call comes before the pushed constants of `__RTDynamicCast`, its result was a named local. If the pushes come first, the call was nested in the cast.
- A stored false followed by a constant 1 on the success path means `r = a || b; if (!r && c && d) r = true;`, not `r = a || b || (c && d)`.
- Writing a helper out by hand and reading its fields through getters (`link->Ping()`, `peer->Index()`) corrected most of the register roles in 0065c770 (50% to 92%).
- Two locals in swapped stack slots: one local struct for both fixes the order. A lock guard class made it much worse in 0063a8c0.
- constcheck finds wrong format strings that a 100% byte match does not show (`%I64x` against `0x%I64x`), so always run it after a match.

## PR 2524: retry2 2364,2396,2530,2550,2552,2606,2608,2630: 6 matches, 2 improved

- A stock `transformPoints` over a shape's own vertices needs the source pointer kept opaque: one join on `getVertices()` took 00a77390 from 9% to MATCH.
- The original does `mov [spill],r; add r,0x20` and ours `lea r2,[r+0x20]`: write a byte pointer, `const char* p = J_((const char*)tri); p += 0x20;`, placed after `unaliased = t`.
- Timer stamp slots: put the stamp in a union with the transform temp that shares its slot, passed by reference. A stamp in another slot gets its own block. For a stamp sharing a slot with a spilled loop count, use a plain local read back through volatile.
- The order of two pointer increments at a loop end follows first use: `const hkVector4& pos = positions[i];` before the radius fixed it (00a776c0).
- x87 operand order in an inlined rotate follows the number of small accessors. `getTransform()` plus a direct distance store fixed the static twin 00a75a10 (80% to MATCH).
- A 16-byte local placed after a transform: put both in one struct. Every member store then becomes live, so drop writes the original does not have.
- A compiler spill between two groups of scalars: split the frame struct at that point into two structs (00a765b0).
- `movzx eax,[mem]; cmp ax,-1; mov [slot],eax`: store the ID into the shared int slot and compare it back as unsigned short.

## PR 2523: retry2 2157,2225,2277,2284,2495,2508,2740,2870: 5 matches, 3 improved

- `hkVector4 c; c = A;` with a user-written operator= gives x87 copies, `hkVector4 c = A;` gives integer moves. This made 00a52740 exact.
- Two calls of the same inline can need different operand orders. Give each call its own copy of the inline and tune them separately.
- A self-join on the memory operand (`x * J_(&a.x)[0]`) swaps the load order of a product and emits no code.
- After the vtable pointer, VS2005 pads a class with align(16) members, so its data starts at +0x10.
- Height field vertices: fill them component by component, then call mul4(scale), with `const hkVector4& scale` taken once.
- Several `return false` paths that share one end timer fit best as a `goto` to one shared exit (00a52e30).
- Try code from an already matched sibling first: the 00a59a90 template matched 00a585e0 on the first compile.

## PR 2522: retry2 2205,2245,2279,2529,2537,2542,2557,2662: 3 matches, 4 improved

- Timer stamp sharing a slot: `union { unsigned stamp; hkReal v1; } u; if (0) ExtUse(&u.stamp);` with `_ReadWriteBarrier()` before and after the rdtsc. Pass `u.v1` by reference into the transform as its y component. This fixed the frame size in the sphere-triangle functions.
- If the two stamps sit in different slots (00a80780), give each timer its own block-local stamp.
- Only 16-byte slots permuted: let the second timer read the first 3 or 4 ints of every outer local in nested identical if/else arms around `cur = e + 1`, with different counts per local.
- `fld st(n); fmul [mem]` against `fld [mem]; fmul st(n)` in the transform: here it changed with how many small inline accessors the whole function uses (`getRadius`, `getShape`, `getPosition`, timer getters, `setNormal`/`setDistance`), not with factor order. Try accessor sets first.
- The declaration order of `sphereA`, `posA`, `triB` decides which argument is loaded first (95.8 to 98.6% in 00a7ebe0).
- `PointTriangleCache` is 16 bytes (4 floats), not 20. The wrong size moves the whole frame of the static version.
- Separate `distSq` and `dist` locals put the capsule functions' temporaries in the right slots.
- Another RTM sign: `mov edx,1` where SP1 copies a register already holding 1 (`mov edx,ecx`), as well as the `lea` form.

## PR 2521: retry2 2145,2150,2193,2407,2452,2697: 6 improved

- Havok "Et" timer blocks merged too early: give each call site a different number of extra `_ReadWriteBarrier()` between the rdtsc and `cur[1] = t`. This stops the early merge and keeps the late tail merge (castRay 54 -> 98).
- `typedef double hkSimdReal` in the Collide shapes: dot3 returning double and qword constants (1/255.0, 0.5) then come out naturally.
- The packed castRay returns a function-scope uninitialized `hkBool hit;`, set before the "Et" timer. The other one runs the timer and then does `return false;`.
- getSupportingVertex: `case 11:` and `case 7:` sit inside the if/else arms of `default:`, and `case 0:` shares `case 8:`.
- One 16-byte local in the wrong slot: put it in a two-member struct with an inline temp and try each partner in both orders (00a5d140: 8.5 -> 85.2).
- A pointer join on the member address, `(*J_(&m_ptr))[i]`, at both the loop start and the read after the loop forces the reload and fixed the registers of the whole function (00a677c0).
- `i / 4` on an index known to be non-negative gives `shr`; `i >> 2` gives `sar`. One function can use both forms.
- Score and instruction differences can disagree badly: a 2-byte shift took a version with 3 wrong instructions down to 17.8%. Rank variants by both.

## PR 2520: retry2 2151,2196,2197,2341,2511,2518,2520,2757: 4 matches, 4 improved

- Typed `hkArray` methods (`expandOne`, `pushBack`, `expandBy`, `back`) plus Havok's `operator new` (chunk, then the size word at +4) give the storage mesh code directly, without a null check after `new`.
- If the original reloads the object pointer and adds the array offset only after a calculation, do not pass the array by reference to an inline helper. Write the code in each branch, or pass the owner object.
- Read a value used in every `switch` case into a `const int` first. That gives one load before the jumps.
- `n <= 2 ? n : 3` gives `cmp 2; jle`. `n > 2 ? 3 : n` gives `jg` and another block order.
- `*p = v; p++;` gives `add edi,0x10; fstp [edi-0x10]`. `*p++ = v` copies the pointer to another register first.
- Virtual call through a second base: `const Key k = keys[i];` before the call loads the key before the object pointer.
- A timer stamp shares its stack slot with another local only through a union: `union { unsigned lo; int n; } u;`, with the stamp passed by reference.
- `hkReal += 196608.0` (a double literal) keeps the constant on the x87 stack through the loop (00a58030).

## PR 2519: retry2_2376: 1 match (was tagged RTM)

- RTM sign: `mov r,imm` for a small constant while another register is known to be 0. SP1 writes `lea r,[x+n]`. SP1 does give `mov eax,0x40` when the compare uses the same register (`cmp esi,eax`), so check the compare before calling it RTM.
- `fld [m]; fmul st,st(n)` in a blend: pass t as `double` read through a pointer to the rounded float, and take 1-t as `const hkReal s = ...; const hkReal* p = &s; const double S = *p;`.
- `fst qword` of a sum: `const double d = sum;` for the compare and the sqrt.
- The x87 load order of `S*a + T*b` flips per line with a named product (`const double p1 = S*a.x; x = p1 + T*x;`), index or member form, and own member or parameter. Use one helper copy per call site.
- A local struct fixes array slot order but can move stores to its members. Put the array whose store must stay late outside the struct.
- Push order of a long virtual call: bind single arguments to references and permute those statements with the local object's constructor.

## PR 2518: retry2 2244,2254,2383,2384,2478,2576,2617,2625: 2 matches, 5 improved

- Give collector classes inline empty virtual destructors. Declared-only destructors add a call on every return path and move the stack slots. This and three small fixes took 00a943e0 from 10% to 95.5%.
- `fld [limit]; fcomp st(1); test ah,5; jnp`: the computed value is on the left in the source, `if (fraction > collector.getEarlyOutDistance())`.
- In a fill loop, `lea edx,[array]` before the loop test means an output pointer (`*out++ = ...`), not `array[i]` (00acb8a0).
- A 4x unrolled pointer loop needs the end pointer in a local. Reading the end from memory on each pass prevents the unrolling (00acb8a0).
- A table pointer that steps by 4 beside a byte-size loop counter means a separate row index (00a498b0).
- setInBodySpace: the memory operands of the cross product show its inputs. 00aba6c0 crosses the input axes, 00ab4100 the normalized columns.
- x87 operand order in normalize3 and setCross depends on how a column is addressed (member, base pointer or reference), not on the order of the factors. Mixing these forms per use took 00ab4100 from 73.8% to 98.7% without knobs.

## PR 2517: retry2 2636,2680,2889,2895: 2 matches, 2 improved

- If identical literal stores (`flags = 0`) end many branches, the source probably has one store after the if/else, and the compiler copies it into each branch (00695a60).
- If two branches share a temp stack slot for the same call, that call is probably one statement after the branches.
- An unwanted zero register (`xor ebx,ebx`, then `cmp x,ebx`) can come from a distant expression. In 007737f0, putting the result of a chained call in a named local removed it.
- Temp registers rotated from some point on: try a getter on the first differing member access (`Point()`, `GetSession()`, `IsServer()`). This gave the last step to both matches.
- A lo/hi pair written as two assignments is scheduled differently from one type with `operator=(unsigned)`.
- A getter and a direct field read differ as call arguments: with getters the values are first stored in stack temps. The number of temps in the original shows which arguments use getters.
- Log macros: a plain `{ }` block instead of `do { } while (0)` took 00754680 from 91.0 to 96.7. A volatile static cache helped 004d82f0. A pointer reloaded only after the `Enabled()` call points to a local inside the macro's `if`.

## PR 2516: retry2 2133,2231,2465,2521,2581,2726: 2 matches, 4 improved

- Both getAabb functions matched from verbatim stock source: transformPoints, then setMin4/sub4/setMax4/add4 in that order.
- `fsubr qword` where `fld1` is expected means the constant is not 1.0. Here it was 1.01f; read it before trying operand forms (00a66330).
- A sister function that already matches can hold the inlined helper: decodeVertexId from 00a65c10 gave the second half of 00a658b0.
- The order of pointer increments in a loop follows the for-increment list. `i++, v++, out += 8` fixed what `out += 8` in the body could not.
- In `x += s * a.x` the form of the destination (`(*this)(1)` or `y`) also decides the operand order of the product.
- A subtraction stored to memory before a division needs a named local: `denom = a - b; f = a / denom`.
- `const double` copies of a vector that is still used later gave the original's three `fld st(3)` pushes before the squared length (00a54c50).

## PR 2515: retry2 2259,2274,2278,2301,2527,2582: 5 matches

- The original ends in `call; pop; ret` but ours ends in a tail `jmp`: declare the large char buffer once at function scope. Buffers in block scope allow the tail call (00a90790).
- Inlined hkArray `reserve`/`setSize`: `const int cap = getCapacity(); if (cap < n) { int cap2 = 2 * cap; ... }`. Calling getCapacity() twice changed the eax/ecx choice 70 instructions earlier (00a64a80).
- Inlined hkArray `operator=`: `int n = getCapacity(); hkThreadMemory& mem = getInstance(); mem.deallocateChunk(m_data, n * sizeof(T), 0x15);`. Without the reference local the arguments are pushed before the TlsGetValue call.
- `fld [x]; ...; fmul st,st(1); fmulp` for a float used twice: the value sits in a `const double` local. A `float` local is spilled to the stack, plain member reads give two memory fmuls (00a90b40).
- A struct addressed as [this+N] after a copy into it: copy by index (`m_info[K] = base;`) and declare the reference later, in the block that uses it.
- A byte store between the floating-point loads of the next expression: its statement comes after that expression in the source.
- A local loaded from a member before an inlined constructor must be declared before that object. A string constant tested at run time (`cmp byte [addr],0`) is an extern array, not a literal (00a50630).
- 00a43d50 matched on the first compile from the types and flag helpers of its sister 00a44010.

## PR 2514: retry2 1286,1621,1789,2240,2361,2656,2700,3072: 9 matches

- A static helper with one argument in a register and the rest on the stack: `static __declspec(noinline)`, each stack argument in a one-field struct by value, the register argument last (00afc7b0).
- A register-argument callee that already matches: paste its body into the caller's file as `static __declspec(noinline)`, and build temporaries directly in the call (00a96c80).
- Our loop turns into a moving pointer but the original indexes `[base+4*i]`: read the struct member each time instead of copying it to a local. That alone took 00afc8a0 from 29 wrong rows to 0.
- Only x87 operand order left: add 0 to 12 `const hkReal& n = g_unusedReal;` lines. Only the total count mattered, not the position. Then change the spelling of single x lines, `x = a(0) * x` against `(*this)(0) = (*this)(0) * a(0)` (00afcd60).
- Zero stores in z, y, x order: an inline member with `x = y = z = w = 0`. The same chain written directly in the function body changed the code after it (00afdda0).
- Swapped `fld` pair in a squared length: copy to `float dx = x, dy = y, dz = z;` first (00afdda0).
- `fld [m]; fld st(0); fmulp` comes from plain `hkReal` copies, `fmul st,st(n)` from the `const double` form. If only the first product of setMul4 is swapped, swap the arguments and read the second one through a pointer (00b01fa0).
- cl 13.10: an inline `Clear()` called on two buffers schedules differently from the stores written out (009d2960). A division by 512 may need to be written `* 0.001953125f` (009cfb90).

## PR 2513: retry2 1694,1860,1866,1868,1869,1870,1875,1876,1877: 18 matches

- Havok: copy the stock classes from the 5.1 headers (constructors, `reset()`, `setSize`, `operator new`) and mark array constructors `__forceinline`. 0060d7e0 went from 15% to 100% with that one keyword.
- A callee that takes arguments in eax/ecx is a file-local `static __declspec(noinline)` function. Define it in the same file with ordinary parameters (00ab2270).
- An extra `fstp`/`fld` pair to memory around a float compare: the square was in a named float local, `float m2 = m * m; if (r2 < m2)`.
- Two pointer chains load in the wrong order: bind both objects as references first, then read the members. Use `in.a->x` again later if the original reloads it (00af4450).
- `d = Tn(param)` (`x ? x : x`) at the top moves parameter loads into the prologue. An equal-arm barrier `if` fixes swapped callee-saved registers.
- A result pointer in edi for no visible reason can come from an inlined string copy constructor on the null path; the dead InterlockedIncrement moves out (00469990).
- A class with a vtable and a 16-byte aligned first member already starts that member at +0x10. Do not add padding after the vptr.
- A local struct filled just before a call: try both member orders. Setting `m_class` before `m_object` took 00a98590 from 92% to 100%.

## PR 2512: retry2 1768,1777,1784,1808,1816,1824,1828,1831,1840,1851,1853: 19 matches

`Tn(x)` is the no-code join `x ? x : x`.

- A handle or out value kept in a register where the original spills it: read the competing pointer again (`*(T* volatile*)&e`), so it outranks the value (0087ba80).
- Scratch registers rotated through several calls: one or two `Tn(x)` on arguments of an earlier call. Each one shifts the eax/ecx/edx rotation by one step (009b8c30, 009a3a60).
- `mov al,1 / xor al,al / test al,al` that cl otherwise folds away: set an `unsigned char` flag in both arms, then `_ReadWriteBarrier()` before the test (008b3370).
- A static table that the original fills at run time: cl folds leading constants, so pass the first run-time field through an inline function. Every field after it is then stored at run time (00b7897d).
- A callee that takes its first argument in eax (also cl 13.10): paste its body as `static __declspec(noinline)`. A rough draft is enough (0099b700).
- Array field held in callee-saved registers across a call: put the matched callee's body in the same file as noinline (00b253f0, 20.8% to 92.6%).
- Havok matrix code: call the stock inlined helper instead of typing the loop (00b41c70, 57.5% typed directly).
- x87 rows: change the grouping (`a + (b + c)`) and the order in which v0, v1, v2 are declared before changing operands (00b02320).
- Several early failures: one shared `goto fail` label with separate ifs, not `||` (004023e0). For cl 13.10, one nested if with a single result variable (009d3230).

## PR 2511: retry2 2742,2930,2934,3037: 1 match, 3 improved

- Havok inlines: writing `operator=` as `(*this)(i) = v(i)` instead of `x = v.x` fixed the x87 operand order in 00a9c840 without any knobs.
- `mov ecx,1 / mov esi,2 / mov edx,1` in calculatePerpendicularVector is the RTM sign. About 1,000 variants did not remove all three `lea` under SP1.
- A vector that is later indexed with a variable needs `V t; t = src; V v = t;`. That gives the float copy followed by the integer copy.
- A file static that differs only in the order its arguments are loaded or pushed: try all parameter orders. The register arguments hide the real order (last 0.6% of 00b51c90).
- An argument pushed before a nested call means that parameter comes after the call's parameter in the declaration.
- Paste all matched file statics as `static noinline`, with real types and references. 00b51c90 reached 87.8% on the first compile that way.
- `length3()` must go through `lengthSquared3()`. Otherwise the squares are stored as doubles and the frame grows by 16 bytes.

## PR 2510: retry2 1545,2255,2589,2702,2813,2842: 4 matches, 4 improved

- Typed stock structs (`hkArray`, node, end point, axis) instead of casts gave most of the gain. The first typed draft of addObject was already at 99.5%.
- A result vector that is local to the inlined helper, instead of an out parameter, can change x87 operand order.
- A no-code local alias or copy (`const T& sc = m_scale`, `const int nb = n`) flips the operand order of `fld`/`fmul` or `lea [a+b]`.
- `lea [old+n]`: `newSize = m_size; newSize += n;` gave the original order where `old + n` did not.
- `__declspec(align(16))` on the 64-bit union, with two separate locals, gave the original frame size (00b24330).
- A second `indexOf` in one function: plain `for (i...) if (m_data[i] == t) return i;` avoids an extra jump that the barrier version adds.
- Storing the bit field byte count (`numNodes >> 3`) in a local before the allocation sets the evaluation order.
- 00b26970 (83.2%, not touched): its file uses a 24-byte node, the original steps 0x10 per node.

## PR 2509: retry2 2878,3057: 2 matches (2 KB, 3.8 KB)

- `do { } while (0)` in a log macro: cl seems to weight it as a loop. With 7 log sites that put the EH state -1 in `ebp` instead of the constant 0. A plain `{ }` block fixed it (28% to 73%). Try this wherever ours has `or ebp,-1` and the original has `xor ebp,ebp`.
- `and esp,-0x40` with `ebp` as a general register: remove every `__declspec(align)` first, even if the score drops.
- Stores before a call, written directly in the function, are scheduled after the pushes as in the original. The same stores in an inline helper were not.
- `if (r->views && ...)` followed by `r->views->rows->columns[0]` reuses the loaded pointer. A `Get(0)` helper reloads it.
- Identical cleanups merged at early returns: fix the register rotation before them first. Two named `int` locals for array indices gave the copies different registers, so they stayed apart without a barrier (0076c420).
- `break` or `return` in switch cases can reorder the stack slots of the whole function even when the instructions are identical. Changing 18 cases to `break` fixed all five slots (0076c420).
- One wrong byte in a `jne` target after `x == -1 && ...` is jump threading. `(unsigned)(x - 10) <= 9` stops cl from skipping the second range test, `x >= 10 && x < 20` does not.
- Jump tables: an instruction diff reads them as code. Cut the listing at the last `ret` before counting.

## PR 2508: retry2 1819,1825,1830,1835,1836,1844,1847,1852,1857: 19 matches

`USE(x)` is `if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();`, `Tn(x)` is `x ? x : x`; neither emits code.

- Register swaps: once the source shape is right, random placement of these two usually finishes it (0048fe10, 008c1840, 009c8170).
- To push a value out of eax, keep the old eax value alive: `USE(old)` in both arms of the next `if` moves the new value to edi (00bb4ef2).
- `mov eax,1; cmp r,eax` just before the exits: the function returns 1. A void draft gives `dec`/`cmp r,1` (009d50e0).
- cl 13.10 cold block order: write one cleanup, `if (r != 1) { if (p) {...} *out = 0; } else *out = p;`. cl threads the null path into its own copy; gotos and early returns gave the wrong order (009da6b0).
- cl 13.10 static functions: the register convention depends on the callee's body and its number of call sites. A realistic body gave eax + stack (0099b810); 3 params with one call site gave ecx/eax/stack (009c8170).
- A `const int&` key argument with its own stack slot instead of the dead argument slot: copy the key to a named local, and declare the lookups noalias (007d93c0).
- `add [mem],-1` scheduled too late: decrement through a reference, `{ int& q = o->size; q--; }` (00acd8f0).
- cmovb/xorps in Wwise code means /arch:SSE. The `lea r,[8*i]` CSE goes away with `Tn(i)` in the reads (009d3b40, 0046b9c0). The old draft of 0076e920 had a wrong formula at 91.5%.

## PR 2507: retry2 2892,2947: 2 improved (0.9 to 94.8%, 12.8 to 66%)

- SSE2 matrix copy: reading the temp through `const float* q = o.m[0]` keeps the temps in separate stack slots. That one change took 0061e9c0 from about 6% to 94.8%. A pointer on the destination side does not do this.
- Identity 1.0f/0.0f values that survive as real multiplications come from `extern const float`, not literals. Copy them into locals first, zero before one.
- `t = Mul(..); out = t;` and `out = Mul(..);` schedule differently, so the number of copy steps matters.
- cl reloads memory after any call, even an `extern const`; noalias did not prevent it. If the original holds such a value in a register across a call, put it in a local before the loop. This gave the right frame size for 00a424a0 at once.
- x87 values stay on the stack over a branch if the locals are `double`. As `hkReal` they are read from memory again.
- Two arms of an `if` stop being tail-merged when their last loads are in opposite order (z, w against w, z).
- Declaring a helper's temps in the caller and passing them by reference changes the x87 operand order.

## PR 2506: retry2 1653,1661,1725: 5 matches

- Two swapped callee-saved registers: try every order of the local declarations. 0060ea00 matched on 1 of 40 orders, after about 60 other variants had failed.
- A value reloaded from an argument slot after a call: check which slot it is. In 00b1e0e0 the "unused" parameter was a float, which also explained the second division.
- An index stored as 16 bits but loaded with a 32-bit `mov` from its argument slot was passed as int (00b1fa50).
- A field that gets 0 and then its real value: the constructor zeroes it and the caller assigns it later. Zero stores after the vtable stores of an embedded object: those fields are set in the constructor body, not in the initialiser list (00b68fe0).
- A function listed as "ctor/dtor" may only build that class as a local object. Check whether the vtable goes to the stack or to `this` (0060ea00).
- Scratch registers rotated from one call onward: one join on the first pushed argument of that call can fix the rest (00b1e1a0).

## PR 2505: retry2 1977,2601,2777: 4 matches

- A pair helper should take the list and an int index and compute the element address itself. Passing `&nodes[list[i]]` loads in the wrong order (00b238d0, last step to 100).
- Declare a helper's "current" pointer copy before its early-out test (00b238d0, 31.9 to 97.55).
- A second const reference to the same object swaps the operand order of `a.max-b.min | b.max-a.min` (00b1faf0).
- A member float loaded once before a loop and kept on the x87 stack, or spilled as a qword: use a `double` local. A `float` local adds a store/reload pair.
- A short constant-count loop is unrolled 7 or 8 times if only one component is computed. Writing all four vector components stops that, and the dead ones vanish.
- Use a new variable (`int n1 = markers2 - 1;`) instead of `markers2 -= 1`. It gives `add eax,-1` and `cmp` against a zeroed register, and it separates the stack slots.
- Swapped pairs of small stores usually follow the source order directly.
- The score hides constants: on partial matches compare every float constant with the exe by hand. Two were wrong here (65532 and 1/65532).

## PR 2504: retry2 2899,3014: 1 match, 1 improved

- `f(flag)` instead of `f(flag == true)` gives the whole-dword push (005fe840). One no-code use in the loop then put the flag in `bl`.
- Naming each pointer of a load chain (`Holder* h = w->holder; Entry* e = h->entries;`) keeps the chain ahead of an inlined index helper.
- noalias on a callee that takes a local's address changes stack slot sharing for that local, and can remove stores before the call.
- Filling small vectors field by field instead of by constructor changes SSE operand roles in later inlined maths (119 to 57 masked differences in one step).
- A getter instead of a field access at a single call moved the callee-saved registers and argument order for the whole loop.
- An extra EH state store before the last destructor suggests the file has `/EHa` where the original used `/EHsc`.
- The frame rounds to 16, so compare slot offsets per variable to find missing dead bytes. Slot order followed references that survive into the code.

## PR 2503: retry2 3087: 0092f040 from 17.7% to 95.7%

- One `Pair ofs` per scope (header block, row header, row texts, first detail block), plus a function-level one for list start, row step and the group detail. With the next point this fixed the frame and slots (16% to 85%).
- `has = false; if (Count > 0) has = true; if (!CanAdd) has = true;` gives the original jump-threaded layout; `has = !CanAdd || any` does not.
- Swapping operands in the source never changes the SSE2 mul/add order here. What counts is which member is read first in the function: a dead `{ float z = scale.y; }` before the first use fixed four regions at once.
- A helper that returns the product (`u = mul(ofs, scale)`) gives other operand orders than `ofs *= scale`. The order also depends on the forms used at other sites, so search all sites together.
- Unused `const float&` refs had no effect on operand order here.
- ebx/edi swap, shared with 0092aa20 and still open: a `const int& z = 0` at the top of the row loop flips the register but adds code or moves stack slots. So the original probably has one more use of zero in that loop.

## PR 2502: retry2 3044: 00afe920 matches (3.4 KB)

- Stock Havok form plus the matched out-of-line helpers (00afcca0, 00afcb60) pasted inline gave 3422 of 3423 bytes on the first compile. Only x87 order, a few slots and exits were left.
- `fld [slot]` x3 and then `fmul st,st(n)` in a matrix-vector product: store `hkReal v0..v2`, then read them into `const double d1, d0, d2` through `const hkReal*` pointers. The double declaration order is the load order.
- Same pattern in mul4, and for `fcom` before `mov [slot],8`: `hkReal r = s; if (0) ExtUse(&r); _ReadWriteBarrier();` keeps the rounding store first and stack packing on.
- setCross: doubles in the original load order (b2, a1, b1, a2), store `x` directly, and only then declare `b0, a0`. This fixes both load order and FP stack depth.
- Order of `return` blocks after the epilogue: `return` in the else arm places a block too early, `goto` reverses the order. What matched: a separate `resultA` / `resultB` per branch, then `if (resultA) return resultA; if (resultB) return resultB;` after the if chain.
- `sub eax,4` kept outside the address: `int idx = p->f; idx -= 4;`, not `f - 4` in the index.
- `mov ecx,ebx` before a member store: `int i = best - 4; p->f = i + 4;` with `i` reused as the index.
- `lea eax` against `lea ecx` for a shared `best - 8`: swap the order of the two member stores that use it.

## PR 2501: retry2 1746,2468,2483,2891: 3 matches, 3 improved

- `if (0) ExtUse(&x);` keeps a local or parameter in memory without producing code. Use it when the original reloads a value from its slot every time. If the original loads it once per block, copy it to a local for that block.
- The original does not tail-merge its rdtsc timer stamps. One extra `_ReadWriteBarrier()` in a single stamp blocks the merge (00b1ca00).
- Put the timer stamp variable inside the `if` of the timer inline. One shared variable for all stamps gives wrong slots.
- The order of large stack objects did not react to declaration order, names or scope nesting. It seems to follow references per byte; grouping the objects in one struct forces the order.
- A `goto` out of the scope of a local with a destructor gives the original's separate cold copy of the cleanup. A label inside that scope does not.
- An implicit struct copy becomes `rep movsd` or an out-of-line call. For field-by-field copies write a `__forceinline operator=`, also for the nested struct.
- Reading `x->size` once into a local fixed the register use of a whole allocate-and-clear block (00b1cd70).
- 00af7aa0: the stock agent entry loop does `index++` before it reads the end pointer.

## PR 2500: retry2 2986,3021: 1 match, castRay to 60.6%

- Loop alignment padding follows the estimated loop size. Statement order (`delta++` before `ep++`) can decide it while the instructions stay identical.
- One extra named local anywhere shifts symbol numbering and can flip operand and register pairs.
- Quantized values pass through a 16-bit temporary (`hkUint16 h[4]` or `hkIntUnion64`). The 65536 bias is a broadcast vector added with `add4`.
- A named float local gives `fstp`/`fld` through a stack slot. If the original keeps a loaded float on the x87 stack without that store, a `double` local reproduces it.
- Moving a loop body between an inline helper and inline code changes register allocation hundreds of instructions later.
- Declaration order of loop pointers matters far away too: `it`, `node`, `end` instead of `node`, `end`, `it` removed 18 masked differences.
- `axis[a]` indexing gives a spilled pointer plus a byte offset as two induction variables. `axis++` with a reference to `start[a]` causes extra reloads.
- A min/max object made as one 16-byte struct of two `hkIntUnion64` fixes the frame when a small union slides into the alignment hole.

## PR 2499: retry2 2969,2974,2991,3010: 2 matches

- -1 and 1 swapped between callee-saved registers: one no-code use, `if ((int)p == -1) _ReadWriteBarrier(); else _ReadWriteBarrier();`, fixes it (00666560).
- The same kind of branch can balance several values at once (center, this, phantom). It also stopped cl keeping the constant 50 in a register, and the plain clamp then matched (008ee680).
- `Object* o = f(item); arr[i] = o;` instead of a direct store gives the original's load plus leftover address add.
- noalias on a later callee that takes a local's address lets the store move past the push.
- Unused `const float&` declarations flip SSE operand roles (period about 32), but also change earlier code.
- Matrix products: try the same accessor pair on every term first; 192 variants solved the first product of 0096ba50 in one run. Two inlined products are coupled, so rank on the whole function.
- 00968600: 11 instructions left, all the `mulsd` operand order of the third term in column 3 of the second product. Variants with a higher byte score exist (98.5%) but have more wrong instructions, so they are not installed.

## PR 2498: retry2 1766,1778,1781,1782,1788,1815,1817,1856: 18 matches

`Tn(x)` is the no-code join `x ? x : x`.

- cl keeps `it + 1` as a second loop variable in a vector-erase loop: write `it = Tn(it + 1)` (0093dda0). 0093dcf0 and 008e5680 have the same shape.
- Write duplicated code the way the source had it; cl merges it later but it still affects registers. Two switch cases with the same body (009aa080); constant stores in both if/else arms keep 0 in a register (00bd11a0).
- Do not unroll by hand under cl 13.10. A plain loop with named locals and `*=`/`+=` steps gives the original SSE register roles (009e3390).
- Member stores that come before a member's "constructor" call: the call is an init method in the constructor body (00aa3a20).
- Stack slots that look like separate locals but sit inside a parameter struct's gaps are fields of that struct. Declare it at the top and use the fields directly (009b2f00).
- Havok: small packed-key getters as inline member functions gave the `[esp+param]` temporary slot and the `shr 1; and 0x70` table index. A loop-form `setMul4` fixes the x87 operand order (00b02160).
- A load that sinks below a test: value join on the by-value parameter inside the inlined helper (00adad70). Lerp rows loaded in the wrong order: address joins `Tn(&a)->x` on both sources of the row (00bc45f0).

## PR 2497: retry2 3069,3071: 2 matches (4.1 KB each)

- ecx/edx/eax rotation in 24-bit reads: a helper-or-written-out choice per read site fixes it where joins and operand swaps did not. Test all subsets of sites in one run.
  `__forceinline unsigned int R24(const unsigned char* p) { return (((p[0] << 8) + p[1]) << 8) + p[2]; }`
  In 00aecba0 both left-child reads and both reads in cases 0x29-0x2b use it; in 00aedbb0 both left-child reads and only the first read in those cases.
- R24 on the left-child reads also stops cl from hoisting the shared `code[leftOff+1]` load out of both if arms.
- Swapped stack slots can come from variable reuse. `rightOff` also holds the skip byte (cases 0x13-0x1c) and `code[1] + 1` (0x20-0x22); in 00aedbb0 `leftOff` also holds `code[2]` (0x10-0x12, 0x23-0x25). Barriers, structs, declaration order and named pointers did not fix that swap.
- `leftOff = 0; code += 3; rightOff = code[-1];` gives `movzx eax,[esi-1]` after `add esi,3`.
- x87 minimum: `return b < a ? b : a;` with by-value floats gives `test ah,41h; jne`. `a > b ? b : a` gives `test ah,5; jp`.
- Identical copies of the box test and of the squared length, one per call site, fix the x87 load order; merging them flips two fld pairs again.
- 00aeb6e0 (99.8%): the same helper removes its decode swap in a test copy (99.92%); an x87 order at two places is left.

## PR 2496: retry2 1812,1814,1818,1834,1837,1841,1846,1858: 19 matches

`KEEP_USE(x)` is `if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();`, which emits no code. The pointer join is `x ? x : x` on an operand's address.

- Swapped callee-saved registers: `KEEP_USE(x)` on `this`, a cached value or a member address; try positions and counts (0085ec70, 007d9d40, 009912a0, 00a642c0).
- Stack slot order follows uses per byte: put a big buffer and a busy struct into one local struct. A stray store of `this` can be the last member of a local event struct (00a608a0, 00acacd0).
- x87/SSE2 operand roles: fix them term by term with the pointer join on the matrix element. Reading the vector through a `const T* q = &v` copy also changes them (00a698e0, 0060bbb0).
- cl 13.10, `return p` block at the end of the function: one result variable set in every branch and a single return. Several `return`s move the block inline (009b8a70).
- cl 13.10, `mov ecx` before the argument pushes came right once the nested call returned, and the constructor took, an `unsigned char` instead of an `int` (009b8a70).
- Vtable store before `push edi; lea edi`: `KEEP_USE(this)` in an inlined base constructor, derived class novtable (009c9cf0).
- A large by-value argument where only the first dword is zeroed: a struct whose constructor sets only its first field. If ecx is not set before a call, the call may belong to the object already in ecx, not to `this` (00995b30).
- hkBool callee called with an extra pushed pointer and `cmp byte ptr [eax],0`: give hkBool constructors, so that it is returned through a hidden pointer (00a642c0).

## PR 2495: retry2 2909,3012: 2 improved

- x87 operand order (`fmul [mem]` or `fld` + `fmulp`) in repeated inline blocks can depend on the number of local symbols. In 00b1bcb0 two empty `{ int q = 0; if (q) {} }` blocks fixed both rotation blocks (69.3 to 85.5). Reordering the terms did not.
- hkArray destructor: pass the data pointer as `T* const&` and bind the thread memory to a local reference first. This gives capacity saved, TlsGetValue called, then data loaded.
- Give hkInplaceArray its own empty `__forceinline` destructor, or VS2005 may call the destructor out of line.
- `while (!ok && --k >= 0)` inside `if (!ok)` gave the original loop and return-block order; `for (...; k >= 0 && !ok; --k)` did not.
- Reading `.m_bool` of a returned hkBool into a `char` keeps the flag in a register and avoids a dead stack store.
- A volatile access turns stack packing off, so each inline timer stamp gets its own slot. When packing is off, a local struct of vectors fixes their slot order.
- A store that looks like the wrong slot (`[esp+28]` against `[esp+2c]`) can be the same slot, scheduled before a `push`. Check the push depth first.

## PR 2494: retry2 1729,1801,1917,2410: 8 matches

- One volatile access anywhere in a function turns off stack slot sharing. If the original frame is too big because guards, strings and temps each have their own slot, mark one global `volatile`, preferably one that only gets a constant stored (0074c620).
- An 8-byte copy as `movsd` needs /arch:SSE2 plus a plain double local. A struct copy gives two int moves, a direct member copy gives fld/fstp (0074c620).
- `mov cl,[eax+9]; test cl,cl; cmp [eax+0xa],cl`: the first flag was read into a `bool` local. `cmp byte [..],0`: it was tested directly.
- Putting a call result in a local before passing it on swapped ebx and ebp in the code before it (0074c620).
- Under /O1, small inline wrappers around the called functions changed the register choice for the zero constant. `if (ok) {..} else return E;` against `if (!ok) return E;` decides whether the error block comes before or after the shared return (00b85370).
- `movss xmm,[mem]; subss` with -0.0 in memory is plain `-r`, not `0.0f - r` (004f94f0).
- A near-100% score can hide wrong code: 00b3f760 at 99.5% used the wrong array index, and fixing it dropped the score to 78.1% before the match.
- Write Havok identity plus zero blocks with the stock hkMatrix3 methods. With a flat float array the compiler drops the zero stores that get overwritten (00beaf90).
- The world lock guard form also explains 008d0830 (all instructions in place in a test, one register left). It does not explain 0074de10.

## PR 2493: retry2 2912,2980: 2 improved

- cl sinks a `sqrt` result into the one branch that uses it. An inline helper with a reference out-parameter (`sqrtTo(x0, v); hkReal& x = x0;`) keeps it before the branch.
- Reading the array index (`int idx = r.m_shapeKeyIndex;`) before the normal is stored stopped cl from tail-merging two similar success blocks.
- How vector components are accessed (`.x`, `operator()(i)`, `(&x)[i]`) in one inline helper changes x87 order far away. Give each call site its own helper copy.
- Count the masked diff per code region and copy the helper forms from a similar region that already matches.
- Passing `&m_vertexA, m_vertexB, m_vertexC` directly, without a local `vertices` pointer, kept `this` in ebx.
- 00a543e0: `default: return X;` in the sector switch gave the original layout; listing the accept cases did not.
- Reusing one outer-scope vector for two purposes reproduced most of the castRay slot map.

## PR 2492: retry2 2917,2968: 1 match, 00bf5330 to 98.9%

- Look for a matched twin first: 00c0af80 with the 5.1 `hkpSolverInfo` layout gave about 96% on 00bf5330 within two runs. It is plain SP1.
- The `setCross` form decides stack slots. The stock form (nx, ny, nz locals, then `set()`) lets the cross floats share slots with later address-taken ints; direct member stores do not.
- Give late address-taken ints their own `{ }` block so they can reuse earlier slots. Their declaration order had no effect.
- `__declspec(noalias)` on the callee that receives a local array moves that array's zero stores later in the argument setup.
- `T* e = end; if (!end) e = (T*)-1;` with a second local for the start pointer gives the separate end slot and the exact prologue order.
- A self-assign on one vector component just before the cross product fixes x87 operand order. Try all subsets of the 6 components in one run.
- Separate per-site copies of a helper can matter even when their bodies are identical: merging two cost 1.5% (00bf5330).

## PR 2491: retry2 3030: 00adb4e0 from 4.5% to 99.4%

- A named reference to a struct member early in the function (`PtrArr& cb = ...`, `hkUint16& numFirst = ...`) can fix register and slot choice far away; here it replaced a no-code join.
- Code that appears twice in the original was one `__forceinline` function with reference parameters, inlined twice.
- `__declspec(align(8))` on a local struct gives the `and esp,-8` frame.
- Name u16 values in locals before doing `+1` on them; this changes the widening and the registers.
- One extra `begin()` use on a local array changed the stack slot order of the whole frame. `if (0)` uses, self-assignments and unused references do not.
- A barrier after the stores into a local struct stops the compiler from hoisting a later load above them.

## PR 2490: retry2 1764,1765,1767,1771,1773,1774,1775,1776: 19 matches

- `for (k = j; k < n - 1; ++k) a[k] = a[k + 1];` on a small struct becomes `rep movsd` with `and ecx,0x3ffffffe`. memcpy gives a call (00551340).
- A by-value temp whose dtor is missing on the normal path but present in the EH map: the callee was visible. Give the inline copy ctor its real body and cl proves the temp stays empty (004708e0).
- `mov ecx,[m]; add ecx,1; mov [m],ecx` instead of `inc`/`add [m],1`: the field is volatile. Look for a matched function that uses the same struct (004994c0).
- x87 dot3 where x and z load both operands but y uses memory: write `z*z' + (y*y' + x*x')`. It also brought back the `lea esp,[esp]` loop padding (00a6ac60).
- `return 0` placed before the failure block: put the `||` condition in a bool local first. Direct ifs always moved it (00a51560).
- Fields copied as fld/fstp right after zero stores through the same object: write the zeros through a pointer or reference local, so cl does not forward the constants (00628880).
- A list's count and data hoisted out of a loop with calls: noalias on the list's own Add and dtor helper as well as on the callee in the loop (00b99534).
- SSE2 dot with one swapped product: read the plane normal through `const Vec3& n = *(const Vec3*)&a;` with the vector operand first (00500f10).
- Open, possibly RTM but not proven: 00aa1bc0 (4 instructions, a `fld st(0)` copy before each loop) and 00b35310 (ours shrink-wraps `push edi`, about 1,400 variants and 8 flag sets give the same code). 00b3f260: about 4,000 variants.

## PR 2489: retry2 1910,1929,2507,2509: 7 matches

- `if ((int)x > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` also fixes the order of two stack reloads (00b265f0) and an eax/ecx swap (00b26730). Try it at all positions with all locals in one run; many positions matched.
- Array search: if `m_data[i] == t` gives the wrong registers for the whole function, write `int i = 0; if (m_size > 0) { const T* p = m_data; for (; i < m_size; i++, p++) ... }` (00b26730, 49 to 9 wrong).
- A reference to the outer struct (`hkpBpMarker& m`) matched where a reference to its array member fell to 27%.
- Vtable slot computed before a nested call (`mov edi,[esi]; add edi,0x10; ... mov edx,[edi]`): call through a named pointer local, not through the reference (00a9f4e0).
- Float member negated too late, after the next pointer store: `float& b = member; b = -b;` moves the store up (004f9df0).
- An inline body used for several axes: no joins inside the helper, one join at the single call site that is wrong. X and Z each needed one, Y none.
- cl 13.10 byte argument: `xor eax,eax; mov al,[m]; push eax` means the parameter is `unsigned char` or `bool`; `movzx` means `int` or `unsigned long` (009d30e0).
- hkMotionState / hkSweptTransform: `_setRotatedDir` with three `hkReal` copies v0..v2 plus memberwise `operator=` and `setAdd4` matched at once (00b409c0). 00b40600 (88.4%) still uses `const hkReal& v0`.
- 009d30e0, open: 7 instructions, the copy of three config dwords; about 1,300 forms tried.

## PR 2488: retry2 1461,1703,1731,1780,1783,1787,1822,1895: 18 matches

- World lock guard: a destructor with `Manager* m = g; __assume(m != 0); GetWorldLock(m)->Leave();` fixed four stuck functions on the first try. Look for other files whose status mentions `lea ecx,[eax+0x130]`.
- Zero stores that the original keeps before the 1.0 diagonal: write the diagonal through `operator()(int i) { return (&x)[i]; }`. A plain `c0.x = 1.0f` removes the earlier zero store (00ab66b0).
- x87 `setMul4(d, n)`: an `hkSimdReal` scalar (float wrapper) fixes the `fld st(0); fmul` form. One wrong fadd order in add4 went away with an index loop (00ad34b0).
- cl 13.10 merges two identical `LeaveCriticalSection; return` endings. A `_ReadWriteBarrier()` before the early one keeps both copies (009be130).
- eax/ecx/edx swaps: a no-code join on one or two loads; 100 to 200 random placements find the spot quickly (009be130, 009ce650).
- Swapped callee-saved registers: `if ((int)v > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` works, but its position matters: in 009be130 it had to stand after the lookup.
- A constant that the original reloads from the field just stored: store it through a named `float&`. volatile gives the wrong length (0061ad40).
- `movzx edx, byte ptr` where ours gives `mov dl`: the value goes through an int or enum parameter before it is stored as a byte (00a5b2a0).
- ecx already set before a helper call: the helper is a member of that object (00959040).

## PR 2487: retry2 1792,1799,1802,1803,1805,1807,1809,1811: 18 matches

- A callee with odd register arguments is often a file-local static. Paste the matched helper's body as `static __declspec(noinline)` and cl picks the same convention (00b4b2e0). cl passed up to three scalar arguments of such a helper in registers; an 8-byte struct by value keeps those two values on the stack (00af3550).
- The order in which call arguments are loaded can be set with locals: read them one by one in the original load order before the call (00ac6c70).
- An extra use of a variable (equal-arm barrier test) placed after its last real use moves it into a callee-saved register. Put it inside the innermost `if`, or it changes a jump target (00bb49d0).
- A redundant `n > 0` test kept before an inner loop: a no-code join on the loop bound (00b39c70).
- cl 13.10: `inc [mem]` appears when `++global` stands in its own block after `if (obj)`, not in the ctor. `T*& e = m_end; --e;` gives `add [mem],-8`.
- x87 order: `(float)sqrt(floatExpr)` and `sqrtf(floatExpr)` order the squares differently; passing the scale as `float` or `const float&` also matters (00ae56a0).
- A volatile local copy of `this` removes loop-alignment padding (008c9140). A barrier before a shared return stops tail merging between switch cases (00845dc0).
- 009cfe00 matched its bytes with two wrong constants; constcheck found them.
- Open: 00af2490 needs Havok's inline asm (`fistp dword`), eight forms without asm never gave it. 00615360, one `mulsd` with swapped operands, about 240 variants. 00884840, the original keeps constant 1 in ebx.

## PR 2486: retry2 3088: 0092aa20 16% to 76% (9468 B)

### HUD drawing (0092aa20), open
- Left: ebx/edi swapped from the title text to the row loop, ebx/edx in two Balance decodes, one missing loop nop.
- With an extern const float for -1.0f instead of the literal, only the background loop's load order and the two decodes differ (99.1% by instruction), but the byte score is 73.3%. Literal and extern give the same fld, but a different callee-saved register for zero across about 700 instructions. Test both early.
- Rebuilt from the matched 0092cf20 helpers, as 009316c0 was (PR 2457).
- A decode with an unused result but a kept address add comes from two bools (`has`, `blocked`) set in nested ifs and tested afterwards, which cl jump-threads.
- A 4-byte hole beside a handle slot: an `unsigned __int64` member in a union in the struct. `__declspec(align(8))` made the frame 16-aligned instead.
- Slot order counts stores before tail merging, so separate if/else assignments and a ternary give different slots. `color = priceColor = X` gave the right cross-jump direction.
- `Iterator& c = cursor; c.Draw(...)` keeps the owner store. `cursor.Draw(...)` directly changed the length and most slots.
- `T& operator[](int n) { T& r = first[n]; return r; }` gives the index+base address form and `add reg,[mem]`.
- xor decode: named locals `unsigned m = mask, v = value;` fix the load order at most inlined sites.
- No effect on the ebx/edi tie: Size/Resize, Balance and has/blocked forms, dummy refs at each statement.

## PR 2485: retry2 2914,2963: 2 matches (2157 B and 2482 B)

- 0061f1d0: the stock body with real hkVector4 / hkQuaternion / hkTransform types gave 92.9% and the exact length on the first compile (flags /O2 /Gy /arch:SSE2 /GS-).
- SSE2 roles in an inlined setMulInverse: write the subMul4 / addMul4 rows as `const hkReal& r = q(3); for (i < 4) h(i) -= r * v(i);`. By-value `r` with the same loop changed the length.
- SSE2 mulsd role in a last scale: `v.setMul4(s, v)` with a named `s = angle * invDt` matched where `v.mul4(s)` did not. It also fixed a flip about 360 instructions earlier.
- `fst qword [slot]` on a repeated float expression (`height * 0.5f`) is not an RTM sign: SP1 does it by itself.
- x87 normalize: `return d ? sqrtInverse(d) : 0;` with sqrtInverse as its own inline helper matched 00b62210. The if/return form left the second normalize 4 bytes too long.
- Failure block placed right after the first test: two separate `if (..) return HK_FAILURE;` statements. `a || b` moved the block to the end.
- x87 add4 order (`fld local; fadd member` on all four rows): write `shift.x += e.t.x; ...` at the call site. The add4 helper reversed three of the four rows.
- A class with a vptr and an align(16) member pads the vptr to 16 bytes, so padding after it must be 12 bytes less than expected.

## PR 2484: retry2 2956: 00b27ec0 matches (2456 B)

### 3-axis sweep, single object update (00b27ec0)
- Sisters: 00b27380, 00b275e0 and 00b27980 look like the out-of-line X, Y and Z versions of this file's `updateAxis<0/1/2>` (cdecl: sweep, nodes, node, idx, min, max, new, del).
- A store between the overlap loads and the final `or`: compute the overlap into a local, do the store to the other node, then test the local.
- `and r,mask; test r,r` where the original has `test r,mask`: keep the unmasked value in the local and mask inside the `if`. That expression directly at the call site, with plain field stores, also fixed the subtraction order at all 4 X sites.
- `movzx eax,ax; test eax,0x8000`: collect the OR in a `hkUint16` local, then `return r & 0x8000`.
- Two swapped spill slots: swapping their two declarations fixed it. `shl` scheduled wrongly in the count-down loop: put `delta--` before `ep--`.
- `or`/`sub` operand order can depend on symbol numbering: all 24 term orders gave the same code, one pointer join on a leaf flipped it, and deleting an unused inline helper flipped it back. Re-check after every tidy-up.
- When a climber sticks at 99.6%, print the load/sub/store order per site and rank on that. The variant with the right schedule scored only 46% by bytes.

## PR 2483: retry2 3015: 00779cf0 matches (3050 B)

### srAI::vf9B (00779cf0)
- Check whether an inlined constructor is a real call at some sites: 0x598a20 is called at 8 sites and inlined at 3. An extern constructor plus a `__forceinline` twin with a dummy parameter fixed most of the frame and EH at once.
- `movss; cvtps2pd` where the original has `cvtss2sd xmm,[mem]` on a constructor-filled Vec3: put the constructor's real body in the file as noinline. `__declspec(noalias)` on it shows the same effect and works as a quick test. Rewriting the expressions did nothing.
- eax/ecx/edx rotated at every `this->cfg` read: a `GetConfig()` accessor, sweeping all subsets of the sites. One site had to stay a plain read.
- A constant EH state hoisted into ebx, with `this` spilled over a later loop, was caused far above: wrapping one virtual call result in an inline accessor (`OwnTeam() { return GetTeam(); }`) fixed it. A join sweep over every value found it (4 of 220 variants).
- `mov ecx,[world]; mov ecx,[ecx+N]; mov ecx,[ecx]` in one register: a `__forceinline` getter with a `T* const&` local, and the other operand read into a named local first.
- Iterator stored whole but walked in esi/edi: volatile iterator fields plus a separate cursor, `if (cur != stop) { do {} while (++cur != stop); it.cur = cur; }`.
- `mov esi,eax` with `[esi+0x24]` instead of `add esi,0x24`: return the position through an accessor on the frame (`GetFrame()->Pos()`).
- The byte score stayed at 14 to 16% while the masked instruction diff fell from 76 to 4, and only the last change took it to 100%. Rank by the masked diff.

## PR 2482: retry2 2907,2970: 2 matches (2559 B and 2118 B)

- A float call result kept in a qword slot (`fstp qword`, `fsubr qword`) where the original uses a dword slot: put the callee's real body in the file as `inline __declspec(noinline)`; here hkMath::asin (00ac5330).
- `fld [s]; fld st0; fmul [x]` in a normalize, where ours has `fld [x]; fld [s]; fld st0; fmulp`: write mul4 as a real `for (i < 4)` loop.
- x87 max with `fldz; fld x; fcom st(1); test ah,0x41`: pass the whole expression into the call, `max2<hkReal>((a - b) / c, 0.0f)`, not a named local.
- Only one inlined copy of a helper has a wrong term order: unused inline methods left over from experiments can cause it. Deleting them turned a one-reference knob match into a match without knobs.
- hkTransform copied by integer `mov` into four temporaries, then fld/fstp: the stock copy constructor, `const hkVector4 r0..r3` first, then operator= on each column.
- Fields 0xc too far after a vptr: put the vptr and refcount in a base class. An align(16) member in the same class pads the vptr to 16 bytes.
- Fields read through `[edi+0x130]` while the transform uses its own pointer: no `motionState&` local, call the getter on the entity each time.
- cl unrolls copy loops by 4 itself. Declare the counter in each `for` (one shared counter gives wrong slots), and name an index that is computed before the loop (00a44fc0).

## PR 2481: retry2 1935,1971,2318: 7 matches

- A vptr load that sits early while its slot load sits late, with argument registers rotated, can be a wrong argument split. Read `ret N` of the outer callee first (0086e330: `ret 0x18`, so the pushes belonged to the outer call).
- SSE2 loads of `this->` members that sit above stores through an out reference: `__restrict` on the member function itself (`void f(...) __restrict`). On the parameters alone it did nothing (0061e080).
- A field reloaded from memory right after it was stored: read it through hkVector4 `operator()(i)`, not `.y`, in the compare (0061e080).
- cl 13.10: `neg; sbb; neg` is `(a - b) ? 1 : 0`, while `a != b` gives `setne`. Never hand-unroll by 4; the plain loop does it (00a11440).
- Block layout with a shared "done" arm: set a bool in both early tests, then `if (done) {...} else {...}`. The `||` and `&&` forms place the arms the other way round (009bfa60).
- One swapped fld pair in an x87 squared length: try single self-assigns on the local vector first; `v.y = v.y` was enough (00af9020).
- A stock Havok port off only by a moved dot product: change the statement order before any knob (00af8be0: `dA.dot3(dB)` belongs after `r.setSub4`).
- Message constructors that load the connection before the id global: `conn(*(Conn* const volatile*)&c)` (0065c380). It fails when more members are copied after it (00659e80, about 2,000 more variants, still 99.3%).

## PR 2480: retry2 1813,1829,1838,1843,1862,1894: 14 matches

- World lock guard: `mov eax,[g]; lea ecx,[eax+0x130]` in the guard destructor comes from `Manager* m = g; __assume(m != 0); GetWorldLock(m)->Leave();` (006110d0). The STATUS lines of 0079feb0, 008e2f20, 008e30f0 and 008e31b0 describe the same difference; not tried there.
- ecx not set up before a call: the callee is a member function that gets the same `this` (00b5d360).
- The loop anchor in an array copy is a few bytes off: group the fields into small sub-structs with a memberwise `operator=` (007fe8d0, 0054c640). In 007fd580 the flat fields were right.
- 64-bit slot pack: a `volatile u64` slot member and one expression per step (0046db40). For a packed local, a plain first store, a volatile second step, then a copy through a temp to a volatile destination (0046da50).
- CAS loop: the new value written directly in the InterlockedCompareExchange call through a no-code join gives `lea ecx,[eax-0x80000000]` (00491800).
- Havok: a buffer pointer kept in eax while edx walks means the function returns the buffer (00a54170). x87 `fldz; fcomp x; test ah,0x41; jp` means `x >= 0`, not `x > 0` (00ae3030).
- Array resize with two `delete[]`: if one is a call with `push 3` and the other is inlined, write the first as a direct member call with argument 3 and keep the global `operator delete[]` inline (007fd580, 69 to 100%).
- cl 13.10 list erase: iterator by const reference, the new one returned by value. If the original reloads `next` in both branches, a volatile read for the returned `next` stops the merge (0099bdb0, 67 to 99.6%). Left there: `mov eax,edi` against `mov eax,[esi]`.
- 0046dc70, open: 4 instructions, the second 64-bit pack step gives xor/xor where the original has xor/or.

## PR 2479: retry2 3022: 00933210 23% to 99.2% (3110 B)

### Buy menu item list (00933210), open
- Left, 1: in the limits arm the original loads the gear cost into edi early and copies it to esi; ours loads it late, into esi. Left, 2: in the loop 3 handle check the original has the tag in ecx and the zero in edx; ours has them swapped. A volatile key read or a join gives the right registers but loses the [esp+b4] store. Several thousand variants fixed neither.
- `__declspec(align(8))` on the volatile 8-byte handle entry locals fixed the frame size and all slot offsets at once (25 to 99.2%). Try it when the frame is 8 bytes short and slots are shifted by 4 or 8.
- Byte score and masked instruction diff can move in opposite directions: the best structure scored only 25% until the frame was right.
- The form of an inline decode helper (single expression, two named locals, or union) decides spills and registers. Choose it per call site.
- Results in named locals (hi, lo, ex, co) before the constructor call, and `~key` as a separate helper argument, gave the original's up-front loads in the limits arm.
- noalias on the format and row constructors changes a string pointer reload into `lea esi,[eax-4]`. throw() on a getter removes an EH state store.
- A real array class with Size() and operator[] gives the separate count load in loops. An inline string constructor that calls Assign(t) gives the repeated `lea` of the string.
- Reading the handle through a volatile pointer before the entry stores fixes the load order in the loop 2 handle check.

## PR 2478: retry2 2932,2958: 2 matches (2305 B and 2469 B)

### Ball-socket chain solver (00bdd160, 00bdda70)
- `fstp qword [slot]` plus `fmul st,st(n)` in an inner loop: write the hoisted values as `const double` locals inside `if (j < 3) { ... }` before the loop (7 to 48%).
- Two locals sharing one 8-byte slot (a double and a later float) need no union: separate locals, with `if (0) ExtUse(&f)` on the float in its inner scope. In 00bdda70 this also fixed the order of three stack slots that about 45 other variants did not change.
- Swapped 4-byte slots of two loop counters: walk the array with its own pointer (`p[0]`, `p[-1]`) and put `k++` first in the for-increment (`k++, off += 0x90, p++`).
- x87 operand order in componentwise products can depend on the parity of the unused-reference count (0, 2, 4, 6 matched; 1, 3, 5, 7 did not). Random mixes of leaf forms per component found it; prune afterwards.
- Copy loop `mov esi,[edx]; mov [ecx+edx],esi; add edx,4`: write the target as source plus a loop-invariant difference, with the source pointer declared at the top of the function.
- A separate `add ecx,4` where ours folds it into the `lea`: wrap the base pointer in a no-code join (`x ? x : x`).
- 00bdda70 was 100% in check.py with a wrong double constant (1.1920929e-07 instead of exactly 2^-23): run constcheck on every match.
- Twins: finish the static function first and reuse it as `__forceinline` in the bigger one.

## PR 2477: retry2 2925: 00b54780 matches (2253 B)

### Powered chain mapper (00b54780)
- Read the .rdata strings first: the HK_WARN file string (hkPoweredChainMapper.cpp) and the matched callee 00b66aa0 (buildPoweredChain) named the function.
- A member array's address wrongly kept in a callee-saved register for the whole function came from one statement: `Target& dst = m_targets[n]; dst.a = ..; dst.b = ..;`. The struct assignment `m_targets[n] = src.m_target;` matched at once, including the original's dead `add ebx,0x14`.
- Repeated `m_links[l].x` must stay unnamed here: a `LinkInfo& li` in the counting loop dropped the score to 96.45%.
- `setSize(n)` on a fresh hkArray folds to `if (n > 0) reserve(n < 0 ? 0 : n)` (the setl / sub 1 / and sequence).
- Leads, not compiled: 00b545b0 (6.9%) looks like setMotors and 00b54660 (29.2%) like setTargetOrientation of the same class. The hkArray, LinkInfo and Target types of this file can be reused; also check /GS-, `short` for m_referenceCount and a stock hkQuaternion copy.

## PR 2476: retry2 2927: 00b42930 matches (2285 B)

### Polar decomposition (00b42930)
- Stock header types (hkVector4, hkMatrix3, hkRotation, hkQuaternion) gave the right structure on the first compile.
- Iterate-until-converged loop: `for`/`break` or `if (++i >= 30 || eq) break;` makes cl peel the first iteration (about 500 extra bytes). `do { ... ++i; } while (i < 30 && !eq);` does not.
- In that loop, declare `prev` outside and assign it inside. A `bool done` form or `prev` inside left 6 to 7 more instructions wrong.
- Temp matrices that share one slot each need their own `{ }` scope or inline helper.
- hkVector4 without a user copy constructor: `hkVector4 c0(m.getColumn(0))` gives the integer mov copies; operator= gives fld/fstp.
- `mov al,1 / xor al,al` with the byte stored later: a local bool set in both if/else arms, then assigned to the member.
- x87 `fxch; fcomp [det]; test ah,0x41` against a cached 0, where ours gives `fld det; fcomp st(n)`: an extra folded-away use of zero fixes it (`det < 0.0f && det != 0.0f`). `0.0f > det` folds to a qword constant and changes earlier code.

## PR 2475: retry2 2952: 00c0af80 matches (2431 B)

### Solver velocity integration (00c0af80)
- The first draft from the 5.1 headers had almost the right shape: 76 masked differences out of about 760.
- Combining comparison masks: `l.setAnd(c0,c1)` straight after c0 and c1, then `m.setAnd(c2,c3)`, then `c0.setAnd(l,m)`, a separate named result each time. This gave the right frame size and spill order; reusing c0 or c2 made the frame 16 bytes too big.
- A pointer reload (`mov eax,[spill]`) hoisted above a `jne`: write the shared tail store once, using `do { if (a) { if (b) { ...; break; } ... } tail; } while (0);`, not once in each arm.
- A helper inlined twice: give each call site its own copy, so each can be tuned alone.
- `fld [global]; fadd [stack]` against the reverse on a value that was just computed did not depend on the global's name, type or declaration, nor on the leaf form, but on how much code comes before it in SOURCE order.
- So for a flip that never moves, change the order of the `switch` cases in the source; the emitted block order stayed the same. With the KEYFRAMED case first the flips started to move, and a hill climb matched in 5 rounds.
- To find what controls a stuck flip, delete whole blocks of the function one at a time and watch only that instruction pair. Then weight the score on the stuck rows, start from variants where they already move, and prune.

## PR 2474: retry2 3089: 00701f40 30% to 40% (9708 B)

### Light manager update (00701f40), open
- Frame 0x1E8, should be 0x1F8. Vectors are 16-aligned, so isolated dwords between them cost 16 bytes each. For a frame 0x10 off, compare which variables share a slot before looking for a missing local.
- The original groups its dwords as {table, actor, len, t, u, id, f}, {cell float, el2, i}, {model, count} and {best, row count}. One extra use of `el2` after `PushBack(el2, 1.0f)` makes the grouping exact; about 45 natural forms of that use failed.
- Quaternion products (xmm registers), still open. No effect: plain fields against `operator[]`, four ways of building the result, operand order, about 40 result-flow and forward-vector forms.
- A redundant null test can change register allocation without code: `int j = Extract(index); void* blk = obj ? Block(j) : 0;` inside `if (obj)` made cl spill `this` as in the original.
- noalias on a small `this` callee lets the object share a slot with later locals. Its visible body did too, but made cl merge two calls the original keeps apart.
- `(float)cell * 0.125` inline instead of a named float made the cell block exact. `(float)(1.0 - t)` repeated in an inline helper keeps the double, and cl spills it.
- Check that a "better" helper was really inlined: three promising forms were only out-of-line calls.

## PR 2473: retry2 3062: 00aa85d0 matches, the hkWorld constructor (3872 B)

### hkWorld constructor (00aa85d0)
- Taking the constructor from the 5.1 headers (hkpWorld.h, hkpWorldCinfo.h, hkpSolverInfo.h, real hkBool/hkEnum/hkHalf/hkArray, class operator new) gave 37.8% on the first compile and 89.5% on the third version.
- Inline `fnstcw; or 0xc00; fldcw; fistp dword; mov ax` is a float cast to `unsigned short`. A cast to `short` calls _ftol2, which moved registers through the rest of the function.
- Null test after `new`: it disappears for hkReferencedObject classes, because operator new already writes m_memSizeAndFlags. It stays for non-virtual classes that have a constructor.
- Two of the four `new hkCriticalSection(4000)` are inlined and two are calls. A plain `inline` constructor gives exactly that.
- A byte store of 0 on the wrong side of a neighbouring pointer store: the field is plain `bool`, not hkBool.
- Statement order of a local info struct (InitCollisionQualityInfo) decided its own stores and also the registers and spill position in the later pushBack. Permuting the 8 statements fixed all of them together.
- Last x87 flip (x*x + y*y + z*z on a member): expression order, dummy references and operator() forms never reached it. It needed `const hkpWorld* world = this;` at the call site plus a named reference for x only.
- Print the distinct instruction windows of a sweep and count them: it shows which combination is never reached, so change the kind of knob instead of adding variants.

## PR 2472: retry2 3040: 00af9fa0, 988 of 989 instructions

### Capsule against capsule manifold (00af9fa0), open
- `lea eax,[ecx+4]` instead of `mov eax,5` is not always RTM: putting `i++` before `mask = 5` at the loop end removed it.
- Two identical arms got merged when written with `goto`. A plain if/else with the `eB.addMul4` line written twice kept the original layout (209 to 51 wrong rows).
- Vectors that share a slot in the original each need their own `{ }` scope. That also fixed most of the remaining x87 stack order (39 to 17).
- A clamp shared by two cases (t = 1 and t = 0): write it once after the if/else, with a `goto` past it for the third case. Written twice, cl folds the constants into both copies.
- Repeating `radiusSum = radiusA + radiusB` inside the loop gives the original's extra per-loop copy.
- `4*index` precomputed into a register: a J_() join on the index at some of its uses brings back `[base+4*reg]`.
- Integer `mov` copies of a vector mean copy-initialisation with no user copy constructor; fld/fstp copies mean `operator=`.

### Neighbours, from the reference headers (not edited here)
- 00af8be0 is hkCollideTriangleUtil::closestLineSegLineSeg; the s/t/flags block of this file is the same algorithm.
- 00af9020 is hkCollideTriangleUtil::setupClosestPointTriangleCache. 00afb2e0 is hkCollideCapsuleUtilCapsVsTri.

## PR 2471: retry2 1791,1850,1864,1930,1972,2204: 11 matches

- Copy loop with a constant offset difference (+4B): the pointer offset depends on which members are sub-structs with their own `operator=`. Generate every split of the record (2^(n-1)) and compare. This solved 00886850 at once.
- A load scheduled one store too early or late in a run of float copies: the same split sweep. 99 of the 256 splits matched 007f6570.
- A string's address passed to an extern member, but its value should stay in a register: `__declspec(noalias)` on that member (`operator+=`), not on the later function that only reads the value (00491eb0).
- Tail-duplicated return paths in a switch: `if (a || b) break; return;` gets duplicated, two separate `if (...) break;` lines do not (008ced00).
- Two inlined copies of a helper with different scratch registers: write the helper success-first, `if (r) {...; return true;} return false;`, and call it in every case. cl merges the equal copies itself (008efe30).
- Connection/global load order in inlined message constructors: read the connection through `*(Conn* const volatile*)&c` with `const&` parameters. Reading the id as volatile does not work (00659d70).
- cl 13.10, a parameter kept in ebx and a copy stored in a dead argument slot: the source changes the parameter itself, and the saved copy is the new variable. An unexplained 8-byte frame can be a small key struct passed by value (009b5420).
- A local class with `char pad[]` members causes a /GS cookie: use int pads. A static helper that takes register arguments also needs its callee's real body in the same file (00a3ca30).
- 00a69c80, open: the operand order of one `fmul` (t11*v1), about 3,500 variants tried.

## PR 2470: retry2 1848,1865,1867,1872,1881,1883: 15 matches

- `__declspec(align(8))` on a local can stop cl from hoisting an import pointer (InterlockedDecrement) into a register for a loop. If the original has `mov ebp,[import]` and one call in the loop, try without the alignment first (0058e6b0).
- cl 13.10, a pure ebx/ebp swap: replace nested ifs or `return 1` with the flat Wwise chain `if (eRes == 1) eRes = Next();` and one shared exit (009a5bb0).
- A callee that gets the address of a local iterator: define it noinline in the same file, so cl knows the iterator does not escape (009a3be0).
- Port the classes of a matched near-copy unchanged before trying knobs: 00522ce0, 00469880 and 009a3be0 fell this way.
- Two adjacent 4-byte arguments with the same value may be one 8-byte struct passed by value (00422290).
- Unrolled SSE loop: the place of the pointer increment decides all xmm numbers. Put `pIn += 8;` directly after the input loads (009cf5a0).
- `float ScaleL() { float r = m; return r; }` changes the operand roles of an SSE product compared with a direct member read (0061fc80, 93.8 to 98.5%). Left there: the roles of the first scaled component; about 4,000 variants did not move them.
- Havok: stock helper bodies (hkArray operator=, setMul4 plus setNeg4), and floats compared with int `0` (00a6b6e0, 00b5e190).

## PR 2469: retry2 3023: 00b30fc0 matches (3111 B)

### Convex hull merge (00b30fc0)
- Types from the matched callees and the caller, plus stock hkArray/hkVector4 helpers, gave 90 wrong instructions (masked) on the first compile.
- Argument registers rotated in calls after a long x87 block, and `[esi]`/`[esi+4]` loaded in swapped order far above: try noalias subsets over ALL callees together. One alone did nothing, two together fixed both spots and made the pointer joins unnecessary.
- Zero in the wrong callee-saved register across the whole function, with a param reloaded from `[ebp+N]`: permute the ORDER of the setup statements (hkInplaceArray constructors, counts, tolerance). 300 orders took it from 77 to 97.6%.
- A dead store to a high slot next to an unused 4-byte hole: a local struct whose address escapes, with the loop testing a const copy of the field.
- A loop with no bottom test and only `cmp reg,0; jle` at entry: the condition is loop-invariant (`maxIterations > 0`).
- x87 load order in lengthSquared3 (x first): write it with `(*this)(i)`. Order in a later cross product: change the accessor form in the setAdd4 that fills its operand, not the cross itself.
- An array-storage `lea` 4 bytes off while all other slots are right: the element type is wrongly align(16).
- The `*= 1.1` constant is `1.1f` widened to double. check.py says MATCH either way, only constcheck shows it.

## PR 2468: retry2 3086: Weapon::TestForHit, 12 of 2019 instructions left (masked)

### Weapon::TestForHit (008d1820), open
- Null-id compares: make the 8-byte id a union of `unsigned __int64` and two ints, with an inline `operator==` on the int64. This fixed every such compare.
- Matrix product: column by column, left matrix by field names, right matrix through `operator[]`. All four products became exact.
- Vector scale: `for (i<3) { float v = (*this)[i]; (*this)[i] = v * s; }` gives the original load and store order. Copying an id as `lo`/`hi` instead of the int64 fixed the order around the ray setup.
- A visible noinline callee body changes the caller's registers: the real BonePosition body keeps `bone` in ebx, a visible TeamId ctor keeps the id in ebx/edi across the call.
- A class with an 8-byte-aligned id: put the vptr in a base class, otherwise cl adds 4 bytes of vptr padding.
- A copy ctor on a type returned by value from a real call (Surface) gave its temporary its own slot and grew the frame by 0x10.
- Left: the original stores each copied owner id to its own slot before the TeamId ctor call and never reads it back; one normalize operand role; the push order at the second SetInfo.
- Tried, not used: a dead `if (0) ExtUse(&id)` reproduces those stores (frame 0x458, 19.9%). Assigning id and team as one 16-byte struct gives frame 0x468 and 42.9%, but adds movdqa copies the original does not have.
- Second round, about 100 more batches, nothing better installed. `__declspec(align(16))` on Mat34 and align(8) on the handle entry reproduce the holes between the original's slots. The full frame 0x478 was reached with those two, function-scope locals for the address-taken bone pointer, Surface and id, an explicit out-pointer GetSurface, and a dead use of the id in a forceinline setter, but with 71 masked differences.
- Still unexplained: the TeamId temporary has its own slot and is read back from it (a no-code join on the read gives that, but flips the SSE operand roles in all four matrix products); a second float `t` shares with `part` instead of `team`.
- Slots sort by uses divided by size after sharing is decided: fix the sharing first, the order second.

## PR 2467: retry2 2357,2475: 2 srAI matches

### AI vector code (00775350, 00775660)
- Missing dead store of a local before a branch: write the fallback call in both else arms (`if (A) { ...; if (B) f(l); else f(v); } else f(v);`). A `return` in the good path plus one shared tail call drops the store.
- mulsd roles in "local position": read the point through accessors (`p.X()`) and the axis and position as plain fields. All 12 roles then came right; plain on both sides, or accessors on both, leaves some flipped.
- `cvtpd2ps` then store per component, mixed with the math: scale a copy (`Vec3 t = dir; t *= k;`), then write each sum straight into the output (`Vec3Add(&dir, &t, &p)`). `dir = t + p` converts everything first; `dir *= k; dir += p` leaves 3 extra stores.
- Position minus height: `Vec3 p(body->pos); p.y -= h;` schedules differently from `Vec3(x, y - h, z)`.
- Scratch registers one step off: plain named locals (`Body* b = body;`, `const Angles& a = actor->angles;`) shift the eax/ecx/edx sequence.
- `this` against the loop pointer in esi/edi: the register goes to the value with more uses. Test calls with `this` in the loop showed 3 uses missing; `Timer* tm; if (force) tm = timer; else tm = timer;` adds them without code.
- The epsilon in 00775660 is `(double)1e-4f`, not `1e-4`. check.py cannot see the difference, constcheck does.

## PR 2466: retry2 3011: 00af3680 rewritten, 6% to 18% (looks RTM)

### Predictive GSK cylinder agent (00af3680), open
- `fst qword [slot]` on float values plus `fmul st(n),st`, where SP1 gives `fld st0; fmulp`, suggests an RTM build. Three matched `COMPILER: RTM` files (00ae6be0, 00ae4e60, 00b61490) lose most of the same pattern when compiled with SP1. Test RTM before any x87 knobs.
- SP1 can imitate the qword spills with `const double` locals, but 400 random variants of the product rows never gave the operand order.
- Agent3 callback tables name the function: `f28` is process, `f24` is sepNormal. Shape types 4 and 1 are cylinder and convex.
- An `hkpCdBody` constructor written as `const void* m = parent->m_motion; m_parent = parent; m_motion = m;` fixed the scratch registers in both capsule loops.
- The strength-reduced loop pointer sits on `m_parent` when `setShape` stores the key before the shape and one `hkpCdBody& nb = newBodies[i]` is used throughout.
- A value twice on the x87 stack: a second local, `const double rs = minRadius;`, fixed most of that block.
- A compare followed by `test ah,0x41; jnp` came from `!(a <= b)`, not `a > b`.
- In a matched pair of field writes, `m_dimA = 2` before copying the vertex id fixed scratch registers up to the next call.

## PR 2465: retry2 2979: 00af5000 matches (2660 B)

### BvTree agent query (00af5000)
- A sister at "18.9%" by bytes (00a73d70) was really about 98% by instruction. Porting it took this function from 6.5% to 22 differing instructions in one compile.
- A `(mask & 14) == 14` test that ORs into the wrong register or spills a mask: call the stock `hkAabb::contains()` instead of writing the two compares inline.
- The return types inside `contains` matter: `hkBool allAreSet(Mask)` with `return both.allAreSet(..) != 0;` matched; int or bool versions stayed 2 or more instructions off.
- Unused `const hkReal&` refs work even when placed after the wrong x87 code: before `if (cachedAabb)` they fixed an earlier rotation.
- Sweep the ref count past 7, and together with the helper return types: only 14 matched here. Refs bound to another ref (`&n1 = n0`) are not equivalent; bind each one directly to the member.
- Stock quickSort: pass the empty functor by value as a parameter (`quickSort(arr, n, Less())`). The `mov byte [slot],0` then lands before the size branch.

## PR 2464: retry2 3036: 00af7e00 matches (3244 B)

### hkAgent1nMachine_Process (00af7e00)
- Block order: a shared block after a switch lands behind the last case, but the original has it after the first case. Write one case (here `STREAM_END`) separately at the end of the switch with the same body as an earlier one. cl merges the copies and moves the shared block up (32.8 to 96.7%). Reordering cases, gotos, nested loops and barriers did nothing.
- `memCpy16` needs the stock declaration order, `src32` before `dst32`. Swapping them swaps the pointer roles in the whole loop.
- `mov cl,[flag]; test cl,cl` read before the other operands: pass the flag by value as the `hkBool` class. `bool`, `int` and `char` parameters all gave `cmp byte [m],0`.
- Function pointer loaded after the first argument pushes: name the arguments before the call, `Owner& owner = *out.m_owner; Mgr* mgr = in.m_mgr;` (96.7 to 98.6%).
- `this` load scheduled before an argument load in a virtual call: `J_(input.m_input)->m_filter->f(...)`, a join on the pointer one level above the object.
- Last x87 or SIB flips: once each flip had been fixed in some variant, unused refs (1 to 3 positions, count 1 to 7) across several near-best bases matched in one run of 300. A ref inside the inlined `memCpy16` was part of the winner.
- Rank variants without the jump table bytes: they add about 14 fake wrong rows.

## PR 2463: retry2 3079: 006c4c40 matches (6669 B)

### Particle cluster update, 6669 bytes (006c4c40)
- Locals in the wrong slot groups: slots sort by uses divided by size, so check the type sizes. An align(16) Quat makes Bounds 0x30 instead of 0x2c, and that put every slot right at once.
- An align(16) member in a class with a vptr: put the virtuals and early fields in a base class, or every offset moves by 0x10.
- Handle table copy: volatile entry, but return `*(void**)&e.obj`. This removed 0x10 of frame and made the size exact (56 to 82%). Where the id is read, between or after the two entry stores, is a separate choice per getter.
- A by-value matrix copy sharing a slot with the result is one variable multiplied in place (`Mat m(src); m.preMultiply(l);`).
- Matrix product roles: write rows and elements through `operator[]` on both inputs and the output. Term order, operand order and casts did nothing on named fields.
- `x = p->t; p->t = x;` survives only when both sides spell the full `particle->transform.t`; through a `Vec& t` alias cl deletes it. Copying `Vec now(t)` first, then `now - old`, fixed the load order of the difference.
- PushBack/Resize: the `__restrict` capacity read from 006ae5c0 fixed the growth code. Passing `keep` as a second by-value parameter fixed the last spill order.
- Last swapped load pair: stop ranking by total error. Keep a separate pool of variants where that pair is already right, even at 20 to 90 errors, and repair the rest from there (matched after 5,880 variants; about 27,000 ranked by total error stuck at 2 or 17).

## PR 2462: retry2 1849,1854,1855,1940,2462: 13 matches

- ebx/ebp swap between two long-lived values: `if ((int)t > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` adds a use of `t` and no code. The signed compare matters, plain `if (t)` did not move it (008519b0).
- Loop counter spill scheduled before the data load: `for (i < n; ++i, ++p)` inside `if (n > 0)`, the pointer loaded through a joined struct pointer, and an equal-arm barrier on it (009761c0).
- Self passed in eax: a `static __declspec(noinline)` copy of the callee in the file. If the first timer stamp must reuse the dead stack slot of self, `o = J_(self)` at the top; a plain copy did not do it (00a40ca0, 00a3cb10).
- Timer stamp sharing a slot with one x87 spill: function-scope `union { unsigned stamp; hkReal v1; }`, with v1 passed as `hkReal&` to the inline transform (00a7dcd0).
- hkArray::operator=: forceinline, keep `int cap = getCapacity()` and reuse it for the free size, call `deallocateChunk(m_data, cap*sizeof(T), 0x15)` directly, so the loads stay after TlsGetValue (00b6ca10).
- Count or pointer hoisted out of a loop: pass them to a small forceinline helper, nest the success path, put the failure return last (00b47a50).
- `lea r,[idx+G]; je; add r,K` that cl folds: assign r in both arms, then an equal-arm barrier on r in both paths (00978310).
- cl 13.10: reuse the input variable for the result (`x = c*y1; x += d;`) to fix xmm naming (009e3470). When both branches store a field and make the same call, write one ternary store and one call (00a123b0).

## PR 2461: retry2 1839,1874,1918,1974: 8 matches, 1 improvement

- Right size but wrong registers in a whole function: write it as natural C++, with a member function, a real vtable, a scoped lock guard, class `operator new/delete`, `long hr < 0`. 00babef2 went from 53% to a match on the first such version.
- A volatile 64-bit local gets its own stack slot inside an inline class or helper; as a plain local it shared the slot of a dead variable (0046dda0).
- `r = lo; r |= v & HI_MASK; v = r;` orders the two halves differently from the one-line expression (0046dda0, 89.9 to 93.4%). The rest came from the form of 0046da50 (PR 2480): plain first store, volatile second step, then a copy through a temp to a volatile slot.
- An inline `operator*=(float)` called with an unnamed product (`v *= dt * 30.0f`) gives the right mulsd roles; a named local changes them (00616310).
- A by-value getter chained inside the call arguments, `f(body->getShapeKey())`, fixes which register is reused (00a63760).
- cl 13.10: a bool range helper `if (!In(p))` flips the block order, a by-value iterator struct stops jump threading, a `static` global gives better alias knowledge (0099c340).
- Use the parameter directly instead of copying it to a local (00477df0, 30.4 to 98.9%). Left: `add ebp,-4` in one version, `sub ebp,4` in the other.
- Struct copies: check the member types first. Two Vec3 members with memberwise `operator=` set the loop base register (007b90a0). Profiling slots can be unions of timer stamp and data (00a71d20).
- Dead ends: 00659e80, ecx/edx for q.a, about 10,000 variants. 00404ca0, `push 0x100` stays after the m2 flag/vptr stores, about 900 variants.

## PR 2460: retry2 3081: 00775e80 matches (7249 B)

### AI steering, 7249 bytes (00775e80)
- `and esp,-0x10` plus an unexplained 12-byte gap in the frame: one local struct is `__declspec(align(16))` (here Sphere). Aligning a different local gave the right frame size but wrong slots.
- The original has a scoped local and a spilled pointer in one slot: make the pointer a memory-resident local (`const T* s; memcpy(&s, &s0, 4);`). It also put the whole tied slot order right. `volatile` gives the same slots but moves the store.
- Slots with equal uses per byte keep an order that depends on which locals exist. Adding 1 to 33 dummy externs or unused locals changed nothing: fix the set of locals first.
- An accessor `const T& Gx() const { const T* const& q = &x; return *q; }` makes cl compute the member address before the call; plain member access delays it.
- Real visible noinline bodies of callees (vector length, angles from vector, map lookup) decide reloads and float/double forms. With them in place every noalias hint could go.
- The only differences are branches to another copy of the same `return false` cleanup: add an explicit `return false;` after the enclosing block.
- A lone extra `jmp` over alignment padding at a loop head comes from code size: ignore it until the slots match.
- A late edit flips one mulsd operand order: sample the inline helper's term order together with 0 to 7 unused `const float&` refs.

## PR 2459: retry2 3029: 00b0b5a0 matches (3161 B)

### GSK simplex solver (00b0b5a0)
- Look for an already matched out-of-line copy of an inlined helper: 00b070f0 as `__forceinline` plus stock types gave the frame, the blocks and most of the code on the first compile.
- Use the stock `setSub4` even where w is never read. cl drops the dead w, but it still changes later x87 operand order: it fixed 4 dot sites that `setSub3` got wrong.
- When identical case tails are merged, the case order in the source decides which copy survives: `case 1|1` written first gave the original `fstp st(0); jmp shared` stub.
- `mov ecx,[dimB]; or eax,ecx` at loop entry but `or eax,[mem]` at the bottom: both switch operands are named locals. `sub eax,1; je; sub eax,1; jne` is a `switch` on the result.
- `lea eax,[edi+N]` where ours gives `add edi,N`: the index is still live. `if (k + 4) q.w = p.w; else q.w = p.w;` for the last store fixes it; conditions on `k` or `k == 1` changed other code.
- The last x87 dot-order flips: a hill climb over only the COUNT (0 to 7) of unused refs at 16 positions matched within 250 variants. Fix integer and register differences first, they shift the operand orders again.

## PR 2458: retry2 1889,1897,1902,1908,1912: 13 matches

### Small functions, one form each
- Long constructor tail with free x87/int store order: give one float store a named reference (`{ float& q = m; q = 0.0f; }`) and try it on each store in turn. 2 of 17 positions matched in both hinge constructors (00ab4500, 00abaac0).
- `lea ebp,[esp-0x6c]` ... `add ebp,0x6c; leave` is /O1 WITHOUT /Oy-. Two block locals that do not share slots in the original belong at function scope (00ba41a2).
- `inc p; inc q` copy loops need `*d++ = *s++`; the index form gives one counter plus a pointer difference (00bef1c0).
- `[base+8*i]` where the original has a pointer set up after the loop guard: join the element pointer, `p = J_(&e[i])` (00b344a0).
- Scratch registers rotated just before two adjacent dword copies: make them one 8-byte struct copy (009dc480).
- STL-style iterator loops: a user-written copy constructor on the one-pointer iterator, with first/last in a Range struct, keeps the iterator in memory and fixes every register (005640f0, 25.7 to 100).
- cl 13.10: `return` instead of `break` in the found branch of a locked search swapped two callee-saved registers into place (009a58f0).
- 004509b0, open: id and n in ebx/ebp swapped. n wins because id has no use inside the save block; it needs 6 extra uses there, uses elsewhere do nothing.

## PR 2457: retry2 3080: 009316c0 16% to 99.9% (6944 B)

### Buy screen (009316c0), open
- Left: ebx and edi swapped between the constant -1 and the InterlockedDecrement import in the four column headers at the end. More than 1,000 variants did not fix it (joins, pins, pads, barriers, noalias on every callee, extra uses of -1). `GetColor()` written inside the `DrawText` call in 3 or more headers does give -1 to ebx, but moves the argument pushes (98.0 to 98.5%).
- HUD family: start from the matched 0092a1b0 and 0092cf20 helpers. That alone took this function from 16 to 44%; 0092aa20 and 0092f040, both unfinished, should start there too.
- All `addsd`/`mulsd` operands swapped: sweep all subsets of getter against direct member reads (`pos.GX()`, `scale.GY()`, `ofs.X()`). 4 of 7 together fixed it, no single one helped.
- A null test jump-threaded into the end of an earlier if/else chain: close the chain and reopen with a second `if (i != -1) { ... }`.
- A named, address-taken local keeps its slot until its scope ends. Passing the value as a temporary (`keys.Append(m ? m->key : 0)`) let later locals share it (95.5 to 99.9%).
- A load that must stay below stores to a loop-local struct: declare the struct before the loop, together with the second loop's struct.
- An inlined push_back that passes tag structs plus an element-by-element copy loop fits a `std::vector` of an enum, with push_back `__forceinline`.
- `const Vec2& s = step;` before `pos.x += s.x * scale.x` flipped one last `mulsd` operand order without disturbing the rest.

## PR 2456: retry2 2525,3017: 1 match, 1 improvement

### Game subclass of a stock Havok class (0060c850)
- Port the matched stock method (00a6cbe0): 4 wrong instructions on the first compile, with registers and stack offsets masked. `cvtss2sd xmm,[local]` on the transform needed noalias on the callees that fill it.
- A result struct that shares its slot with the object pointer: keep it as a named local (`hkpPropertyValue p = obj->getProperty(1);`) and call `p.getPtr()` at each use.
- Two early spill stores swapped: permute the declaration lines at the top of the function (3 of 120 orders matched).

### Area effect update (00884ba0), open
- eax/ecx/edx rotated from one event block onwards, and no join moves it: the argument split was wrong. `SetId(t->GetBoneId(8 args))` was really `SetTarget(t->MakeTarget(), 8 args)`. Check every unfinished `new Event(...)` function that calls vtable slot +0x98 and then +0x18.
- A std::map walk starting with `mov eax,[head]; mov ecx,[eax]; cmp ecx,eax`: the body of the iterator's `_Inc` was visible. Put it in the file as noinline.
- "The other one of the pair": `if (a != self) other = a; else if ((other = b) == self) continue;` has the same branches as the plain form but one more use of `self`, which changed the registers of the whole function.
- `this` and zero in swapped registers: adding uses of `this` did nothing. The key type (`int` or `unsigned`) and `map.Set`, `found.map->Set` or `contacts.Set` in the loops moved them.
- To continue: replace `J_(phantom)` with `phantom` in the file. That leaves 35 wrong instructions instead of 56, with `this` and zero in the original registers, but scores 23.6% by bytes because it is 14 bytes short. Left: the self register and the reload place in the pair loop.

## PR 2455: retry2 2859: 009868a0 matches (1924 B)

### std::string and register rotation (009868a0)
- For MSVCP80 `basic_string` imports use the real `<string>` with /MD and copy the class from the matched sister (009864e0, 009861a0): the first compile was within 1 byte of the original length. Compare `find()` with `-1`, not `std::string::npos`, which is loaded through an import.
- Cold blocks after the epilogue: `if (success) {...} else {fail tail}` instead of `if (!success) {...} else {...}`.
- `add ebp,ecx; add ebp,[mem]`: name the first size and write one sum, `headerSize + footer.size() + remaining`. Separate `+=` statements fold differently.
- Only an eax/ecx/edx rotation left: print "original minus ours, mod 3" for each load/lea site. It shows how many independent shifts there are and where each begins.
- Call arguments read through inline getters (`WriteChunked(item->Data(), item->Size())`) or a named local change the rotation after that site without adding code.
- A rotation that starts at the very first allocation can be caused by a callee much later: noalias on the function that receives the address of a local fixed it after more than 300 joins, shapes and barriers had failed. Run noalias singles over all callees first.

## PR 2454: retry2 3025: 00b4a6a0 matches (3133 B)

### Havok serialize code from the stock headers (00b4a6a0)
- Write the bodies verbatim from ref/havok-5.1 (`hkArray.inl`, `hkObjectArray.inl`, `hkPointerMapBase.h`): the first compile had the exact size and 15 masked instruction differences. `hkObjectArray::setSize`/`reserve` explains the whole "old array, copy, destroy, free" block. The padding helper matched at 00b4a5e0 is inlined 8 times.
- A user copy constructor with an empty body (`hkRelocationInfo(const hkRelocationInfo&) {}`) explains a copy loop that only zeroes the member arrays and skips the last field.
- hkBool by value, `cmp byte [esp+N],0` in its own slot where ours gives `cmp byte [eax],0`: one more inline wrapper returns the hkBool (`hkStringMap::isValid` forwarding to `hkStringMapBase::isValid`).
- The hkPointerMap wrapper with typed keys, or a named local for the key, fixed a scratch-register rotation caused by a cast at the call site (86.0 to 99.8%).
- `[ebx+ecx+N]` against `[ecx+ebx+N]`: a named element reference flips it in a simple loop. When the index product is reused across calls, only a named byte offset does (`(char*)data + off`), assigned at the original's first use.
- An extra `test eax,eax; je` on an appended element means placement new: use `T& e = arr.expandOne(); e.a = ...;`.
- `xor bl,bl` after an inlined iterator search: declare the flag after `int it = map.getIterator();` and leave the for-init empty.

## PR 2453: retry2 2252,2758,3116: 2 matches, 1 improvement

### SSE2 quaternion product (0061d440, 0061d180)
- Start from a matched sister's `setMul` (here 0095a400 and 0061c1d0), then hill-climb the leaf form of each row separately: 61% to 99.9%.
- For the last one or two wrong rows run the full grid (form of r x form of a x form of the result) on that row, then vary its neighbours. One closing form scored worse alone and matched only after a neighbouring form changed.
- An alias `hkVector4& self = *this;` with `self.v[i]` stores in an inline helper emits no code but changes operand order (92.1% without it).
- 0061d180 matched with the setRotatedDir helper of the older 0061d440 draft, compiled as its own function.

### File-local Havok helper (00b44e90), open
- A plain `ret` with stack arguments and a live ecx: a `static __declspec(noinline)` function plus a caller in the same file fixed the prologue and stack cleanup.
- `movsx eax,word; test eax,eax` with a jump over the else arm: `int parent = arr[i]; p = parent >= 0 ? &a[parent].world : &root;`.
- Member loads interleaved with constant stores to a local: `const T* __restrict body = ...` on the source pointer (101 to 75 differing instructions).
- Left, 27 instructions, all x87 operand order: rows 0 and 3 of `d * factor` in the first two setRotatedDir copies, one dot3 term in the first copy, one translation add, one `dot * q` row in the third copy, plus the loop increment. The x/y/z/w form of the stock helpers scored lower than the v[] form.

## PR 2452: retry2 1863,2884,2929: 4 matches

### Stack slot order, continued from 00a79410
- Counting missing uses with `ext2(&local)` calls also changes which locals share a slot. Plain reads into distinct globals (`gg[0] = *(int*)&q2.x;`) leave sharing alone; in 007d6dd0 they showed exactly one missing use of q2 and one of t.
- The equal-arms knob disappears only when both arms store a constant or a value already in a register. An arm that also loads something leaves a `cmp` behind.
- A "spill above the range buffer" can be a field of a real struct: the function returns a 12-byte range by value and `r.Take(InitRange())` copies the fields. The temporary dies at the end of that expression, so `r.end` reuses its slot (00588850).
- An unused 4-byte hole after a Vec3 slot can mean the local is 16 bytes; the lower use density also moves it higher in the frame (006e9f10).
- Two Vec3s that must keep separate slots: `Vec3 dir = Normalized(diff);` with a helper that fills a local result component by component.
- Score a slot search as 3 x masked instruction differences plus the number of wrong slot pairs.

### Operand order (006e9f10, 00a63880)
- SSE2 `global + local` with the wrong addsd destination: the local has to be a variable already read as a float earlier in the function. About 1,700 variants of operand form and symbol count did not fix it.
- Havok products with y/z/w flipped but x right: a plain inline `setMul4(a, b)`, both argument orders, before any knob.

## PR 2451: retry2 2960: 00bbfaa0 matches (2475 B)

### Frustum planes, continued from 00bbf080 (00bbfaa0)
- Port the solved neighbour before tuning: 00bbf080's body without the `scale` step (far size = near size) scored 97.8% in the first run.
- Switch a relative's no-code knob off first: the `if (*(int*)&nearZ) {X} else {X}` that 00bbf080 needs costs 91 points here.
- Name only the negated edges (`left = -width; bottom = -height;`) and use the `width` and `height` parameters directly. Extra named locals swapped the parameter home slots.
- `Vec3 n; n = a.Cross(b);` instead of `Vec3 n = a.Cross(b);` fixed one swapped pair in a later plane.
- One repeated block adds `x*x + y*y` in the other operand order: give that block its own helper copy with `double s = x*x; s += y*y; s += z*z;`. About 21,000 body variants and 2,500 unused-ref variants did not fix it.
- Print the flip pattern per block (which component is squared first): it shows which knobs reach the stuck place when the score barely moves.

## PR 2450: retry2 2962: 00ac9240 matches (2480 B)

### Havok operation queue (00ac9240)
- `TlsGetValue` must be `__declspec(dllimport)`. Without it every call is 1 byte short and cl merges other case tails (34.7 to 97.1% with the exact size). Check this first in any Havok file with a plain `extern "C" TlsGetValue`.
- Arguments loaded before the TLS call: a by-value `__forceinline` helper `deallocateChunk(T* p, int n, int cls)` with `hkMemory& m = getInstance();` inside. In `~hkArray`, m_data is read after the TLS call, so write that body directly.
- A frame 0x10 too small was one 4-byte spill that pushed it past its 16-byte alignment: `((hkVector4*)op.ptr)[1], ((hkVector4*)op.ptr)[0]` in the call instead of a named pointer.
- `mov edi,[esi+4]; mov ecx,edi; call activate; lea ecx,[edi+0xa0]` is an inlined `hkpRigidBody::setLinearVelocity(v) { activate(); m_motion.setLinearVelocity(v); }`.
- A field reloaded after it was compared: read it the second time through the original record (`op.m_ptr4->m_world`), not through the local.
- `hkArray::swap` direction matters: `oldPending.swap(m_pending)` at both ends fixed two swapped 12-byte slots; `m_pending.clear()` after the second swap gives the final store order.
- `js` instead of `jl` on m_capacityAndFlags comes from `(flags & 0x80000000) == 0`, not `flags >= 0`.

## PR 2449: retry2 2946: 00871160 matches (2395 B)

### Per-frame function with std::list and vector math (00871160)
- Two xmm registers swapped in an inlined normalize can be a use-count tie. Find the value by adding a real extra use (`if (x == x)`), then replace it with equal arms, `if (s > 0.0f) x *= s; else x *= s;`, which cl merges. Dead reads, self-assigns, `if (0)` uses and constant conditions did not count.
- The 32-symbol scan did not help here: 0 to 32 unused refs only changed mulsd roles after the first one or two.
- A sub-object address spilled in the original but kept in ebp in ours changed the callee-saved registers everywhere: an inline `const Mat& GetMat()` plus a by-value copy of the position.
- `Table* team = &user->table` declared early was substituted away; `user->table` at each use made cl keep the address in ebp (128 to 16 differences).
- An inlined `Clear()`: the class's real `SetCount(0)` with a by-value capacity getter gives the zero register, slots and load order.
- Hand-written unlink, free and `--size` code was really `std::list::erase(it++)` with `_SECURE_SCL 0`. Use real iterators, a named `first` and a named `Wave* wave = *first;`.
- A /GS- line on an old low-scoring file can be a false gain (26.4 to 28.4%): the original's exception prologue pushes the cookie, so default /GS is right. Rank by masked instruction differences.

## PR 2448: retry2 1920,1921,1923,1953: 10 matches

### Stock Havok source (00a86bd0, 00a41c00, 00a6e9f0)
- Search ref/havok-5.1 for the member or helper name, not only the class file. The source of 00a86bd0 was in hkpConvexListUtils.h, and typing it in matched on the first compile after about 400 failed variants.
- A `movzx byte [p+2*i+1]` loop that is not strength-reduced and re-reads its limit is a `hkUint16` array read as `(0xff00 & v[i]) >> 8`, not a struct of two bytes.
- cl moves an early x87 division down to its only use: write the expression that uses it twice (`(int)(t/dt)` and `t/dt - i`).
- Remaining fmul order in an interpolate: `t*v1 + s*v0` instead of `s*v0 + t*v1`.
- `fld [m]; fld [slot]; fld st0; fmulp` after a call: pass the call directly as the inline helper's argument, not through a named float.

### Destructors and cookies (009b8430, 00596030)
- A virtual call on `this` written inside a destructor is devirtualised. An original `call [eax+N]` means it sits in an inline member function (cl 13.10).
- An inline array `Term(pool)` with the pool as a value parameter loads the global too early: use a template reference parameter (`template<long& POOL>`).
- A `char pad[N]` in a local object brings in the /GS cookie: pad with int or single chars instead of adding /GS- when the EH frame still XORs the cookie.

### Reader and writer twins (0061af90, 005e87a0)
- Read the fields in the order of the matched writer (0061b0e0). Key and map pointer go into locals in the order index, type, map.

## PR 2447: retry2 2347,2417,2424,2583: 3 matches, 1 improvement

### Port the twin first (0060a6b0, 008e1790, 008cfb30)
- Port the twin's helpers literally before using any knobs: 0060a6b0 went from 23.5 to 98.3 on the first compile (twin 00962950), 008e1790 matched in the first run (twin 0096de50).
- `[eax]` and member loads around a call that returns a string depend on the compare overload: `names[i] == ToNarrow(name).Get()` reads the temp first, comparing with the string object reads the array base first.
- mulsd roles in a quaternion normalize and the products after it follow the field COPY ORDER of the local quaternion (24 orders), and differ between `q = rot; q = Normalized(q);` and direct initialisation.
- All `cvtpd2ps` just before the stores of a float transform: return `Vec3(a, b, c)` by value from the inline helper, with the components as named locals in xmm order.
- Stuck on two instructions: sweep every single knob around the best state, note which flip each one moves, then combine the knob for flip A with a full sweep of the knob for flip B.

### Havok setInWorldSpace (00ab4630), open
- Almost all x87 order came from the twin's helpers; the rest needed one ternary `l2 ? sqrtInv(l2) : 0` in the first normalize and two self-assigns.
- `mov ecx,1; mov esi,2` next to `xor edx,edx`, where SP1 gives `lea ecx,[edx+1]`: about 25 flag sets, integer types, joins and barriers did not stop the lea. Try `// COMPILER: RTM`.

<details><summary>Stock-form source of 00ab4630 to try with RTM (untested)</summary>

```cpp
// NOTE: the original looks like VS2005 RTM code. Try // COMPILER: RTM on this source (stock Havok form).
// NOTE: the self-assigns (r.m_col0.y, basis.m_col0.x) and the second helper copies (...B) are no-code knobs for x87 operand order.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
}
__forceinline hkReal sqrtInv(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = dot3(*this);
        return l2 ? sqrtInv(l2) : 0;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline hkReal dot3B(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthInverse3B() const {
        hkReal l2 = dot3B(*this);
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void mul4B(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3B() { mul4B(lengthInverse3B()); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        const hkReal& yval = ny; const hkReal& zval = nz;
        x = a.y * b.z - a.z * b.y;
        y = yval; z = zval; w = 0.0f;
    }
    void setTransformedInversePos(const struct hkTransform& t, const hkVector4& v);
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline void setMulInverseMul(const hkRotation& a, const hkRotation& b) {
        hkRotation r = a;
        r.m_col0.y = r.m_col0.y;
        int i = 2;
        do {
            const hkVector4& col = b.getColumn(i);
            hkReal x = col.x; hkReal y = col.y; hkReal z = col.z;
            getColumn(i).set(r.m_col0.x * x + r.m_col0.y * y + r.m_col0.z * z, r.m_col1.x * x + r.m_col1.y * y + r.m_col1.z * z, r.m_col2.x * x + r.m_col2.y * y + r.m_col2.z * z, 0.0f);
        } while (--i >= 0);
    }
    __forceinline void setMulInverseMulB(const hkRotation& a, const hkRotation& b) {
        hkRotation r = a;
        int i = 2;
        do {
            const hkVector4& col = b.getColumn(i);
            hkReal x = col.x; hkReal y = col.y; hkReal z = col.z;
            getColumn(i).set(r.m_col0.x * x + r.m_col0.y * y + r.m_col0.z * z, r.m_col1.x * x + r.m_col1.y * y + r.m_col1.z * z, r.m_col2.x * x + r.m_col2.y * y + r.m_col2.z * z, 0.0f);
        } while (--i >= 0);
    }
};
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0; int ok1 = 1; int ok2 = 2;
    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));
    if (a1 < a0) { ok1 = 0; min = 1; a0 = a1; }
    if (a2 < a0) { ok2 = min; min = 2; }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct hkPrismaticConstraintData {
    char pad[0x20];
    hkTransform transA, transB;
    void setInWorldSpace(const hkTransform& bodyA, const hkTransform& bodyB,
                         const hkVector4& pivot, const hkVector4& axis);
};

// FUNCTION: 00ab4630
void hkPrismaticConstraintData::setInWorldSpace(const hkTransform& bodyA, const hkTransform& bodyB,
                                                const hkVector4& pivot, const hkVector4& axis)
{
    hkRotation basis;
    basis.m_col0 = axis;
    basis.m_col0.x = basis.m_col0.x;
    basis.m_col0.normalize3();
    hkVector4& col = basis.m_col1;
    calculatePerpendicularVector(basis.m_col0, col);
    col.normalize3B();
    basis.m_col2.setCross(basis.m_col0, col);
    transA.m_rotation.setMulInverseMul(bodyA.m_rotation, basis);
    transB.m_rotation.setMulInverseMulB(bodyB.m_rotation, basis);
    transA.m_translation.setTransformedInversePos(bodyA, pivot);
    transB.m_translation.setTransformedInversePos(bodyB, pivot);
}
```

</details>

## PR 2446: retry2 2973: 00bbf080 matches (2587 B)

### Frustum planes, continued from 0053e3a0 (00bbf080)
- Six named `Plane` members (`nearPlane, farPlane, rightPlane, ...`) instead of `Plane planes[6]` took the same body from 15% to 43%. Try both when repeated inlined blocks write to consecutive structs; 0053e3a0 matched with a pointer to an array.
- Carried over from 0053e3a0: function-scope a, b and c, with a and b through constructors, c by component, and only the changed components rewritten; `normal = n; normal.x *= inv; ...`; `AbsF(len - g_zero) <= g_epsilon` written directly.
- `-0.0 - x0` where x0 is itself `-width`: use edge locals (`left = -width, right = width`) and write `-left` and `-right`.
- A slot written once and only read in later blocks means no reassignment there.
- In the identical-arms if, the type of the test matters: `*(int*)&nearZ` gives 100%, `nearZ > 0.0f` 99.3%, `nearZ != 0.0f` 23%, `&nearZ` 14.5% (folds early).
- The last slots came from a redundant store (`b.z = farZ`), `c.Set(x, y, z)` for one full update, and the declaration order of the edges (top, bottom, left, right).
- Scores are very non-linear: single changes to near-final forms often fell back to 15%. What worked was a genetic search ranked by the sum of per-block instruction differences with stack offsets masked, seeded with several half-right families.

## PR 2445: retry2 3068: 006501c0 matches (4053 B)

### Zero register and loop padding in a long function (006501c0)
- A zero register reloaded inside a loop after `1 << n` borrows it, and later null checks as `cmp r,ebp`: read the shift count through a by-value getter (`1u << dest->Index()`, not `dest->index`). This fixed the whole first half.
- One `xor ebp,ebp` before a join block in the original, several later ones in ours: the join block lacks a zero use. Test by adding a real zero store there; if everything else then fits, only that use is missing.
- A zero use without code: `if (member == 0) { if (stage != 10) goto next; } else { if (stage != 10) goto next; }`. cl merges the arms after register allocation. The arms must be control flow, and the member must not be one the block already uses.
- No effect, folded too early: `bool x = false` flags, dead stores to locals, an empty `if`, by-value zero temporaries. `const int& z = 0` leaves a store.
- A loop padded to 16 in ours only: change the return AFTER the loop in the inlined helper, `if (ready) goto yes; return false; yes: return true;`. Eight loop forms changed nothing.
- Score each half separately, and leave padding out of the count until last: a total count ranked the right first-half fix below the old version.

## PR 2444: retry2 1832,2136,2596: 4 matches

### Havok data structs and file-local helpers (00a3f840, 00b4a0d0)
- Two or more grow-and-copy blocks at +8, +0x14, +0x20 are a compiler-made memberwise operator= of a data struct: write the struct with hkArray members and make hkArray::operator= `__forceinline`.
- Read the element stride from the shift or imul first: a 0x40 stride with vectors at +0x10 means hkVector4 is align(16).
- "Reads eax/edi before writing them" is a file-local `static __declspec(noinline)` helper plus one caller in the file. With the stock class constructors 00b4a0d0 matched on the first compile.

### SSE2 sums and joins (0078a5d0, 0073e380)
- `a + b` operand order ignores the source order. In 0078a5d0 it followed pointer joins and getters on the leaves, and the declaration order of `const Vec2& off` against the array.
- An empty user constructor `Vec2() {}` was required although it adds no code: vary constructor presence together with the leaf forms.
- When every top variant has the same score, cluster them by instruction diff. One that fixed the bad spot and broke its neighbour gave the match after one more round.
- 0073e380 took the form of its solved twin 0073e280: a `User* u` local, a join on the index in the test and one on the size in the store.

## PR 2443: retry2 3082: 004c7090 matches (7913 B)

### SSE2 operand roles follow the function's symbol count (004c7090)
- An unused `const T& d = x;` in any one inline helper counts; which element's copy of the helper holds it made no difference here.
- The pattern repeats every 32 symbols. As the count grows, a flip moves from the last loop element back to the first: "element 0 differs from 1 to 3" means the flip falls between them. Scan the count in single steps and print one signature per site.
- Two loops that are never right together need a different number of compiler temporaries between them: change the forms of the loops in between (Vec4 constructor or member stores for unpacking, memberwise or `operator=` copies, a named float result). Mixing forms per element gives fine steps.
- `[a+b]` against `[b+a]` at loop heads follows the count too, with a much longer period. About 17 ways of writing the pointers and prefetches did nothing.
- Load order of `(t - interval*f)*frequency`: put `interval`, `frequency` and `frameCount` in a nested struct and compute it in an inline member taking `const float&`.
- `__forceinline` around the whole body is wrong here: parameters lose their registers (490 rows differ).
- Method: score per site, find a form where each site is right somewhere, then align the windows with a genetic search (57 differing rows to 3, 1, 0).

## PR 2442: retry2 2187,2409,2548,2579,2860: 5 matches

### Stack slot order (00a79410, 00a79810, 00a7bde0)
- Slots sort by uses divided by size, densest lowest (nearest esp). A 0x60-byte array with 3 uses sits above a 0x20-byte array with 2 uses.
- Diagnosis: add N real calls `ext2(&local)` and watch the `lea [esp+N]` offsets. The N where they flip to the original order is the number of missing uses.
- A use without code: `if (*(const int*)&local.member) { S } else { S }`, with S the same plain memory store in both arms. cl merges the arms and drops the test, but the read still counts. S must be a real memory store; arms with calls do not merge.
- No effect: `__assume`, `__noop`, `if (0) f(&x)`, extra barriers, self-assigns, dead refs, pointer joins.
- Fix the slot density first: swapped rows and most fmul/fadd flips then fixed themselves.

### Register-argument Havok helper (00a7b1d0)
- The matched sibling's stock types and `transformPoints` in a `static __declspec(noinline)` function with a dummy caller matched on the first run.

### Path expansion (00606a70)
- A `volatile` pointer local in the old draft turned stack packing off and hid the real shape; removing it lowered the score (42 to 23.6) but was right.
- The real VS2005 std::vector (`_SECURE_SCL 0`, GameAlloc, /MD) instead of a hand-written struct fixed the frame size at once.
- `inline Grid* grid() { Grid* const& r = *manager->current; return r; }` instead of returning it directly fixed the loop register, spills and pointer reloads: 230 to 31 wrong instructions.
- Entry fields loaded before the global: the lookup is an inline member of the entry that calls grid() itself.
- An extra `cvtpd2ps; cvtss2sd` on one side of a float compare: an explicit `(float)(x * 2.0f)` inside the compare.
- Next: 00607850 (95.7%) still uses a hand-written vector; try the real std::vector there (untested).

## PR 2441: retry2 2146,2209,2286: 3 matches

### Quaternion product, SSE2 (007c9db0)
- One component with the wrong mulsd role in every row (here `a.y`): change only that leaf's base pointer, in all rows at once, `const Quat& p = *J_(&a);` and then `p.y`.
- Row grouping matters: `t2 + (t0 + t1) - t3` gives another load order than `t0 + t1 + t2 - t3`. Give each row its own grouping in the search.
- Unused refs can stand for real locals: after a match with 10 to 18 of them, used float locals declared in load order (`bw, bx, bz, by`) replaced them all.
- A stalled hill climb finished once each leaf had its own choice of form (plain, `(&a.x)[i]`, `J_(&a)->y`, reference).

### Havok agent constructor (00a921e0)
- Take the loop body from the class's matched vf05, and getNewCollisionAgent with its join pair from 00a8e630 (89.5% without the pair).
- hkInplaceArray expand, `mov eax,[size]; lea ecx,[eax+1]; lea eax,[data+8*eax]`: `int s = m_size; T& r = m_data[s]; m_size = s + 1; return r;`. The named `T& r` also fixed an x87 operand flip earlier in the loop.
- `this` spilled and the element pointer in esi: a separate pointer stepped in the loop header (`spheres++`) instead of indexing by `i`.

### Virtual override that ends in the base call (00610be0)
- Copy the vtable layout from the matched base file (00529fb0) and write real virtual calls and by-value returns (`mat.pos = curve->Eval(t)`), with the quaternion-to-matrix code from 009617a0 and 0088e610. It matched on the first compile.

## PR 2440: retry2 3043 (9% to 95.5%) and two HUD follow-ups (2 matches)

### Slots and SSE2 order in HUD drawing (00919c50, 0091c5b0)
- Two locals in separate blocks do not share a slot and one is passed by address: give that callee a visible noinline body that does not leak the address. `noalias` was not enough here.
- `addsd` roles right only at the first inlined copy of a helper: remove the helper's temporary and compute in place in the destination (`x = v.x * scale.x; x = x + origin.x;`). If that breaks y at other sites, use one function-level temporary shared by all of them.
- A `cvtps2pd` swapped with an unrelated `mov` is statement order: move the neighbouring assignment between the product and the sum.
- The last product load orders repeat every 8 symbols, per site: fix sites in code order, adding unused refs after the previous site.

### Island split (00acf250), open
- Left: the registers of the three constraint sizes in the inner entity loop rotate (ours ebx/ecx/edx, original ecx/edx/ebx) and 3 stack slots. Length and instructions are equal.
- 00acdf40 and 00ace0d0 are inlined here: their matched bodies as `__forceinline` helpers plus /O2 /Gy /EHs-c- /arch:SSE2 gave the frame size at once.
- A stray call where the original inlines a destructor: the implicit `~hkInplaceArray()` is not forceinline even if `~hkArray()` is. Write `__forceinline ~X() {}`.
- `if (ok) {...} else return;` instead of an early return changes which epilogue copies are tail-merged.
- hkInplaceArray::optimizeCapacity: read m_capacityAndFlags into a local first. A deallocate call with constant arguments pushed before TlsGetValue: `hkThreadMemory& m = getInstance();`.
- Rereading a single field in the inner loop (one extra load) fixed the registers of the whole function. Next try: that split without the extra load; the stock getConstraintInfo/subConstraintInfo forms reached 93.3% by instructions at best.

## PR 2439: retry2 2765,2992,3005: 2 matches, one 27% to 99.8%

### Repeated plane blocks, SSE2 (0053e3a0)
- One set of function-scope vectors a, b, c, updating only the components that change, fixed the frame and most of planes 3 to 5; a new Vec3 per call broke them. a and b through constructors, c by component assignment.
- A stored coordinate with its own spill slot: one use reads the member (`c.y = p.top`), the later one the local (`c.y = top`).
- Slots or registers wrong in the first block after a straight-line copy: `if (cond) {X} else {X}` around the copy, with a test that does not fold early. cl merges the arms late.
- The last xmm roles needed three helper forms together: `normal = n; normal.x *= inv; ...` in place, the Vec3 constructor taking `const float&`, and `AbsF(len - g_zero) <= g_epsilon` written directly.
- Score each block separately, then search source forms and helper forms together.

### Forwarding loop with log blocks (00760cf0)
- `static LogChannel* volatile cached;` in the lazy-log macro fixed the registers in the log blocks, although the byte score fell at first: rank by instruction diff.
- Scratch registers rotated from one spot on: by-value getters. No single one helped, only a random grid over all sites, scored per code region.
- `mov [dest],vtable` before the source temp's fields: `T dest; dest = T(i);` with a default constructor and an `operator=` that copies the value.
- `test [mem],reg` where ours loads first: join the memory operand, `if (J_(connected) & bit)`.
- One index variable for both loops fixed two swapped slots. `Peer* p = net->GetPeer(dest); p->voice->Forward(...)` instead of one chained call fixed a register swap across the loop.

### String table, open (004429a0)
- Left: in the `!detailed` arm of cases 3, 2 and 1 the original adds cc,c4,c8 and ours cc,c8,c4. Spelling does nothing: term order, parentheses, stepwise `+=`, inline helpers by value, reference or pointer all give the same code.
- A counter used as `cols[c++]` in every statement, including the last, gives fixed eax/ecx/edx roles; literal column numbers rotate the registers.
- `_ReadBarrier();` at the start of both if/else arms stops cl hoisting a whole common sum, but still shares the first load.
- An out-parameter local declared once per arm, not once above the `if`, shares a frame slot.
- An extra `mov [state],-1` after an inlined string destructor went away once all later in-file helpers and their externs were `throw()`.

## PR 2438: retry2 2281,2311,2345,2421: 4 matches (Havok constraints)

### Havok constraint functions: x87 operand order is not a dead end
- All four matched from the natural source form of the solved twin plus knobs that emit no code.
- Unused refs (`void*const& zu = g_heap;`) also steer x87 fmul/fadd order, not only [base+index]. In 00befff0, seven of them between the two cross-product blocks were the only knob needed.
- Vary the knobs together: unused refs per position, operand form per inline helper, and self-assigns. Random mutation from the best 12 variants, ranked by aligned instruction diff and not by byte score, matched each function in 1 to 7 rounds of 150 to 200 variants. Afterwards set each knob back to 0 while the score stays exact.
- Rotation rows y/z loading c1 before c0: vary the row form (`m.c0.y * v.x` directly or through locals), together with self-assigns on the local cross vector (`c.y = c.y;`).
- dot3 with one flipped product: mix leaf forms per term, `dir.x * e(0) + e(1) * dir.y + dir.z * e(2)` (00be0920).
- Named `const hkVector4&` refs to a parameter's members, declared at the top, load that parameter first: declare them after the loads the original does first (00be0920).

## PR 2437: retry2 2442,2443,2712,2965: 3 matches, 1 improvement

### Aim point twins (00807bd0, 0083cce0)
- The original repeats the `v.x` / `s` cvtss2sd pair in each branch: write `v *= expr;` with an inline `operator*=(float)` in every branch. A shared `float s` set per branch merges too early.
- It matched only with all vector helpers changed together (`Normalize()`, `*=` and `+=`); each partial change stayed near 50%. The solved 008191d0 has the same helpers.
- The copy form is a separate choice: a plain struct gives movq + mov, a user memberwise copy gives three movss. One function can need both types.

### Matrix product (00547600)
- eax/ecx/edx rotated everywhere in a function that fills `out`: it returns `out`.
- Operand roles only partly right: row structs with `operator[]` (`Vec4` rows on the output, `Vec3` rows on `a`) instead of `float[4][4]`.

### Animation blend, open (00569740)
- Left: SSE2 product operand order in b[], c[], d[0], d[1] and i.
- Scanning 0 to 80 unused refs in each of 11 inline helpers: every block except b[] and f/h reached zero differences on its own, never all in one variant. 11 to 25 refs in Blend2 fix e/g; OneMinus counts 6, 7, 14, 15, 29 to 31 fix i; B0 counts 14, 21, 22, 30 fix d[1].
- b[] was exact only with plain `d.x = d.x*iw + b.x*w` and c[] in loop form, in a separate version that scored 92.4% overall. Best lead: its early blocks with this file's later ones.
- `float e = EvaluateOrInvert(t)` instead of assigning back to `t` fixes the `sub esp` / `fld` order in the prologue.

## PR 2436: retry2 2984,3032 and two follow-ups: 4 matches

### Large AI function (00953900)
- 33.9% by bytes was nearly finished: with registers and stack offsets masked and two types fixed, only 35 of 844 instructions differed. Diff that way first.
- `lea edi,[this+N]` followed by reads through `[esi+N+4]`: test the members directly (`v.x`, `v.y`, `v.z`); an inline `Valid()` on the Vec3 reads through edi.
- The same `mov ecx,obj` in the "null" and "wrong type" paths before one merged call: nested ifs, each with its own `else a->Set(0)`.
- Two 4-byte slots swapped, all else exact: count the writes to the locals. Merging two `missing = true` statements into one `||` condition fixed all 17 offsets.
- `cvtpd2ps`, `movss [slot]`, later `cvtss2sd`: the local is a `float` widened at each use.
- Identical instructions but 99.7%: a constant written as a symbol (`offset g_00ffffff` instead of `0xffffff`).

### Frame and slots (00788200)
- `and esp,-0x40` with no 64-aligned slot: `__declspec(align(64))` on a pointer local that stays in a register.
- A 4-byte hole after an 8-byte handle copy: `struct __declspec(align(8)) HandleEntry`.
- A constant loaded before a switch: write identical case bodies separately; cl merges them but keeps the load.
- A field compare that must stay above a struct fill: `T* __restrict net = g_network;`.
- A scratch-register rotation from mid-function on: a real inline accessor with its own index local (`LocalPlayer() { int i = g_slots->current; return g_users[i]; }`).
- `cvtpd2ps; mov byte [flag],1; movss [global]`: name the converted float first.

### Operand order in `[base+index]` (007a51a0, 00ad12d0)
- The symbol count works both ways: try REMOVING inline accessors and old joins before adding dummies (007a51a0 needs none).
- If the count fixes the target but changes a nearby copy loop, vary that loop: `int k = c; T& d = nd[k]; d = data[k];`.
- A loop without an inline helper: wrap its access in a `__forceinline` getter first.

## PR 2435: retry2 2243,2556,3002: 3 matches

### Large function with streams and log blocks (00486050)
- Check `ret N` first: `ret 0x10` means a 4th argument that is never used.
- Two objects that must not share a slot: put all locals in ONE block, with the `goto` failure labels after that block. A sibling block made cl merge the slots and drop a vptr store.
- Log macro with `mov dl,[eax+9]; test dl,dl` kept across both level checks: load `LogObj* o = q->obj` once, with `LogSlot* const& q = g_log`, and pass `o` into the inlined Emit.
- One late call argument read through an inline accessor (`blocks.Get()` instead of `blocks.data`) fixed the callee-saved registers and the `&member` spill of the whole function (instructions 86.2 to 97.1, while the byte score fell from 74.7 to 30.7).
- `if (!opened && access == 3) opened = true; return opened;` instead of an early return fixed slots and a register far from that code.
- `cmp eax,ebx` instead of `test eax,eax` after a call: store the result in a named int first.
- `t.low = t.high = 0` stores high first; `{0, 0}` stores low first. A 4-byte hole right after a local object can mean its class is 4 bytes larger.

### HUD functions (009090b0, 00901c90)
- A register spill that should share the slot of a later object with a destructor: put that object in an inner block, `if (cam->Project(...)) { WS str; ... }`, instead of an early return (fixed all 22 slot rows).
- An extra `lea ecx,[ecx]` before a loop that passes a float constant went away when the `extern const float` argument became the literal `-1.0f`.
- Fields loaded into xmm registers above a switch: the source copies the structs into locals first, before the time calculation; the order of the copies matters.
- A blend written straight into the target: a `__forceinline void Blend(from, to, t)` member that assigns r, g, b, a, called in full in each case.
- An extra `cvtsd2ss; cvtss2sd` between a multiply and an add: a named float holds the product.
- Extra exception-state stores around `s = Func(...)` on a string: declare the string's `operator=` as `throw()`.

## PR 2434: retry2 2598,2977: 2 matches (1059 B, 2648 B)

### Port from the next function in the exe (0076eda0)
- The matched neighbour 0076f800 has the same switch: its types and inline string wrapper gave the exact length and frame on the first compile.
- A low byte score with the exact length can be one local problem: one wrong register choice in case 1 rotated eax/ecx/edx through the rest of the function (48 to 99.6 when fixed there).
- A stack parameter loaded into a callee-saved register before a call, where ours reloads it afterwards: `int k = Tn(id);` before the call.
- `cmp eax,k` in the else arm and `mov ebp,eax` only in the loop arm: the call result is reused as the loop index, `int index = GetCount(); if (all) { int count = index; for (index = 0; index < count; ++index) ... } else if (index > k)`.
- `mov esi,[esi+N]; lea ecx,[esi+10h]` instead of `mov ecx,[esi+N]; add ecx,10h`: an inline getter on the pointed-to object.

### Havok timer tails (00bd9cb0)
- Slots as in the sister 00bda0e0: the timer mark takes `unsigned& lo`, the first stamp sits in `union { unsigned lo; DynamicData* data; } u;`, all "Et" marks share one temp and the wait mark has its own.
- Two "Et" tails merged only from the stamp reload: an extra `_ReadWriteBarrier()` between the stamp store and its reload in exactly ONE of the two tails. No barrier, or the same in both, merges far too much (1001 bytes); after `h->time = lo` too little (1081). Separate stamp temps per tail stop the merge at the wrong place.
- /GF- was not needed; it only made the "Et" strings distinct, which hid the over-merging.
- Signature: thiscall on the job queue, (type, old job, job out, unused params, wait), `ret 0x14`, consistent with the callers 00adb010 and 00adae50.

## PR 2433: retry2 1949: 3 matches

### Repeated tests and use counts (00acf0f0)
- The original repeats the same `x->isFixed()` test: do not name `x`. Read `entities[j]` at every use and give the inline helper `T*&` parameters; cl then keeps both tests and holds the constant 7 in bl. (The old note guessed an LTCG-inlined helper; it is not.)
- The equal arm of `if (island != world->fixed)` has no `mov ecx`: the source uses `world->fixed` in that arm, not the local. This lowered the local's use count and fixed a whole-function register swap (21 to 98%).
- A spill store that lands among an inlined ctor's stores follows declaration order: declare the spilled value before the object with the ctor.

### Loads before a small while loop (00adb010)
- Loads between a `cmp` and its `jb`: the later call argument was read into a named local before the loop.
- For the finish-job tail call `(0, job, job, 0, arg)`, count the pushes before reading `[esp+N]`: `job` is parameter 3 and `this` is parameter 2. Types from 00adae50 (#2428).

### Havok x87 (00a7de30)
- An rdtsc stamp that shares a slot with an x87 temp: one function-scope `union { unsigned stamp; float f; }`, and `u.f` passed as a `float&` for exactly that temp (here v1; the others scored lower).
- Frame 0x10 bytes short with one field read at the wrong offset: an output struct is too small (the distance is at +0x10, not in `.w`).
- `fstp [slot]; fld [slot]; fcompp` comes from a named `float sum = a + b;` before the compare.

## PR 2432: retry2 2374,2676: 1 match, 1 improved

### Vec3 reload forms around a call (006bc8e0)
- `__declspec(noalias)` on the extern callee that fills one Vec3 and reads another gives a mixed reload: `cvtss2sd [mem]` for the output, `movss` + `cvtps2pd` for the input. Plain extern gives `movss` for both, a noinline in-file body `cvtss2sd` for both.
- Tolerance in xmm0 with `movaps` copies to xmm1/xmm2 and all stores from xmm0: two identical Vec3 locals, one per test.
- Track returns its Vec3 by value (as in 004a0bd0, #2424).

### Memory Vec3s are not always link-time inlining (008f23a0)
- The 0x30 frame came from using the copy `start` for one subtraction and `*a` directly for the other (15 to 88% in the first sink).
- `movss` loads of all three components before the output stores: a second copy made at the end, `Vec3 r = *outPoint; Sub(*out, r, w);`, with `w = *outPoint - *p` earlier.
- All 300 instructions are right; only the slot order is left (original start,d,e,c; ours e,start,d,c). Aggregate slot order seems to follow the number of real memory references: two real reads of `start` moved it below `e`. No gain: slot structs, unions, variable reuse, joins, loops, helper splits.
- Low-scoring float functions: hill-climb on the instruction diff with `[esp+N]` masked, then fix the slots separately.

## PR 2431: retry2 2939,3000: 1 match, 1 improved

### movss + cvtps2pd against cvtss2sd [mem] (00909bf0)
- `movss [mem]; cvtps2pd` means the local escapes and may have been changed since; `cvtss2sd xmm,[mem]` means cl knows the calls in between did not touch it. If one local shows both forms at different sites, check which callee sits between init and use at each site.
- A visible body on the wrong callee can score high and hide the cause: making `Context::Draw` extern dropped the score from 96.8 to 82.2 but fixed the tail; a visible `__declspec(noinline)` body of `Icons::Count` (008fcd10) then fixed the rest.
- `__declspec(noalias)` on Icons::Count did nothing, so a flat noalias sweep does not rule out a visible body. Sweep visible/extern per callee in both directions and judge by which sites are fixed.
- The tail needs `float y = location.y; y -= size.y; location.y = y;`; plain `location.y -= size.y` stays at 99.6.

### A parameter evicted from ebp (008e7790)
- `xor ebp,ebp` for zero stores, then `mov ebp,[vtable]` and a parameter reload after the call: the parameter was evicted from ebp in that block. A plain constant 0 never causes this; a zero that cl folds late does, `int z = (int)((unsigned)r & (unsigned)-(int)(r == 0));` inside `if (r)`. `!r`, `r ? 0 : 1` and `(r==0)*4` fold too early.
- Two such evictions of the same parameter swap ebx/ebp across the whole function; one does not.
- The inlined helper's store order decides how a constant zero is written: `id` last gives immediates, `id` before `a`/`b` gives `xor ecx,ecx`.
- The single-eviction form scored 56.8 by bytes but 99.2 by instructions, and led to the 98.9 version.
- Left: only the first notice block uses ecx/eax for the zero and vtable instead of ebp. No gain: joins, about 230 local/helper/condition forms, a `__forceinline` body wrapper, by-value notice makers.

## PR 2430: retry2 3031,3042: 2 matches (3176 B, 3386 B)

### `[ofs + data]` against `[data + ofs]` (00742c90)
- The note that this does not follow the symbol count is wrong: it does, but only symbols created inside INLINED helpers count. Dummies in the outer function did nothing (1 to 139 at the top, 1 to 119 before the first copy).
- 0 to 7 dummies is too short a scan. With k dummy refs in the inlined `operator=`, k = 25-32 fixes the second loop, 33-52 both, 53-56 only the first. Scan 0 to 80 in steps of 8, then refine.
- Put them in the helper that is inlined most often: the smallest count that matched was 17 in `operator delete[]`, 32 in the array destructor, 33 in `operator=`.
- Named locals and references inside an inline body count. A global passed by value to a nested inline counts too. A parameter bound to an lvalue, `&local` or a constant adds nothing, so extra wrapper layers do not shift the count.
- About 330 index, pointer, join, cast and copy-shape variants gave the same order: if every spelling gives the same code, go straight to the inline symbol count.
- Print the operand order per site instead of only the score: a half-fixed variant pointed straight to the answer.
- Worth trying (untested): 0079c340, 007a1420, 004ffa60, 004d21c0.

### One load two instructions late in `v += -a*s` (006e77a0)
- Two changes were needed together: negate in place (`a = -a;`), then write `o->v.x += a.x*s;` and so on for y and z directly on the member path. Each half alone is not enough, and the AddScaled member never fixed it in 14 body forms.
- One shared AddScaled after both branches is a dead end: cl then keeps -1.0f in xmm2 across the loop (480 mixes).
- Group variants by their exact diff: the fix sat inside a variant that ranked worse than the base.
- The same change does not help 006e9f10 (43 variants, best 94.1 against 95.8).

## PR 2429: retry2 2967,3052,3076: 1 match (4677 B), 2 improved

### Reload order of `this` and a parameter (005ee850)
- Two stack reloads swapped before a loop: move the WHOLE body into a `__forceinline` member and make the real function a one-line caller, `void N::F(M* m) { FInline(m); }`. 99.9 to MATCH on the first compile. Plain `inline` (16.0) or a free function (10.6) does not work. It is one variant and needs no search, so try it early.
- Did not change the order: local copies, struct, union, array or `__restrict` holders, joins, named locals before the loop. A `T* const& map = m` that gains score here only hides the problem.
- Diagnosis: add real uses (`g_a = (int)this; g_b = (int)map;`) before the loop; the reloads then follow the order of those uses.

### Large function structure (007b59c0)
- Dead `mov ecx,[g+0x148]; cmp ecx,1` with no jump: `int n = lock.count; if (n == 1) Leave(); else Leave();`. It also explains a `mov edi,1` reused for an EH state store.
- Mirrored slot order of equal-sized objects in different branches can come from one other local having the wrong size (a matrix of 0x30 bytes instead of 0x24 fixed every slot).
- `movss xmm0,[eax+0x90]` runs with no `add eax,0x90`: declare the local, then assign from a getter returning `const T&`. Copy-initialisation gives the add.
- Collector vptr store after its field stores: set the fields in the base class ctor body and make the local a derived class with an empty inline ctor.
- Score variants per address range instead of by total: it shows which block each variant fixes.
- Left: y/z operand roles in 4 SSE2 dot products, one late cvtps2pd, 0.1f and -0.1f in swapped registers.

### 00897f20
- `Vec3 dir = dst - src; dir.Normalize();` (by-value operator-, in-place `x *= inv`) fixed all SSE2 roles of the normalize block at once.
- A shared tail block placed after the first loop: end the else arm with `if (!found) goto done; _ReadWriteBarrier();`. A `return` there duplicates the destructors.
- Left: three dead zero stores of the vector destructor, scratch registers in the last pair block, scalar slot order. Reading the loop handle index as `(unsigned short)*it` keeps the stores but emits movzx instead of `mov; and 0xffff`.

## PR 2428: retry2 1988,2996: 3 matches, 1 improved

### Slot swap between spilled locals (006b4740)
- A plain local struct, no address taken, moves the slots without changing any instruction. Its fields sit next to each other in declaration order. A spilled loop iterator may go in it (pNext is one), which contradicts the older note.
- Slot structs interact: `{pEnd,has,e,previous}` alone scored 99.37, below the base, because two other pairs swapped; adding `{pNext,now}` fixed both. Sink sets of structs together and read the original-to-ours slot map, not the score.
- A `short` local that the original stores as a dword must be `int` in the struct, with `(short)` at the final store.
- No effect on these slots: about 200 single-value joins, block scope, `if (0) ExtUse(&x)`, folded ternaries, dummy refs.

### this-spill before the argument loads in a /GS function (00648e40)
- cl puts the arg loads first. To put the spill first: args as `struct Arg { T* p; Arg(const Arg&); }` by value, `if (0) { ExtUse(&a); ExtUse(&b); }`, then `_ReadWriteBarrier();`, and read the first global before `a.p` / `b.p`.

### Havok jobs (00adae50)
- Frame about 0x1c too big with one value spilled in the middle: a local copy of the task header (only the spilled field stays in memory). Sinking all orders of the field reads fixed the prologue load order.
- `mov byte [slot],1; mov ecx,[slot]; push ecx` is a POD hkBool returned by an inline maker; a converting ctor builds it in place (`push ecx; mov eax,esp`).
- `mov eax,edi` at the loop top with `add edi,N` near the bottom: `cur = p; p++;` at the top of the body, then read through `cur`.
- The end-of-list timer string is "lt", not "Et": check.py masks this, constcheck finds it.

### Loops (0066a0a0, open)
- A repeated range test that cl folds away survives if the first test goes through a by-value struct (`now.GeV(end)`). Left: the loop is not inverted and `fld 1000.0` comes above the entry test. A do-while has the right bottom but `cmp ebp,[slot]` instead of `mov eax,[slot]; cmp`.

## PR 2427: retry2 2966 + 2 follow-ups: 3 matches

### Large function with inlined callees and lazy-log blocks (0075b350)
- EH state numbers that jump (0,1 then 8,9) come from inlined callees whose dead branches still use up states: inline the callee's whole real body, dead log blocks included (here 00754680 and 00754af0).
- Frame one Identifier (0x50) short because two temps share a slot: the lazy-log re-read under the lock is volatile, `ch = *(LogChannel* volatile*)&cache;`.
- `lea ecx,[eax+0x10]; test; je; add ecx,0x48` is a base cast through a pointer inside a helper: `const IdKey* p = &id; lo = p->lo; ...`. A base reference gives `lea [eax+0x58]`.
- `(cond ? (float)f() : (float)n) * share + 0.5` came out right only as two full assignments, `if (c) v = (int)(..); else v = (int)(..);`.
- To find a callee-saved swap, add one real extra test, `if (ch) if (ch->Enabled())`. When that fixed everything, `J_(ch->cfg->a)` in the Enabled test was the version that adds no code.
- A wrong SSE2 register far away was only a knock-on effect: it fixed itself once the earlier log-block registers were right.
- Last scratch rotation: name both member arguments in push order, together with the joins in the next log block; neither was enough alone.

### Handle check followed by a second Resolve (008ab530, 00951470; same family as 00515360 in #2386 and 00448d10 in #2423)
- The checking helper uses volatile stores and reads the tag back non-volatile, `a = *(u64*)&e >> 32; b = h;` (tag first, handle second). Reading the handle between the two stores in source always lost the reuse; cl still schedules the load there.
- A Resolve that returns the object needs `if (a == b) return e.obj; return 0;`; the form with a result variable gave 85%. The reusing helper takes the handle by `const unsigned&` (by value: 22.8 or 82.4%).
- Caller: `Entry* source = 0; if (IsValid) source = Get();`; `?:` and if/else gave 30-36%.

## PR 2426: retry2 2790,3049: 2 matches (1548 B, 3559 B)

### Large Havok function (00a72310)
- Port the stock code first: the body is hkpListAgent::processCollision (calcTimInfo from 00a875c0) plus an inlined hkpBvTreeAgent::calcAabbAndQueryTree. The structure was right on the first compile (/O2 /Gy /GS-).
- Slot sharing follows variable identity: overwriting a vector in place (`minPath.setMul4(-2, minPath)`) merges or splits slots. Adding or removing separate result vectors restored the layout; declaration order hardly mattered.
- Several block-scoped rdtsc stamps can pack into different slot groups. One stamp whose scope spans both later marks overlaps the by-value hkLess temp and so cannot share its slot: this fixed the last 64 slot differences. /FAs shows which names share a slot. A function-scope stamp, or a union with the float spills, was worse.
- Three x87 dot rows in the wrong order: write the inline rotate as a `for (i < 3)` loop with v(0), v(1), v(2) read directly; unrolled rows stuck at 99.66. The number of unused `const hkReal&` refs matters even far upstream (exactly 7 flipped the dots, 1 to 6 did not). The last setCross flip: `J_(&v1.y)[0] * v2(2)`.
- constcheck caught a wrong timer label: the end mark of a split-list timer is "lt", not "Et".

### Refcounted strings (0047a370)
- Dtor: `if (s && !InterlockedDecrement(Rc())) HeapFree(Rc());`, where HeapFree(p) is a small inline wrapper around `Mem_FreeOrRelease(p, g_heap)`. Calling Mem_FreeOrRelease directly rotated eax/ecx/edx in every inlined dtor. This alone took it from 35 to 95.4.
- Failure exits inside a loop that skip the code after it: plain `return;` for each; cl merges the duplicated cleanup tails. `goto fail` gave wrong slots, `a || b` added temporary-dtor flags.
- `mov eax,[x]; push eax` against ecx/edx at a call argument depends on `x.c()` or raw `x.s`: sink the subsets per call site.
- Copy-on-write char write: `char* Uniq() { if (*Rc() > 1) Assign(s); return s; }` with `char& operator[](int i) { return Uniq()[i]; }`.
- EH state numbers that jump: two dead `if (false) { String t; throw 0; }` blocks in the `__forceinline` ctor reproduce them with no code (as in 0047a100).
- Diagnosis: give one call to an import a second fake extern name. If slots or registers then become right, the problem is how that import pointer is cached.

## PR 2425: retry2 2781,2848: 2 matches (1503 B, 1853 B)

### 0049fc30: port of 004a0bd0 (#2424)
- The direct port gave 99.1 and the exact length on the first compile: Vec3 returned by value, function-scope `Vec3& p = member;`, inline operator[], `rate[i]` used directly.
- Operand order inside fabs matters: `Abs(target - p[i])`, not `Abs(p[i] - target)`. It also fixed SSE registers in two later, unrelated blocks.
- SIB base/index order (`[eax+ecx]` against `[ecx+eax]`): name the difference first, `float delta = in[i] - prev[i]; rate[i] = Wrap(delta);`. Naming only one operand is worse.

### 00562230
- cl may inline the vector constructor iterator (`??_H`) at one `new T[n]` site and call it at another. An extra `if (k < 3)` around the `for (; k < 3; k++) lists[k] = lists[0];` loop brought back the call and fixed the callee-saved registers of the whole function (14 to 30%). The element ctor also had to be inline.
- Biggest step (30 to 94%): an inline map lookup that writes into the caller's variable, `Find(key, Obj*& o)`, instead of returning a zero-initialised result. Sign: the original zeroes and spills the result before the `if (key != 0)` test.
- `cmp eax,[ebx+4]`, a reload of map end() after find, comes from a locked-iterator struct (`g.it != g.g->map.end()`, as in 005617c0). Declaring its Lock Enter/Leave `throw()` removes the EH states.
- A zero written to a stream that shares a slot with other temps is a literal temp (`bs << id << 0`); a named local takes its own slot.
- A vtable load for a call on a local object means the call goes through a base reference: `Stream& bs = buf;`.
- `mov [k],edi` before the `jge`: `int k = cnt; if (k < 3) for (...)`, testing k and not cnt.
- A scratch rotation around a vcall argument: a named pointer, `float* value = &lists[i].data[j].value; s->Read(value, 4);`. An `Elem&` reference made it worse.

## PR 2424: retry2 1763,1797,2787: 6 matches

### Per-axis loops over Vec3 members (004a0bd0)
- Bind each member to a function-scope `Vec3& p = member;` and index it with an inline `operator[]`: one induction variable plus difference registers. Direct member indexing folds everything into offsets (6.6%), `float*` locals pick the wrong registers. Use local arrays and vectors in the same loop directly, without a ref.
- The original reloads lo/hi just after comparing them: write the range out twice, `t = Sub(v,lo[i])/Sub(hi[i],lo[i]); r = t*Sub(hi[i],lo[i])+lo[i];`.
- `mov eax,[out]` scheduled before the first `fld` of the final copy: the "out" parameter is the hidden return pointer. `return position;` with a user copy ctor closed it. Try this on any `void f(Vec3& out, ...)` whose eax holds out at `ret`.
- SSE2 compare load order follows the written side: `pos >= target` loads pos first. Flip the operands before trying knobs.
- Rank variants of large functions by an instruction diff with registers and stack offsets masked: the byte score sat at 23-31% while the structure was about 92% right.

### Havok
- hkTransformAgent family: a load that must follow stores to a fresh local struct while other loads may still move up: no volatile read (it also blocks later loads). Read the value through the pointer just stored in the local: `hkpCdBody newB(&bodyB, &ms); newB.setShape(child, newB.m_parent->getShapeKey());`. The ctor `m_parent = J_(parent); m_motion = J_(ms);` then matches without volatile or barriers.
- 00b603c0, x87 max chain (`fstp st(1); test ah,5; jnp`, then a store only in the else arm): write the result back into the same variable, `m = max2(m, b);`. For the result staying in the same slot divide in place, `m /= ratio;`.

### cl 13.10 (00996f70)
- `push ebp` delayed until after the first early exit: `res = 2;` in the else arm and a single `return res;`; an explicit `return 2;` loses the shrink-wrapping. `xor esi,esi` before `test ebp,ebp`: declare the counter right after the Malloc, before the null check.

## PR 2423: retry2 1890,1984: 6 matches

### Callee-saved swap from a value that leaves no code (007cd9f0, was on the dead-end list)
- `this` in ebp while edi/ebx are never used: a scalar temp that cl folds away still takes part in register allocation. Read the global once and test it in both arms: `int flag = g; if (flag && A) b = false; else if (flag && B) b = false;` instead of `if (g && (A || B))`.
- To find such a value: add an odd bool/int temp at each condition and look for the variant that gets the register right, even if it adds code; then sink fold-away forms at that one site.
- Pairs of joins on two of the `cfg->a/b/c` flag reads in the inlined Enabled() also gave 100%: worth trying on other lazy-log functions with a callee-saved swap.

### Return values
- 00431410: `xor esi,esi` at entry, `mov eax,esi` on one return path and `xor eax,eax` on another is not LTCG: one `int r = 0` with a shared tail, and re-assigning `r = 0` in one arm makes that arm join the plain zero return.
- 00993a10 (cl 13.10): a redundant load+store before a tail call (`mov eax,[esp+4]; mov [esp+4],eax`): the result is a separate local sharing the dead parameter's slot. `case N: r = f(r); break;` plus one return gives the block order with the default last.
- 00a6cbe0: two separate `fld; pop; ret` epilogues came from one `if (shape) {...} return x;`, not from an early return. The vcall at +0xc is on the shape, not on the caster.

### cl 13.10 loops (009e4f30)
- A simple loop between the other branch's entry code and its big loop means the big loop is shared after the if/else: `if (rem < n) { block = rem; done = 0; } else { ...; done = n; } while (done < n) {...}`.
- `cmovae` for a min comes from `?:`. Do not hand-unroll float copy loops: a plain for loop gives the original 4x unroll with its split pointer adds.

### Handle check followed by Get (00448d10)
- Volatile stores into the entry copy, but a non-volatile tag read (`*(u64*)&e >> 32`) and object read: the second lookup then reuses the checked handle and the first check loads it in the right place. Details in #2386 (00515360).

## PR 2422: retry2 1826,2854: 3 matches, 1 improved

### noalias on a function returning through a hidden pointer (0045ab90)
- A container returned through a hidden pointer whose data pointer is reloaded or kept differently around later calls: try `__declspec(noalias)` on the function that returns it. This contradicts the older note not to use it on such callees.
- Run the noalias subset sink with the most natural source first: about 2500 volatile, barrier and join variants peaked at 91.6, the first noalias sink matched (1 of 640).
- `entries[j]->x = f(entries[j]->key)` gives `lea esi,[ecx+4*eax]` plus a reload by itself; a named `T*& e = entries[j]` broke it.

### Havok
- 00a80ec0: timer stamp in the same slot as x87 spills: `unsigned lo; if (0) ExtUse(&lo);` inside the timer helper, so each inlined copy has its own (a function-scope union: 98.3).
- 00abf720: `mov byte [argslot],1; mov edx,[argslot]; push edx` is a 1-byte hkBool named local passed by value; a direct `true` gives `push ecx; mov eax,esp`. `push obj; lea ecx,[dead arg]; push ecx; mov ecx,X; call` is a member call whose unused hkBool result comes back through a hidden pointer.
- 00ab6df0: slot packing follows block scopes: per-block info structs share one slot, and a struct that must not share goes at function scope (16 to 88.5). x87 normalize3 giving `fld inv; fld st0; fmul [x]`: `mul4(lengthInverse3())` with a named result set by if/else. `path->getLengthFromStart(path->getStart())` as one nested expression gives the `mov ebx,[eax]; add ebx,0x1c; ... mov edx,[ebx]` pattern.
- Rank by sink.py's insn number too: a 20.3% variant had only 3 wrong instructions, an 88.5% one had more.

## PR 2421: retry2 1535,1810,1827,2849: 7 matches, 1 improved

### Float locals reloaded from memory (00810fc0)
- The original has `cvtss2sd xmm,[esp+N]` on a Vec3 local where ours has `movss` + `cvtps2pd`: define the small callees that run between the local's init and its use in the same file as `__declspec(noinline)`.
- The callees that matter need not take the local's address (here MaxValue, Equal and LengthSquared), and it can need the whole set: L or E alone changed nothing, E+M gave 81.0, L+E+M matched. Sink all subsets.
- Too many hurts: also defining Begin() gave 99.8, Begin() + Direction() 47.8. Leave callees with guessed bodies extern unless a subset needs them.
- A hoisted `Cfg* c = a->cfg;` raised the byte score slightly and was still wrong; `--rank insn` showed the plain form was closer.

### Slots and registers
- 00a607b0: two stack locals in swapped slots can be a use-count tie: the address computation in both arms of a fold-away ternary, `p = n ? ALIGN(buf) : ALIGN(buf);`, adds no code. `if (0) ExtUse(buf)`, refs and self-assigns do not count as uses.
- 00b758af: XUI handle table (0x19872c8): `Entry* volatile g_pages[]` with a named `page` local gives `mov edx,[4*edx+T]; add eax,edx`. A value in ecx where ours uses edx, pushed as the only stack argument: try the callee as a thiscall member on that same value.

### Havok
- 00a607b0: `mov eax,esi` at the end plus `cmp byte [esi],0` after a call is hkBool returned by value: `hkBool hit = vm.query(...)`, an empty hkBool ctor and `return hit`.
- 00a889b0: hkMotionState is 0xc0 bytes; stock order newB(parent, ms), setShape(shape, key), getNewCollisionAgent, plus `J_` on m_createFunc. A load that must follow stores to a fresh local while other loads may still move up: read the value through the pointer just stored in the local, `newB.setShape(child, newB.m_parent->getShapeKey());`, not a volatile read, which also blocks later loads.

### cl 13.10
- 009d8150: a callee-saved swap after an allocation: chain the store, `T* dst = tgt->items = (T*)Alloc(..);`.
- 009d4dd0 (/arch:SSE /Op): `mov ecx,esi` inside one arm means the loop sits in a `__forceinline` helper that takes the pointer as a parameter, plus Tn joins on both header loads. The unused local `BiquadState* pSt = pState;` before the test is needed (15.8 without it), so do not clean it up.

## PR 2420: retry2 1970,1985: 3 matches, 2 improved

### Havok
- 00ac6820: `float end = ...; float start = ...; hkStepInfo step(start, end);` fixes the load order; reading the values in the constructor arguments does not. Port of sister 00b1c860.
- 00615ee0: a callee-saved swap over the whole function (esi/edi) was fixed by naming one call result, `const Vec3* linVel = b->getLinVel(); Vec3ToVec4(&lv, linVel);`. All 11 variants at 100% had it.
- 00615ee0: in the volatile handle-resolve helper, `e.obj = o; unsigned hh = h; e.tag = t;` (handle read between the two entry stores) gives the right store order. A frame 16 bytes short with a handle copy in an `and esp,-0x10` frame: `__declspec(align(8))` on HandleEntry.

### Wwise (cl 13.10)
- 009ad090: the 9-dword argument of 0x98e850 is the 0x24-byte context struct from 009a9010, passed as a temp whose constructor clears only the first field. A byte loaded before a char store through another pointer: the source read it into a local first. Recount the pushes to see which parameter an `[esp+N]` load uses (the event data came from p3, not p2).
- 009ce350: whether the constant 0 or a bool parameter gets ebx depends on use counts; no-code extra uses of a bool copy (`if (!bb) bb = false;`, `if (bb) bb = bArg;`) moved it from 38 to 97. /Oa or /Ow changes how a struct copy into a member array interleaves loads and stores. `res = 3; goto fail;` into a shared cleanup tail is duplicated by cl and gives the separate epilogues. Left: a flag store and the bArg load come one push early in the prologue.

### VC8 (008736b0)
- `Self* sf = ...; const Id* id = &sf->id;` plus an inline getter returning `const Mat&` gives the id spill and `lea reg,[eax+0x90]`.
- Two address registers swapped: a redundant pointer reassignment under a condition already known to be true raised the byte score from 39.6 to 91.5 while the instruction score fell from 92.6 to 88.5, so check both rankings. Left: ebx/ebp swap between &target and &flags.

## PR 2419: retry2 1570,1676,2343: 5 matches

### Port from the matched neighbour
- 00ace0d0: types and helpers of 00acdf40 took it from 6.6 to 96.4 on the first compile (8-byte hkLocalBuffer with a debug-size field, `static __declspec(noinline)` plus a dummy caller, /EHs-c-). The last esi/edx swap: a no-code reload `if (i) e = entities[i];` after the first deactivation-class block (the same line before the constraint count: 66.8%). Do not hand-write pointer increments: cl strength-reduces the plain index loops into the original's pointer temps.
- 00b525c0: `mov eax,K; push ptr; call` to a Havok helper means a file-local static: copy the helper's matched noinline body into the caller's file and cl picks the same registers.
- 009c1650 (cl 13.10): an ebx/edi swap in a list loop: a one-pointer Iterator struct with inline Begin()/End()/operator!=/operator*, not a raw `Entry*`. The matched neighbour 009c16d0 already had this form.

### Havok
- 00a81af0: Havok `operator new` that writes m_memSizeAndFlags, `m_referenceCount(1)` in the base ctor and `__declspec(novtable)` on the bases give the whole allocate-and-construct block of a createXxxAgent function on the first compile.
- 00a81af0: `fstp dword [tmp]; fld dword [tmp]; fcomp` is an explicit rounding, `tol >= (float)(r * k)`, inside one `||` condition. Run constcheck after every x87 match: it showed 100% with 0.1f where the original constant is 1.999f.
- 00a886e0: forwarders to a child shape: `hkTransform` local + setMul, then an `hkCdBody` ctor (parent, then motion), then setShape(child, key): 8.2 to 83.6. Later loads rising above stores to a local that has not escaped yet: `_ReadWriteBarrier()` after each of the two ctor stores.

## PR 2418: retry2 1861,1996: 5 matches

### 8-byte keys passed by value (00489fb0)
- hi/lo in the wrong scratch registers: declare the parameter `unsigned __int64` and join the whole value, `Tn(*(unsigned __int64*)&key)`; joins on the two halves separately never worked. If that then moves a neighbouring volatile reload, use a ref-form store, `{ int& r = f18; r = q->x1c; }`.

### Loops
- 00adee90: zero kept in ecx instead of edi with the array size/data registers rotated: put the end expression in the loop condition with locals in load order, `int n = size; T* d = data; for (p = in; p < d + n - 1; p++)`. `p < d + (n - 1)` and `&d[n - 1]` come out 1 byte short.
- 00622520: an empty counted loop that cl deletes but the original keeps (probably a compiled-out Havok assert): `i = Tn(i) + 1` as the increment keeps it with no extra code.

### Havok
- 00bf5220: x87 fadd operand order in an inlined add4: write it as `for (i < 4) q[i] += a.q[i];`. A param load that belongs in the middle of a prologue struct copy: copy the param to a named local at that point, `V4 v = ..; Rec* r = p; Rec* e = end;`.
- 00622520: addProperty(key, pointer) pushed as `xor ecx,ecx; push ecx; push ptr; push key`: an 8-byte value struct whose ctor BODY assigns `data = (unsigned __int64)(unsigned)p`, called with an explicit `PropertyValue(p)`. An init-list ctor with implicit conversion builds the value in memory.

### /O1 (00b875c1)
- COM pointer copied through eax (`mov eax,[ref]; mov ebx,eax`): `r = Tn(ref)`, with the vtable read through `ref` and `r` passed as `this`.
- Inlining the shared error block at one failure site and letting cl merge it back emits no code but reorders the callee-saved priority.
- A failure ladder where every `jl` goes to one error block: flat `if (hr < 0) goto error;` with the label inside the final `if (hr < 0) { error: ... }`. Nested ifs stayed 14-15 instructions off.

### Open: 00457330
- `int k = *h; WString name(Obj_GetName(k));` puts name in the dead arg-2 slot and fixes all slots (fewer instruction diffs, but 23.1% bytes, so not installed). Only the hidden return pointer differs: the original loads it into ebp at entry, ours reloads it into esi in each arm. cl loads it at the point that dominates all its uses, so there is probably an early use that left no code.

## PR 2417: retry2 1737,1989: 5 matches

### Static helpers
- 00acdf40: stack params all loaded in the prologue, even one overwritten before its first use: the function is a `static __declspec(noinline)` helper with a caller in the same file. An external function loads each param late.
- 00b4a5e0: a function that reads eax/edi at entry and has a local buffer: `static __declspec(noinline)`, a dummy caller with two calls, and /GS-.
- 00acdf40: recompute parameter offsets from the pushes at each load; the old draft had its first four params in the wrong order. This function also needs /arch:SSE2 although it has no float math.

### Use-count ties (00acdf40)
- Find the value first with one real use (`g_x[1] = (int)&param;` in the loop), then a no-code version: `if (i) e = arr[i];` between two uses of `e`.
- Two loop counters with swapped eax/ecx: the statement in both arms, `if (i) { S; k++; } else { S; k++; }`.
- Loop pointer base at +8 instead of +4 for `f(p[i+1], p[i+2])`: read both args into named locals in index order; this also removed a cached zero register across the function (79.9 to MATCH).
- Repeated `& 0x7f` in a max: only the first operand is a named local, `int a2 = a & 0x7f; m = (b & 0x7f) <= a2 ? a2 : (b & 0x7f);`.

### Havok types
- 00b47be0: Havok 4.5 hkPointerMap uses 0 as the empty key (5.1 uses -1). With that, the stock getIterator/isValid/getNext/getKey/getValue inlines give the right code directly.
- 00b573b0: a ctor's `flag = true` byte store scheduled ahead of float fld/fstp copies: stock hkBool with an inline operator= instead of plain bool.
- 00b4a5e0: hkInplaceArray fill: `if (n > 0) { reserve(n); for (i = 0; i < n; i++) ... } m_size = n;`. `[edx+eax]` against `[eax+edx]` in a fill loop that reloads the data pointer: `J_(m_data)[i]`.
- 00ad3f60: frame N bytes short but every local offset right: the last by-address struct is missing tail padding (0x20 here). /GS- alone took this one from 18.3 to 87.5.

### x87 (00b573b0)
- Normalize: the hand-written if/else with `x *= inv` matched; the stock ternary lengthInverse4 + mul4 left one fmul flipped. Test both forms.

## PR 2416: retry2 1439,1478,1990: 5 matches

### /GS- on Havok code
- A Havok or glue function stuck near 10% whose build has a security cookie the original lacks: add /GS- first. That alone took 00a94f80 and 00618a80 to 86-87%.
- I tested /GS- on 893 unmatched Havok files that did not have it: 19 improved. The largest gains not finished yet: 00ad3f60 (18.3 to 87.5), 00abf720 (8.5 to 60.9), 00b525c0 (16.0 to 46.3) and 00a886e0 (8.2 to 26.2) are in batches I have claimed; 00b670f0 (8.4 to 23.8) and 00a607b0 (11.1 to 23.6) are open.

### Struct and store order
- 00a94f80: the "context plus temp buffer" is one 0x70-byte agent input struct. The source order of its four pointer stores decides the load schedule and the registers: of 24 orders only A, B, contactMgr, input matched.
- 00618a80: a zero store that cl moves below the next load stays in place with `{ int& q = m_f14; q = 0; }`; volatile did nothing. A call with `lea eax,[local8]; push eax` whose result is ignored is a discarded 8-byte struct returned by value.

### /O1 epilogue before a cold fallback call (00b92332, was listed as a dead end)
- `bool applied = false; if (ok) { ...; applied = true; } if (!applied) return Fallback(); done: return 0;`. The flag is jump-threaded away. The switch default must still `goto done` (`return 0` there gives 27%).

### Callee-saved registers (0084b010)
- Duplicate a loop test into both arms of a test on the local: `if (best > 0) { if (c == best) r--; } else { if (c == best) r--; }`. cl merges the arms, but the local gains uses. To find which value decides, add a real extra use first, then look for a form that folds away.
- `mov ebp,esi` into the end register at a search-loop break means the source writes the result back into the end variable. `add esi,0xc` before the argument is built: bind the member first.

### x87 operand order in a register-argument helper (00be3960)
- Wrapping an UNRELATED stack pointer in a by-value one-pointer struct fixed three products of another parameter's x field, after about 4500 leaf, join and dummy-ref variants had failed. Sink every subset of wrapped stack parameters early.
- `if (g_eps > lenSq)` gives `fld eps; fld v; fcom st(1); fstp st(1); test ah,5; jp`; `lenSq < g_eps` gives fcomp with test 0x41.

## PR 2415: retry2 1987,1993 + 2075 follow-up: 5 matches

### Wwise AkHashList (cl 13.10): 009a4a10, 009a5480
- A struct returned through a hidden pointer (the iterator from BeginEx): if the callee is only declared, cl assumes the address escapes and writes every field back around later calls. Define it in the same file as `__declspec(noinline)` with its real body. That took 009a4a10 from 24% to MATCH, and 009a5480 matched on the first compile of the same port.
- It also restores the parameter reload on every loop pass and the odd `mov eax,[s]; mov [s],eax` self-copy, without any volatile.
- Shape: End() returns an Iterator with only pItem set; `Erase(const IteratorEx& in)` fills all 4 fields of the result first, then calls RemoveItem and returns by value; RemoveItem reads `next` into a named local before the if/else. No user operator= on the iterator (83.8%).

### Wwise locks and block order (009a5a20)
- The lock pointer saved in its own stack slot comes from a CAkAutoLock with a reference member. With a scoped lock, use one `eRes` plus `goto done` before a single return; `return X;` in the middle made the code 35 bytes too long.
- cl 13.10 block order follows the source: failure branch first (`if (!pItem) eRes = 0x34; else {...}`). `pEnd` cached in a local, with the erase loop advancing the same iterator, gives the original `rep movsd` erase.

### SSE2 normalize followed by a dot product (00866120)
- Hand-made variants had all tied at 88.9%; a random sink mixing normalize form, operand order, joins and Pads found 2 matches in 300: `float inv = J_((float)(1.0 / len)); Vec3 n; n = Vec3(d.x * inv, inv * d.y, d.z * inv); n.x = Pad(n.x);`.

### Havok multi-sphere statics (00a91a60)
- The dispatcher entry offset picks the routine (+8 getClosestPoints, +0xc linearCast). Here setAdd4(rotated, bodyA translation) works in plain form, without the joins 00a91d50 needed.

## PR 2414: retry2 2001,2200: 2 matches, 1 improved

### Havok x87 with a local union or array (00b25b20)
- Test /GS- first when the original shows no cookie (11.8 to 87.2 from that alone).
- Swapped slots between an align(16) vector and an 8-byte union local: put both in one function-scope struct, `struct { __declspec(align(16)) hkVector4 x; hkIntUnion64 mi, ma; } l;`, and pass `l.x` by reference into the inlined helper (87.2 to 98.5).
- The last fadd/fmul operand flips: one copy of the inline helper per call site, then a pointer join on one leaf, `in.m_quad.v[0] + J_(&offset)->m_quad.v[0]`. The full grid on the one wrong sum matched on the first sink (30 of 151 variants, all with a join on that leaf).

### Returned values (009d4ec0, cl 13.10)
- A count or parameter that stays in eax to the end although a loop copies it (`mov ecx,eax`) means the function RETURNS it. Changing void to `return uNumFrames;` finished the match.
- Wwise biquad/DSP loops: `/O2 /Gy /arch:SSE /Op`, the sum split as `s1 = (x+x2)*b0 + b1*x1;`, then the history update, then `(a2*y2 + s1) + a1*y1`, in `if (n > 0) { unsigned c = n; do {...} while (--c); }`. A plain for was unrolled to 1115 bytes.

### Callee-saved registers (0087b8a0)
- One use of the item pointer inside the loop decides its register: defined there and used only in the cold block, it goes to ebp and the length becomes exact.
- To stop cl replacing a copy of an address-taken local with the local itself: `p = *(T* const volatile*)&k;` with k NOT volatile. A volatile k stayed at about 44%.
- Open: a this/node/zero callee-saved rotation, about 3500 variants tried.

## PR 2413: retry2 1946,1992,1997,2003: 11 matches, 1 improved

### /GS- in the first flag sweep (Havok)
- 00b25db0: same source, only /GS- added: 3.1 to MATCH. /GS changes register allocation even when no cookie is emitted. Sign: `mov eax,ecx` for `this` plus an out-param loaded at the top where the original loads it late. Try it on any Havok function with an aligned local or union, and on files noted "code identical, only registers differ".

### Class shape
- 009bc1f0: fields at esi+N, other bases at esi-8/esi-4 and a null-checked `lea eax,[esi-8]; test; je; lea eax,[esi-4]`: the function overrides a virtual introduced by a base at +8. Write the real multiple-inheritance class.
- 00489c90: the 00489e20 shape ports directly (37.2 to 98.3 on the first compile); the last scratch rotation needed three joins together (key.lo, the volatile `rec` read, q->x1c).

### cl 13.10 (Wwise)
- 009a2070: when the original reloads a field it has already tested, write that one use through the full array index (`arr[i].f`) instead of the cached element pointer. It also stops two identical exit blocks from merging. 00993a10 may take the same fix (untested).
- 00997b90: `mov edi,[param]; push edi` instead of `mov eax,[param]; push eax; mov edi,eax`: a volatile read of the param into a local in each branch. Lists: BeginEx/Erase/++ on an {item, prev} IteratorEx.
- 009bc1f0: `mov edx,[f]; shr edx; test dl,1` is a bitfield read through an inline accessor returning `bool`.

### SSE2
- 00959590: a param loaded AFTER a cvtss2sd: write the same quotient twice (`float q = x/dt; float r = x/dt;`). cl merges the copies, but the extra use of dt moves it to xmm0. The copies must have identical form. This sat in the second half of the function and repaired the first half.
- 00959590: `movss [a],x; fld [a]; movss [c],x; fstp [b]` = a volatile store to `a`, then plain `c = x; b = a;`.
- 00bc5d20: `out += v` where the old out.x/y/z are all loaded before the first store: pass the accumulator BY VALUE as the last argument of an inline helper. Inline Cross()/Mul() returning Vec3 through a float ctor gave the original rounding and operand order with no knobs.

### x87 (00a5bfc0)
- `(n-1)+1 >= 4; shr 2` is cl's own 4x unroll of `for (i = n-1; i >= 0; i--)`. One unused `const float& d = m_plane.x;` fixed the fld/fmul order in all five copies.

### Others
- 00b43a50: hkArray copy tail: `int n = other.m_size; m_size = n; T* d = m_data; const T* s = other.m_data;` with an indexed loop gives the `[edx+eax]` countdown. `m_referenceCount++` on a signed short gives `add word ptr [x],1`.
- 005740f0: handle copy in an array operator=: `e.ptr = o; unsigned hh = val; e.id = t;` in that order, then `void* n = o.Get(); Set(n);`.
- 00b8774a (/O1): one struct for the address-taken locals plus an out-param in its own block; the success tail written in both arms adds uses and cl merges the code back. Open: an object pointer reread from its slot where the original holds it in edi.

## PR 2412: retry2 1991,2002: 6 matches

### EH and stack slots
- 0065b7b0: an EH esp-save that will not share a dead address-taken local's slot (frame 4 bytes too big): `__declspec(noalias)` on the out-of-line callee that received the local's address. About 600 scope, iterator and tag variants had failed; with the noalias 129 of 480 variants matched. Worth trying on 0066c030 and 00783a50 (untested).
- 00489e20: an EH state-0 store landing between the two stores of an 8-byte key copy: give the key a user copy ctor and put the next zero field in the init list.

### Loops and calls
- 00489e20: a loop entry `add eax,-1; cmp eax,<zero reg>; jl` is `i = list->Count() - 1` through an inline accessor with the test `!(i < 0)`. Reading the field directly folds to `sub 1; js` and shifts the callee-saved registers (35.7 to 75.2).
- 007fccc0: `mov ebx,[edi]; add ebx,0x18; ...; mov eax,[ebx]; call eax`: both arms call the same virtual with different args and cl merges the tails. Write the two full calls.
- 007fccc0: SetTarget (vtable +0x18) takes 9 args and Make (+0x98) none; the getters in between end in a plain `ret`, so every push belongs to SetTarget.
- 007fccc0: `and al,1; mov [slot],al; mov edx,[slot]` before the next arg's push: `union { bool b; int i; } u; u.b = flag;` passed as `u.i`.

### Registers
- 006320c0: a scratch rotation right after an array index read: join the index itself, `g_users[Tn(*(volatile unsigned*)&p->user)]`; a join on the loaded element does nothing.
- 006320c0: log-level check `cmp [esi+8],eax; jl` needs `int lv = l->cfg->level; if (l->level >= lv)`.
- 00489e20: a rotation can need two joins together (the low key argument plus the first field read after the call). A volatile pointer member keeps the dword load; a plain one narrows to movzx.

### x87 hill-climbing (00c1ee80)
- Keep the best 1-2 configs for EACH set of differing instruction positions, not only the top scores, and cross them over (6, 4, 2, 0 differing instructions in 9 rounds of 240; plain score climbing stalled at 4). Minimise afterwards: the match needed 7 unused `const float&` refs at one position plus two self-assigns.

## PR 2411: retry2 1969,1994: 4 matches, 1 improved

### RTM signature under /O1 (00b9f645)
- After `sub eax,K; jne` (or `dec eax; jne`) the original has `xor eax,eax; inc eax` where SP1 emits only `inc eax`. A byte scan of 0xb74000-0xbaa000 found 3 sites with the xor form and none with the short form. 00b94de0 had the same diff and matched with RTM; 00b9011f shows it too.
- `this` and message data swapped between esi and edi: write the handler as one nested positive `if` with no early exits, storing the result directly in each arm. In XUI /O1 switches use `break` in every case (`return 0` gave 406 bytes instead of 389).

### Register priorities (00781f80)
- Dead aliased store = an extra use without code: `int s1 = slot;` then `slots[s1].value = slots[slot].c;` directly before the real `slots[slot].value = v;`. cl drops the store only after register priorities are set.
- A higher score can hide the wrong shape: one store per arm scored 93.1 with one use too many; the shared store after the if/else scored 65.8 but left only one register pair wrong. Compare which registers are wrong, not the percentages.
- Repeated range tests, `J_(code)` in compares and conditional selects folded too early or left real code.

### Havok multi-sphere family
- 00a91ee0, 00a91d50: ports of 00a91be0/00a91730. The static functions are the agent's vf bodies plus `dispatcher->m_agent2Func[m_agent2Types[typeA][typeB]]` (types at +0x194, funcs at +0x994, entry size 0x14, linearCast at +0xc).
- Last x87 fld/fadd flip in setAdd4: swap the call arguments, or `x = J_(&b.x)[0] + J_(a.x)`.

### Scratch rotation (004b80d0)
- Registers rotated by one after an inlined string release: name the freed pointer in that one release (`long* r = Rc(); Free(r, heap);`). If the helper is used several times, give that one temp its own copy of the type.

## PR 2410: retry2 1716,1924,1925,1999: 8 matches

### Look in ref/havok-5.1 first
- 00acd760: matched on the first compile of the stock .inl body, after about 3000 failed variants. The shift is inside both arms: `if (c) x = (~x) << 14; else x <<= 14;`. cl merges the shl again but the register choice changes. 00aa41e0 has the same body and could take this clean form.

### Ctor store scheduling (008eb3d0)
- `xor eax,eax` before the vptr store and `mov cl,1` before a run of byte stores: write the int zero stores AFTER that run in ref-form, `{ int& q = i78; q = 0; }`. The knob sits below the bad site.
- It needs a flat body: the same stores inside an inline Reset() stayed at 74.2%. Pin by group first (all int stores, all bool stores). Dead stores, volatile and barriers did nothing.

### Wwise audio decoders (cl 13.10)
- 009d7740: `unsigned n = in->uValidFrames;` with no `unsigned short` temp (the temp scored 8%); `pEnd` declared BEFORE `pIn`; return the frame count; a separate `__m128* pOut` copied back after `_mm_empty()`.
- 009d7890: `_mm_cvtpi16_ps` is not inlined (it becomes a call and spills everything): expand its body in a macro with the two zero constants as named locals before the loop.
- 009d7890: the prologue load order follows the statement order of the first field reads.

### Wwise, others
- 009b6080: wrong argument split, as in 009b6140: the vcall takes one argument, the other pushes belong to the next callee (`ret 0x14`).
- 009dd070: loop/erase/SignalIfWaiting helpers from sister 009dc8f0; an AkAutoLock-style RAII object holding `CAkLock&` gives the spilled critical-section pointer. `cl > 0` on an unsigned char gives `test; jbe`.

### SSE2 (005ab770)
- addsd/mulsd destination in the wrong register: make the zero-initialised float operand a one-float struct with its own ctor (`struct F { float v; F() : v(0.0f) {} } b;`). If about 20 expression forms all score the same, sink the TYPE and declaration of the operands instead.

### Merge loops (00b1f2a0)
- Each arm retests only its own bound: an infinite `for (;;)` with a `break` after each arm; `while (b < bEnd)` jumps to the shared test instead. The order of the local declarations decides the pointer setup (the two end pointers last: insn 80.6 to 96.6).

## PR 2409: retry2 1634,1945: 5 matches

### Wrong argument split (009b3230, 009b3300, 009b5fe0)
- `push a5..a1; mov ecx,esi; call [vt+N]; push eax; mov ecx,esi; call X` is `X(this->Vf(a1), a2, a3, a4, a5)`. The callees X (009b93f0, 009b9510, 009b9740) end in `ret 0x14`, which proves it.
- Symptom: exact size with only a 2-3 register rename around the final vcall. Check the `ret N` of the next callee before trying register knobs.

### cl 13.10 MMX constants (009d79e0)
- A constant stored as two dwords and then `movq mm,[slot]` before the loop test: `_mm_set_pi32(K, K)`; `_mm_set1_pi32` gives movd/punpckldq. The line goes after the pIn/pEnd/pOut locals and before the `_mm_set_ps1` lines.

### Duplicated tails (00423760)
- If cl tail-duplicates the wrong one of two inlined copies, the source probably had the common tail written out in both arms and cl cross-jumped it: `if (a) { X; Tail; } else { X; Tail; }`. The same inside the tail: `if (c) { f(); flag = 0; } else { g(); flag = 0; }`.
- For block-layout problems, sink a grid of (outer if shape x tail form x inline-helper form) in one run, ranked by insn (12 of 330 variants matched).

### Slots and scratch registers (0044a4d0)
- Frame 0xc too big because an inlined `throw std::bad_alloc()` temp does not share a slot with a by-ref argument temp in a loop: `__declspec(noalias)` on the callee that takes the temp's address. No source shape moved it.
- Scratch rotation after `new T(*p, ...)`: pass the loaded value through a by-value __forceinline identity or `J_(*p)`; an `int key = *p` local loads it before the allocation call.

### Untested lead for others
- 007d5a60 (56.6%) has the same two tree-walk loops as 007b6800 (MATCH in #2408: in-file noinline InitRange).

## PR 2408: retry2 1957,2006,2021 + 2074 follow-up: 9 matches

### Address does not escape
- 005a4d40, 007b6800: when the original keeps a local's field in a register across calls and ours reloads it, define the callee that receives the address in the same file as `__declspec(noinline)`, with a body that does not leak it.
- `WS r; ...; return r;` with one register (r.s-4) for both InterlockedIncrement and InterlockedDecrement is the same thing, not an LTCG-only shape.
- 007b6800: tree-walk loops over the 0x7b5230/0x7b5250 ranges: in-file noinline InitRange, static Min(), and `if (p->isnil) ; else if ...` in Inc() working directly on the member p.

### References and call order
- 008f0f80 (SSE2): one struct member reloaded while its neighbour stays in a register: a named ref to the member struct (`Vec3& v = vel;`) bound before the loop and used for EVERY read and write. About 6000 variants without it stuck near 50%.
- 004f16b0: `root->Add(Read(...))` loads the vtable slot address before the inner call; `Entity* e = Read(...); root->Add(e);` loads it after, and also fixed the callee-saved registers of the whole function.
- 005a4d40: the order of a local zero store against a string copy (`cnt = 0; r.Init(name);`) also decides whether zero sits in eax or ebx.

### cl 13.10 (Wwise)
- 009bef50, 009a8dd0: a dead `add eax,4` plus a pointer reload around `if (p->arr.Length() == 0) { release p; p = 0; }`: `__forceinline void SafeRelease(T*& p) { if (p) p->Release(); p = 0; }`.
- 009bef50: `dec ecx; mov eax,ecx; test eax,eax; mov [m],ecx`: an inline `RemoveLast() { --size; }`, then a separate `while (size && !flags[size-1]) RemoveLast();`. For a call-argument register, read the param field through an inline accessor.

### Havok
- 00b1f490: a clear loop with `and esp,-0x10` but no aligned slot in use: `hkVector4 zero; zero.setZero4(); *(q++) = zero;` with align(16) and a memberwise operator=. Bitfields: `int w = i >> 5; bf[w] ^= 1 << (i & 0x1f);`. Two ushort loads in the wrong order: swap the declaration order of the int locals.
- 00a61a10: the 00a605e0 recipe (by-value `calcMoppAabb(info)` with its own `offset` local, `Aabb a; a = f();`) matched on the first compile.

### /O1 (00baac56)
- ecx/eax swapped through a loop body: a one-line `__forceinline` wrapper around the 8-argument member call together with `arr[i] = p - text; ... len - arr[i]`; neither alone.
- The dead parameter slot an address-taken local gets can depend on `noalias` on ONE callee: sink all subsets.
- A spilled return code sharing a slot with an ignored out-param is one variable; if it then takes a dead parameter slot, put it in a two-field struct with its frame neighbour.
- The inner `{ }` block around the loop and its locals matters even with no code difference (97.7 without it).

## PR 2407: retry2 1717,2008: 5 matches

### Which call do the pushes belong to?
- 009b6140: `push a5..a1; mov ecx,esi; call [vt+N]; push eax; mov ecx,esi; call X`: the pushes can belong to X, as in `X(this->Vf(a1), a2, a3, a4, a5)`. The bytes are almost the same either way; the only sign was the scratch registers and the push/vtable-load order. Before running knobs on such a swap, check the `ret N` or the matched file of the NEXT callee (009b9510 takes 5 params). About 900 variants did nothing; the right split matched on the first compile.
- 009b6200 is MATCH but has the same call shape and may have the same wrong split (not tested, file not changed).

### Registers
- 0064e0d0: a whole-function ebx/ebp swap was fixed far away, in an inlined ctor at the tail: all three fields read into named locals, with one `Tn()` on the last (70.0 to 99.0). The ctor takes the OWNER pointer (`const Host* h`), not a reference to the sub-struct (adds `add eax,0x158`).
- 0064e0d0: the last swapped pair of loads: a volatile READ of the field that must load first; `_ReadWriteBarrier()` there scored lower.
- 00a40a80: `add ecx,eax` against `add eax,ecx` for `info.ptr + offset`: copy the field of the by-value struct to a named local before the loop (`const T* const data = info.m_data;`).

### SSE2
- 00615450, 006155f0: swapped mulsd roles in a clamp or normalize: write the scale back into an EXISTING earlier float (`maxSpeed = maxSpeed / len; v.x *= maxSpeed;`). A new `scale` local, or reusing `len`, did not match. If every form of the multiply gives identical code, vary which VARIABLE holds the value.

### Havok
- 00a40a80: block helper with `out` in eax: by-value info struct, `static __declspec(noinline)` function and a dummy caller with two calls; the 00a3c3b0 source as template gave 96.7% on the first compile.

## PR 2406: retry2 1968,2016: 5 matches

### cl 13.10 (Wwise)
- 009d54e0: `unsigned __int64 a = p->GetPos(); (unsigned)(a * rate / 48000)` gives __allmul, as in sister 009d59e0.
- 009d7b40: a scratch register set early (`movzx eax,di`) and never reused although cl spills other values: the function returns that value. Adding `return n;` took it from about 8% to 88%.
- 009d7b40: callee-saved registers swapped around an MMX/SSE block: give the block its own typed pointers (`__m64* pIn`, `__m128* pOut`) and copy them back after the loop. `_mm_empty();` must come before the copy-back (last gives 97.8%). About 1,500 variants of other forms had not fixed it.
- Scalar tail: a count-down `while (rem > 0) { ...; --rem; }` stays a plain loop; `for (i = 0; i < rem; i++)` is unrolled 4x.
- Joins on an unsigned short add `neg/sbb/and`: avoid them on 16-bit values.
- Untested lead: 009d7740, 009d7890 and 009d79e0 are the same family.

### x87 (Havok)
- 00a6a480: setMin4/setMax4: write the ternary directly on the members (`x = a.x < b.x ? a.x : b.x;`); min2(float,float) adds an fstp/fld per argument and a jmp (27% to MATCH).
- 00a88c20: `mov ecx,[src]; mov [esp+N],ecx` for the whole block, then fld/fstp to the destination: a local copy made with 4 hkVector4 struct copies, then stored float by float. A loop over a pointer to the locals uses integer registers instead.

### SSE2
- 0054b280: a member load hoisted above the sqrt: copy the member vector into a local after the normalize (`Vec3 a(dir.x, dir.y, dir.z);`).
- 0054b280: mulsd destination in `d.c * inv`: a component read straight from the inline temp makes d the destination, one copied to a named local makes inv the destination. It can be set per component.
- 0054b280: cvtss2sd order of the two leaves of one product: a second name for the scalar (`float inv2 = inv;`) used only in that product.

### Method
- Rank variants by the property that is wrong (list of mulsd dst/src roles, or which register holds a value), not by score: this shows which source feature drives which role, so partial fixes can be combined.

## PR 2405: retry2 2013,2020: 4 matches, 2 improved

### Control flow and dtor locals
- 00744790: `if (a != b) continue;` and a nested `if (!(a != b)) { ... }` are not equivalent when a local with a dtor is in scope. The continue form matched (loop count spilled, wcscpy_s kept in ebx, `xor edi,edi` after the loop). Try it early: about 3000 join, pin and barrier variants stopped at 99.1.
- 008dc3e0: a `return false` block tail-merged into the loop exit: `if (x == 0) { _ReadWriteBarrier(); return false; }` keeps its own epilogue. A barrier at the final return, an inverted if and a goto did nothing.

### Registers
- 005fd010: two values swapped between eax and edi (a loaded word and its masked id): drop the named locals and repeat the expression through a `__forceinline` accessor; cl's own CSE picks the original registers.
- 005fd010: `shr; not bl; test bl,1` is `~(x >> n) & 1` returned as bool; `!((x >> n) & 1)`, `!(x & mask)` and bitfields fold to a plain test.
- 00a4eb10: `add ecx,ebp` instead of lea for `str + pos`: `J_(str) + pos`. Spilled locals follow the initialiser statement order.

### Havok
- 0062cf00: stock hkCharacterProxyCinfo ctor plus getCinfo(info). Ghidra's stack offsets shift after pushes: recompute each `lea reg,[esp+N]` by hand before trusting which field is passed.
- 00b374d0: hkToIntFast (`fstp [t]; fld [t]; fistp`): /QIfist plus `struct FI { int i; float f; } u;` with volatile access to `u.f` gives the right frame and offsets; only the fistp width stays wrong (inline asm in the original). Re-read the member pointer (`m_grid->`) in every expression.
- 00a4eb10: an hkString temp reloaded after `+=`: a dtor-less struct with the same layout plus a release on the saved `char*` (55.6 to 87+). Scope-exit release: a guard struct holding the header pointer. Open: an esi/edi tie in the inlined substr; `J_(cap)` fixes every register but adds a `test esi,esi`.

## PR 2404: retry2 2009,2010: 6 matches

### Havok: rewrite from the stock class first
- The three functions of 2009 were wrong source shape, not knobs: rewriting them from ref/havok-5.1 (real types and inline helpers) matched two on the first compile.
- 00b6fbe0: an unrolled loop anchored at dst+0x18 instead of dst+8: index the output as hkVector4 `out[2*i] = a; out[2*i+1] = b;`, not as one 32-byte struct per iteration.
- 00b1c860: `add esp,0xc` after a cdecl call that pushed 0x10, then `mov eax,esp; mov byte [eax],0`: the next call takes an extra hkBool BY VALUE as its last argument.
- 00a931a0: hkpSimpleClosestContactCollector: the base ctor sets m_earlyOutDistance, the derived ctor calls an inline reset() (m_hasContact, setDistance(MAX), base reset). Gives the single `fld; fst; fstp` with a late vptr store.

### Stack slots
- 00a931a0: timer stamps that all use ONE slot: one function-scope `unsigned ticks; if (0) ExtUse(&ticks);` for all marks.
- 00a956c0: slot order of a small local class against a spilled result: `struct { Cache cache; union { Status status; float distance; } u; }`. Declaration order, dead uses and wrapping only the cache did nothing.
- 00a605e0: `lea edx,[esp+N+15]; and edx,-0x10` is a `char buf[sizeof(T)+16]` rounded up to 16; pass the fields as inline-helper parameters for the load order.

### x87
- 00a605e0: a value kept on the x87 stack across a `rep movsd` struct copy, where ours reloads it: the source value was a separate local sharing the frame slot with the destination struct: `hkVector4 o = info;`, build the temp from `o`, then `dst = temp` (89.4 to MATCH; about 300 knob variants did nothing).
- 00a605e0: `Aabb a; a = f();` matched; `Aabb a = f();` drops the temp copy (12.6%).
- 00a956c0: a struct float compared as `fldz; fcomp [mem]`: `*(volatile float*)&x < 0.0f` restores `fld [mem]; fcomp [const]`.

### Switch arms
- 0062e530: arms cross-jumped into the default return: in one arm name the shifted index (`unsigned index = key >> (32 - bits); return Mat(table[index]);`), keep the other arm as one expression.

## PR 2403: retry2 1986,2011: 5 matches

### Stack frame and scopes
- 00a934c0: a Havok frame 4 bytes too big with rdtsc timers: put `{ }` around the body between the timers so the first stamp and a later local share a slot (92.7 to 100).
- 00ac4820: a timer stamp sharing a slot with a different value in each arm: `union { unsigned lo; hkTime a; } u;`, with the other time read into a named local before `u.a` is stored.
- 00a8b280: hkpShapeContainer::ShapeBuffer = `__declspec(align(16)) char[512]` declared inside the loop, with /GS-, gives the 0x224 frame.
- 00b1eea0: loop-invariant movzx of the same ushort done twice into separate slots plus `and esp,-0x10`: the bounds are copied into two aligned local structs (lo, hi) with every min/max field filled. Fill all of lo, then all of hi (per axis: 10.9%); the loop statements follow the asm store order.

### Shrink-wrapped push
- 0052a040: a by-value class parameter of an inlined helper can move `push esi` up into the prologue. Write the body directly in the function, and keep the copy in stack memory with a plain local plus a dead `if (0) ExtUse(&a);`. A probe printing only the push/pop positions found this in 3 runs, after about 500 variants had not moved it.

### Havok
- 00a8b280: hkpBvTreeAgent loops: index `m_data[i]` again at every use; one `entry` reference for the loop gave 8.2%.
- The getNewCollisionAgent inline with the two `J_` joins from 00a93000 works unchanged in 00a8b280 and 00a934c0.
- 00ac4820: hkStepInfo built in both arms with only the `1/dt` tail merged: `hkStepInfo info;` with an empty ctor and `info.set(start, end)` in each arm.
- Low-scoring Havok functions: check the neighbouring functions of the class first (00ac4c40's types took 00ac4820 from about 6 to 98.5 in two compiles).

## PR 2402: retry2 1954,2012: 5 matches

### Use-count ties
- 00617e20: a no-code extra use for an unsigned value tested against -1: `x >= (unsigned)-1 && x == (unsigned)-1`. cl folds it to one `cmp x,-1; jne` but x gains priority; the reverse order does nothing.
- It can overshoot and swap another callee-saved pair; fix that pair with a separate join (`flags[Tn(p->shape->type)]`).
- Diagnostic: a variant that adds one real `test reg,reg` but gets every register right means one fold-away use is missing.
- When a join fixes one spot but breaks another, go back to the plain source: the 98.0% file was a dead end, the plain 95.2% base matched.

### Havok
- 00a93000: hkpCdBody::setShape stores m_shapeKey BEFORE m_shape; read the key back through the copy (`newBody.m_parent->getShapeKey()`).
- 00a93000: the collector's vtable store comes before the flag clear only when `m_earlyOut = false` is in the DERIVED ctor. The timer end label is "lt".
- 00a91900: last fld/fadd order in an inlined setAdd4: swap the call arguments (`setAdd4(translation, tb)`) before trying joins.
- 00a3c3b0: callers doing `sub esp,N; rep movsd; mov eax,X; call` pass one N-byte struct by value plus a register argument: `static __declspec(noinline) f(Info info, float* out)` with a dummy caller.
- 00a3c3b0: inline `fnstcw; or 0xc00; fldcw; fistp qword` = `/O2 /Gy /fp:fast`; `-a * (double)n / b` keeps fimul then fdiv, a float or int n reorders it. A named `int range = 1 << bits;` used in both the product and the compare fixed the register assignment.

### Others
- 009d59e0: cl 13.10 emits __allmul instead of mul when one operand is first stored in a 64-bit local (`unsigned __int64 a = p->GetPos(); a * rate / 48000`); casts inside the expression give mul.
- 00728c10: `ret 4` returning the old count, inlined grow, `mul/seto/neg/or`, then an element copy = `Vec<T>::PushBack`: copy the template from 004ba7d0 and change only T.

## PR 2401: retry2 2014,2018: 5 matches

### Register ties and pointer joins
- 00807790: two pointers fighting for one callee-saved register: first add real uses through distinct globals to see whether it is a use-count tie. A no-code extra use: read the member in both arms, `float z; if (A()) { if (B) return r; z = v->z; } else z = v->z;`.
- 00b1a360: a scratch-register rotation through a whole x87 function was fixed by one value join on the last call argument, `J_(e->m_contactMgr)`.
- Array copy loop that should reload `data` first when the vec is embedded at a big offset: `J_(&vec)->SetSize(n)` and `J_(&s)->Resize(..)`; no volatile needed.
- Pointer load between an fld and its fstp to a local: `T* __restrict cp = &arr[i]` together with `J_(&ce)->field`; neither worked alone.
- `add eax,0xb0; push eax; add eax,0x40` instead of two leas: a named pointer to the enclosing sub-struct, passing its two members.

### x87
- 00a6c1a0: `fld [this+N]; fmul [idx*8+table]; lea`: bind the table entry as `const hkVector4&` (stock setMul4), not `const float* e`.
- `fldz; fcom st(1)` with the zero reused in the else arm: `(0.0f < dt) ? 1.0f/dt : 0.0f`; `dt > 0.0f` reloads fldz.
- 00c0a580: Havok solver functions 00c08xxx-00c0axxx: port the matched sister's stock setMul4/add4/horizontalAdd3 form first (5.4 to 93.3 in one compile). For the remaining flips: a sink of singles, then hill-climb rounds of 200 variants from several seeds (the match grew from a 98.1 seed, not the 99.5 one), then subsets of the winner to minimise it (11 knobs to 6).

### Reading the call shape
- 005591c0: `mul; seto; neg; or` around operator new[] is VS2005 code; the file carried a wrong COMPILER 1310 line. Recount argument slots after each push.
- 00807790: `lea edx,[tmp]; push edx; mov ecx,X; call G; mov ecx,eax; call F; mov ebp,eax` is `p = x->G()->F(&tmp)`, with F returning its out pointer.
- A zero store landing inside an index computation: name the index first, then store, then use it.

## PR 2400: retry2 1951,2038: 6 matches

### Copy from a matched sister first
- 00a91730: hkMultiSphereAgent family: port of 00a91be0. processCollision adds the rotated offset to the transform translation (+0x30) and to both swept centres of mass (+0x40, +0x50); spheres are indexed by `agents->m_key`; the agent pointer advances in the loop. Matched on the first compile.
- 00b66420: struct block and inline hkVector4 helpers from 00b66260.

### Index searches and copy loops
- 00a89ea0: write the search as an inline helper `for (..) if (match) return i; return -1;` (goto form 75.2%, `r = i; break` 17.6%). The difference showed far away, as the register of a later vcall object (esi instead of ecx).
- When knobs and call-site shapes all give the same score, change how the index or pointer used there is produced.
- 0042b570: two incrementing pointers in the original against one pointer plus a dst-src delta: join on the source increment, `src = J_(src + 1); ++d;`.
- 0042b570: the implicit operator= of a struct holding an array of a type with a user operator= is called out of line; __forceinline versions still gave the delta form.

### Float constants and x87 order
- 0050f9f0: `fld dword [const]; fld st0; fmul [x]` with the constant loaded first is an `extern const float`, not a literal. Try this before /fp:fast.
- 00b66420: length3() loading y,x,z where the original loads x,y,z: a self-assign `v.y = v.y;` on the local just before the call.
- 00b66420: setAddMul4(a, b, s) with the first product's operands spread out: wrap the scalar argument, `Pad(p - q)`.
- 00b66420: `test ah,0x41; jne` with `fsubrp` came from `relSpeed < impulse`; `impulse > relSpeed` gives `test ah,5; jp`.

### /O1 stack slots
- 00ba61ea: an out-count lands in the dead `count` parameter home only when it is addressed relative to the neighbouring one-pointer local.

## PR 2399: retry2 2022,2025: 3 matches, 2 improved

### Havok character states (0x00b65xxx-0x00b66xxx)
- 00b66260: `/O2 /Gy /EHsc` without /arch:SSE2, with the struct block copied from the matched sister 00b65da0 (hkCharacterInput, hkCharacterContext, hkMovementUtilInput): 98.4% on the first compile, two field offsets left.
- `context.setState(...)` is a member of the first stack parameter (`ecx = [ebp+8]`), not of the state's `this`.
- An align(16) hkVector4 gives the `and esp,-0x10` frame; a field-by-field operator= gives the fld/fstp copies.
- An inline `length3()` = `sqrtf(dot3(*this))` stored in a float local reproduces the spills around the _CIsqrt call; follow it with `addMul4(s, v)` written as `x += s*a.x`.
- `fld qword [10.0]` shared by two products: `(float)(a * 10.0)` with a double literal, passed as arguments to an inline `set()`.

### Others
- 00a5e060: passing hkStridedVertices BY VALUE fixed the parameter spill slots.
- 00900070: when a merged remove block lands in the wrong place, make each remove arm its own `if` with `continue` (no else-if).
- 00ab9d30: this is stock Havok getBinormal; the remaining lea index constants look like the RTM compiler, which was not available here.
- 009427d0: open: a per-branch call (the original shape) loses ebx to the constant 1 on a use-count tie.
- 005f55a0: open: the original forwards the static ZeroVec y load from the guard-init store; about 150 shape variants did not reproduce it.

## PR 2398: retry2 2029,2041: 3 matches, 3 improved

### Flags lines can be wrong
- 00ac5d30: a Havok file with an old "/arch:SSE2" FLAGS line but x87 asm: /O2 /Gy and a matched sister of the same class matched on the second compile.
- 00b20e50: /QIfist always emits `fistp qword` (int, long, short, char, unsigned all tested). `fistp dword` with no fldcw is Havok's inline-asm hkToIntFast, so this function cannot reach MATCH without inline asm; the rest is the stock routine.

### SSE2 loads and compares
- 004f9c30: member loads the original reloads on every loop pass (ours hoisted them): read them through `const T&` references or inline helpers taking `const Vec3&`; alias-killing stores did nothing. When the original converts the RIGHT operand of a double compare first, write `d < x`, not `x > d`. A 0.0f loaded with movss from .rdata instead of xorps is an `extern const float`. Dot-product leaves loaded in the wrong order: identity wrappers on one leaf of term 2 and one of term 3 together (6 of 96 variants); single-term grids miss this.
- `(a <= b) ? 0 : a - b` versus `(a > b) ? a - b : 0` decides which arm is the fall-through.
- 00771390: a float compare done with comiss needs the length as an inline function returning float (`Len2(dx,dy,dz) < 4.0f`); an inline `(float)` cast is widened back to double.

### x87 loop base pointer
- 00a45810: cl picks the strength-reduced base pointer (out+8 versus out+0x18) from how the default-value stores are written: stock hkVector4 member helpers (chained setZero4, set(0,0,0,1), setAll(1)) instead of plain field stores. `do {} while` behind an early return gives je; a `for` loop gives the original jbe.

### Chained knobs runs
- 00692da0: knobs went 63.7 -> 71.6 -> 74.4 -> 86.9 over three runs, each started from the previous best; a singles+pairs join sink on the accessor reads then gave 92.3. Open: a c-string/b-string ebp/edi swap.

## PR 2397: retry2 2046,2047: 2 matches, 3 improved

### cl 13.10 (Wwise)
- 009a0cc0: a record pointer biased by +4 (IV = &rec->field1, then [p-4] for field 0) is an indexed array off the base, `((Rec*)(out+3))[k].f = ...; k++;`, not `Rec* r; r++` (79 -> 98.7 in one sink). `this` kept in a callee-saved register while `this+0x28` is recomputed with lea: break the CSE with joins (`J_(this)->Begin()` on the second loop, `J_(buckets)[0]` in Begin). `cmp edx,-1` on a loaded value followed by `add ebx,0x50`: name the array pointer first. The last store/lea swap closed with a ref-form store.
- 009bb160: two adjacent bool bitfield stores are combined into one read-modify-write; a join on one splits them. Open: register order of the combined form.

### Block placement
- 00a51710: one fail block inline after the call (`je fail` from bind, fall-through from listen) is two separate `if (x == -1) { close(); return 1; }` statements, which cl merges. `a == -1 || b == -1` moves the block to the function end.

### Dead stores that must stay
- 0061bff0: a dead store to an aligned local vector stays only when the copy-out is a member `operator=` copying all 4 components followed by `m_vec(3) = w;`; copying 3 components by hand lets cl drop it. The addMul4 loop as `(*this)(i) += r * a(i)` fixed the w-term roles (14 -> 96.6). Open: dot3 mulsd destination roles; named locals, a 72-form leaf grid and accumulation forms all leave them.

### Open: twin family 00a8d380 / 00a8d560 / 00a8d770
- All three stop at about 97.5 on the same difference (a childBody parent store and vtable load scheduled after two other stores). Statement order, ctor forms, restrict/noalias subsets, pointer joins and flags are no-ops.

## PR 2396: retry2 2030,2040: 4 matches, 1 improved

### align attributes cost a register
- 0084e570: a volatile handle copy that needs an 8-aligned slot (frame with `and esp,-8`): `__declspec(align(8))` puts it in the right slot but takes ebp away as a general register. A union with an `unsigned __int64` member gives the same alignment and keeps ebp.
- A switch case whose stores come out in the wrong block order: list the plain case first (`case 6: case 9: mode = 2;`), then `if (R == 0) mode = 2; else mode = 4;` in the next case; cl merges the two `mode = 2` blocks. Barriers and goto forms did not do it.

### `sub reg,1` versus `add reg,-1`
- 00701480: `count - 1` computed from a register that already holds a value is always `add reg,-1` (25 shapes). `sub reg,1` with no reload comes from reading the count through a named pointer local declared inside the if (`PtrVec* v = &lights; for (; i < v->count - 1; i++)`), which also fixed the lea-first register choice in the loop body. A volatile read gives `sub` too but adds a reload.

### Callee-saved swap between this and a pointer parameter
- 007073a0: a volatile by-value pointer parameter (`Sink* volatile c`, found by knobs vol in one round) fixed a this/parameter ebx-edi swap; the parameter is read from its stack slot each time in the original anyway.

### Havok
- 00a5b050: copied from matched sister 00a719d0 (stock form 99.1 on the first compile); one unused `const hkReal&` before add4 fixed the last fadd operand order.
- 00b6e4f0 (open): x87 rounding temps pick between the dead home slots of register-held parameters in an order no source form changed.

## PR 2395: retry2 2057 + 2089 follow-up: 4 matches

### Pool::Add grow-by-1000 family (recipe, ported to the twin on the first compile)
- Loop index in the wrong callee-saved register (edi versus ebx) when extra uses, statement order and named locals do nothing: an address join on the read inside the loop, `J_(&arr.data[j].ref)[0]`, moves the register and keeps the pointer induction variable (`J_(arr.data)[j]` also moves it but turns the IV into an offset).
- `mov esi,[data]; add esi,off; mov [esi+K],1` instead of a SIB store: `J_(&arr.data[i])->SetRef()` in the inline Set.
- Loop 1 as `E& d = arr.data[i]; if (d == e)`.

### Where an inlined helper ends (Havok x87)
- 00bf0370: plain loads of fields are never moved across an inlined helper, so loads sitting between a helper's last add4 and horizontalAdd3 mean the helper ends before horizontalAdd3, which the caller does. Turning helper-local vectors into caller-owned `hkVector4&` out-params flips x-component fmul/fadd order; the last flips fell to unused `const hkReal&` refs plus one self-assign, found by staged random sinks of 1 to 3 knobs.

### Frame alignment and a free ebp
- 00786780: `push ebp` after `and esp,-8` plus a cached zero in ebx means ebp is free for allocation. An explicit `__declspec(align(8))` on a local blocked both; without it the __int64 compare still gives the alignment (33.9 -> 99.2). vector clear() calling memmove through the IAT needs /MD. The free loop's load order follows iterator declaration order (`e = end()` declared before `it = begin()`).

## PR 2394: retry2 1982,2059: 4 matches

### A volatile read turns stack packing off
- 006ff620: the draft's volatile read of a flag turned stack packing off, so the EH lock object could not take the dead slot of a parameter (frame 4 bytes too big). `int en = enabled; _ReadWriteBarrier(); if (en == 0)` keeps `mov eax,[..]; test eax,eax` with packing on; the natural source order then matched.

### x87 order inside an inlined mul4
- 00b3b000: `fld s; fld st0; fmul [m]` versus `fld m; fmul st,st1` did not respond to any form of the mul4 itself (64 forms: loop, unrolled, leaf forms, hkSimdReal). It was fixed by no-code self-assigns on the vector's components BEFORE the scalar is computed (`n.x = n.x; n.y = n.y; n.z = n.z;` in the vector's own block; x alone gave 97.3, then y and z).

### Stock Havok forms
- 00a6e480: hkTransform::setIdentity is setZero() with sequential `x = 0; y = 0; z = 0; w = 0;` stores, then the three diagonal ones; a chained `x = y = z = w = 0` stores w first, which fits only the translation. halfExtents setSub4+mul4 come before center setAdd4+mul4.
- 00a60da0: a value loaded early into a callee-saved register but stored late is a by-value argument of a forceinline init helper (arguments are evaluated first). One ref-form store (`{ float& q = scale; q = off.w; }`) closed the prologue push scheduling; run knobs right after the structural fix.

### Open
- 00a62400: whole-function esi/edi swap is a use-count tie on the key value: one real extra use gives exactly the original prologue, but cl folds every redundant form before it counts uses.

## PR 2393: retry2 2050,2053,2062: 3 matches

### noalias again
- 0055ddc0: a whole-function ebx/ebp swap that one extra real use flips, but that no fold-away use, join, order or helper shape moves, was fixed by `__declspec(noalias)` on the out-of-line callee that gets a local's address. Third function this week with that cause: sink noalias subsets early. Where it is not the cause the code does not change at all (004c9bd0: b/key swap untouched by every subset).
- A `find()` sret temp that would not pack with a spill slot: a ref-form store (knobs pin) inside the inline helper that later writes the iterator.

### SSE2 versus x87 for one double
- 00852990 (/arch:SSE2): a double difference that only feeds a stack argument is done in x87 (fld/fsub/fstp) when it is a named local. Written inline in the call argument with only the left operand named (`Run(.., t, now - m_88, s)`) it is movsd/subsd.
- `fld [m]; fstp [slot]; fld [slot]; fstp [esp]` for a float argument is a named `float t = p->f;` local.
- Two identical reset tails that cl cross-jumps into one are kept apart by one `_ReadWriteBarrier()` in one of them.

### Ported twin ctors
- 00ae33d0: take the stores from the original asm (the twin's offsets were wrong), then run a sink that moves blocks of 1 to 3 consecutive statements to every position: it fixed the order of the immediate byte stores in one run (4 of 1142 variants).

### Open
- 00b9cbc9 (/O1): `m_src[j]` compiles the same in every index form; none caches `j<<3` in a register as the original does.
- 00560770: this versus loop pointer callee-saved tie; only a real extra use of `this` flips it.

## PR 2392: retry2 2060,2065,2083: 3 matches, 2 improved

### Frame slots: the fabs temp and timer stamps (Havok)
- 00a7c300: the `fstp [slot]; fld [slot]` after `fabs` is the inline `fabsf` return temp, which gets a slot of its own. To give it a named home: `t = (float)::fabs((double)v);` into a field of ONE function-scope `union { unsigned lo; float f; }` that also holds both timer stamps, with `x = t; _ReadWriteBarrier();` per component so the store is not removed. `t = fabsf(v)` into the union keeps the compiler's own temp and costs a second round trip.
- A function-scope stamp marked address-taken gets its own slot; block-local stamps pack with compiler temps. Slot choice follows use weight.

### Constants and stores
- 00bc9290: `movss xmm,[c]; cvtps2pd` on 1.0f (where a literal folds to a double) is an opaque `extern const float`: 45.5 -> 86 with that alone. Two double members updated in place came out with both stores at the end; ref-form updates on BOTH (`{ double& q = m_e0; q = q - dt; }`) gave load/store/load/store.
- 007759d0: a double member copied with movsd and spilled with x87 (we had those reversed) came from an inline accessor `double Now() const { return time; }` used at both sites; a named local did not do it.

### Havok getChildShape
- 00a643c0: `test key; js` is `if ((key & 0x80000000) == 0)`, not `(int)key >= 0`. A load scheduled early into a callee-saved register is a named local (`const int striding = part.m_vertexStriding;`). The last x87 operand flip closed with a pointer join on one leaf (`vf0[0] * J_(&m_scaling.x)[0]`; 9 of 50 leaf variants matched).

### Refcounted string dtor
- 0045e690: `Free(p - 4, g_heap)` where the original loads p before the global needs an inline helper `FreeBlock(void* q) { Mem_FreeOrRelease(q, g_heap); }`; that alone fixed the tail register rotation (80.1 -> 99.8 in one compile). Open: the `erase()` sret temp shares a slot with a different local than in the original; a union with placement new cannot be used for an object the original registers with EH. A forceinline wrapper around vector::erase inlines the whole erase body.

## PR 2391: retry2 2066,2067: 4 matches, 2 improved

### x87 operand order: a full grid on the one wrong product
- 00b42680: one fld/fmul operand order in a cross-product row resisted dummy refs, self-assigns, pointer joins and random leaf-form sinks. It closed with ONE full grid on that product: 6 forms per operand (plain, `operator()`, an identity wrapper, `J_(&v.c)[0]`, `*J_(&v.c)`, `J_(&v)->c`) times both operand orders, 72 variants in one compile; 2 matched (the swapped order with `J_(&v1.z)[0]`). The same forms mixed at random over all rows never matched.
- 00628960: the stock Havok source took it from 10.1 to 99.6 on the first compile; a dead align(16) local gives the `and esp,-0x10` frame; swapped first loads in lengthSquared3 were fixed by named locals in reverse order (`hkReal fy = y; hkReal fx = x;`).
- hkRotation::isOrthonormal returns hkBool by value: `ret 8` is sret plus epsilon.

### cl 13.10 (Wwise)
- 009cde30: separate epilogues of the form `mov edi,K; mov eax,edi` come from `res = K; break;` and one `return res;`, not from `return K;`. A while loop rotated by hand (`if (c) do {...} while (c);`) gives the original bottom test. Six zero stores through `xor ecx,ecx` (not a callee-saved zero) are a `memset` of a slot struct. /G7 gives `add x,1` where the original has inc/dec: no /G7.
- 009d6eb0: `mov ecx,[x+0x1c]; shr ecx,6; test cl,1` is a 1-bit bitfield read through an inline bool accessor (`test byte [x+0x1c],0x40` otherwise). `wchar_t` is not built in under cl 13.10: `typedef unsigned short wchar_t;`.

### Other
- 00bd2840 is its twin with some steps cut: the twin's source matched on the first compile.
- 00b75dca (/O1): a loop over a separate pointer copy (`unsigned short* d = s; ...; s = d;`) fixed the register assignment (96.6 -> 99.6). Open: `movzx` versus a 16-bit load in the loop body.

## PR 2390: retry2 2070,2076 + follow-ups: 5 matches, 4 improved

### Identify the stock routine before tuning
- 00a62e30 was a misported twin with wrong offsets; identified as hkListShape::getAabb and written in stock form it matched on the first compile. 00b1b160 matched on the first compile after porting the matched sister 00b1e8e0. Check the neighbouring hk_ files for a matched sister with the same body.
- Byte-sized `shr cl,N; and cl,1; mov [slot],cl` flags plus a `setne` before an index are stock hkBool locals (decodeVertexId), not ints. `getVertex(1 - isBaseA)` folds to `3 - (b != 0)` times 16.
- A callee that returns hkBool through sret where the caller tests the stack temp (`cmp byte [esp+N],0`): `void f(hkBool& hit, ...)` with a local hkBool; by-value hkBool made cl test `[eax]`.
- constcheck catches `!= 3.40282e+38` where the original constant is (double)FLT_MAX: write `3.402820018375656e+38`.

### Switch tails
- 008a4980: a shared tail right after the jump-table dispatch, with the other cases jumping back to it, is the same forceinline helper called per case (`case 5: return Try(q, o5);`); cl merges the copies. cl then copied the helper's null test into the last fall-through case; listing the unused cases explicitly (`case 2: case 3: case 4: case 6: return 0;`) stopped that, and `if (o) {...} return 0;` in the helper gave the block order.

### x87 operand order (Havok)
- The twin's no-code hacks do not carry over. Write the natural rows, run a random sink of dummy refs, then a second sink of leaf forms (`J_(&leaf)[0]`, `(*J_(&leaf))`) on the row still wrong (00ac0db0: 20 of 158 matched). In 00a65c10 the setMul4 y/z order moved only with leaf forms inside a per-site copy of the helper (`s * Pad(a.x)` with `s * J_(&a.y)[0]`): singles first, then hill-climb one or two flips.
- A loop with the counter kept as `mov eax,[i]; sub; test; mov [i],eax; jge` is `for (...; i--, out++, ids++)` with all increments in the header.

### Aliasing follow-up (sisters of 00816c00)
- noalias helps only where an out-of-line callee receives a local's address AND registers are still wrong (00812600: `Iter::operator=` receiving the local iterators fixed the option registers). Where registers already matched it changed nothing, and the older hacks were still needed.
- 00812de0: a `float w = weight;` copy shared by two return arms caused a this-reload rotation; one copy per arm fixes it.
- 00815ad0: `align(16)` on a local array plus a volatile array elsewhere shifts frame slots; `align(8)` and a plain array kept in memory by a dead `if (0) ExtUse(arr)` restored the slot.

### cl 13.10
- 009ab6a0: a 2-case switch gives dec/dec; `cmp 2; jne; cmp 1` is an if-chain. Open: which return block gets the duplicated epilogue (barriers, goto placement, enum types, return forms and /G5 /G6 /G7 /Ox all unchanged).

## PR 2389: retry2 2072,2103 + 2091 follow-up: 5 matches, 3 improved

### cl 13.10 follows definition order
- 009d41a0: addss/subss operand roles AND the order of spill stores follow the order in which the locals are DEFINED, not operand order in the expression and not first use. Moving `float fPhase = ...; float fStep = ...;` below `float* pOutStart = pOut;` fixed both at once (98.6 -> MATCH in one sink). Sink definition positions before any other knob. /Op changes nothing here.
- Clamp `(iNext < (int)n) ? (unsigned)iNext : n` gives the branch form; an unsigned compare gives cmovae. `(u / 16) * 16` keeps shr/shl where `(u >> 4) << 4` folds to `and`. Typed `__m64*` / `__m128*` loop pointers with indexing reproduce the original induction-variable spills (009d7f00).
- 009a9010: `xor ebx,ebx; mov bl,[m]` is an unsigned char member passed to an unsigned char parameter (an unsigned int parameter gives movzx). A call whose stack cleanup was 0x14 too large had a wrong argument split: the inner call's plain `ret` showed it took no arguments. A ctor with `ref = 0` stored first is a body of assignments, not an init list. One join on a call argument fixed a whole-function callee-saved swap.

### Aliasing decides reloads and callee-saved registers (follow-up to the noalias lesson)
- In random noalias-subset sinks over all extern callees, only the ONE callee that receives a local's address changed anything (sret `Find` in 00662ff0, `Remove(const T&)` of an address-taken local in 00636250); every other callee and all restrict variants gave identical code.
- 00662ff0: the original reloads a field of the sret result after one block of calls but not after a later call. Form: leave the sret callee plain (the local escapes), put `__declspec(noalias)` on the later callee, and assign the same named local again after the block (`unsigned i = idx.v; ...; i = idx.v;`). 89.0 -> 97.1, one instruction left (the reload is scheduled before two loads instead of between cmp and jl).
- After adding noalias, re-sink the earlier source forms: in 00636250 it first dropped the score to 28%, and a different branch-copy form on top of it then beat the old best.

### Havok x87
- 00a5bd80: an operand used twice must not be a named local under /fp:precise (`hkReal delta = ...` adds a rounding store); write `(a - b)` twice and cl keeps it in a register. A class with a vptr and align(16) members pads the vptr to 16. A float-wise `operator=` gives fld/fstp copies.

### Other
- 00bb4cf2 (/O1): "default if zero" as `x = s->f; if (!x) x = K;` merges into one register; testing the field again (`if (!s->f) x = K;`) keeps both stores and the reload order.
- 00580480: a loop counter kept in memory needs only a dead `if (0) ExtUse(&i);`; the entry `jmp` past a parameter reload is cl's own rotation of a natural for loop (no volatile parameter). A join on the InterlockedDecrement argument in the string dtor made ebp cache the import pointer.

## PR 2388: retry2 2108,2121,2709: 4 matches, 1 improved

### A callee-saved swap that is alias-driven
- 00816c00: an ebx/ebp swap over a whole region was not a use-count tie (one value needed 4 to 5 extra real uses to flip, the other never flipped). One `__declspec(noalias)` on the out-of-line member that receives a local's address (`bool& special`) and returns by sret fixed the whole swap AND moved a `special = false` store to its place between the vcall setup and the call. Method when the use counts are far off: sink random noalias subsets over every extern callee (60 variants, 20 fixed the registers) and rank with a probe that prints which register each value gets. An earlier "early bool compare" hack was covering for the alias problem and came out; the natural `if (targetEntry != currentEntry && dist > 10)` is right.

### Two hacks that cancel
- 00812040: the draft was 13 bytes short because a volatile array turned stack packing off and a shrunk buffer size made up the frame. With the true struct size (0x6618) and no volatile the frame is exact. A plain double copy `time = g_clock->time` is fld/fstp; `double now = g_clock->time; time = now;` gives the movsd pair. Obfuscated-value reads: a helper taking `const unsigned& v` keeps both loads of the same field and lets cl compute `~mask` once; a by-value helper merges the loads and uses a callee-saved register. A cold `h = 0` block after the return is the ternary form `h = e ? e->handle : 0; if (e) Inc(...)`. The whole-function callee-saved rotation: joins on the helper RESULTS (`J_(R4(base))`), and an earlier join had to be removed for the last flip.

### Frame slots (Havok)
- 00a75de0: an sret hkBool stuck in the lowest slot moved once it was built by placement new into an aggregate (`struct { char p[3]; hkBool hb; }`, byte at +3 as in the original) placed right after the stamp union in ONE local struct. A function-scope `union { unsigned lo; hkReal f; }` holds both timer stamps, with the inline helper's float locals that share the slot passed in as `hkReal&`; a second union field fixed the last swap of two x87 slots. The earlier dead `ExtUse` knob then came out. Scope changes on the stamp and the early-scope bool form did nothing here.

### Other
- 00a615b0: a dead `mov word [x],dx` before byte writes `mov [x],dh; mov [x+1],dl` is `union { Word w; Byte b[2]; }` written as `v.w = value` and then byte by byte. x87 struct copies as fld/fstp need a float memberwise `operator=`. A named row pointer outside the loop (`const Byte* tri = indices + index*3;`) fixed the index register setup.
- 00b117e0: joins on BOTH by-value wrapped stack pointers gave the original `push ebx; mov ebx,[ebp+0xc]`; the old draft had a wrong cross-product sign. Open: x87 operand order.

## PR 2387: retry2 2005,2110: 5 matches, 1 improved

### Flags can hide the real problem
- 00820e90: the file said /arch:SSE /GS-, but its subsd/comisd mean default /arch:SSE2. x87 zero reuse after `Value() != 0.0f`: a flat chain of early `return 0.0f;` keeps the compare's fldz on the stack to the end; nested if-blocks lose it. cl merges two identical if/else arms and deletes the branch test (15 bytes shorter); the original layout comes from writing the same test differently in each arm (`if (!f) return s;` / `if (f) {} else return s;`).

### Aliasing and loops
- 00558b40: writing a member through a local pointer (`int* hw = &highWater; *J_(hw) = ...`) makes cl assume it may alias a later field, so that field is reloaded and its compare/store kept. A down-counting copy loop `for (i = n; i != 0; ) { --i; d[i] = s[i]; }` gives `sub edx,1; test; jne` and drops the separate `if (n != 0)`.
- 0064cf00: pointer arguments passed as `const int&` (the matched sister's `PushBack(const int&)`) put the temp store right before the call, after the lea/push; a named `Msg* m = ...; f((int)m)` keeps the null-check merge.
- 00b27380 (from the first attempt; the match is a port of 00b27ec0, PR 2484): a compare value kept in a register for `test cl,1` needs an explicit loop variable (`unsigned v = p[1].m_value; while (n > v) { ...; v = p[1].m_value; }`); forward sweep loops whose exit store goes through the pre-increment pointer are in current-pointer form (`while (x > p[1].v) { p++; ... }`); `ushort -= 1` next to an int delta made cl cache 0xffff in a register (an `int delta` fixed it).

### cl 13.10
- 009b57c0: a value spilled right after its load is a volatile local written by a `ReadTo(dst, p, size)` helper (with `T v = Read()` the store comes after the pointer update). A byte read passed to an `unsigned long` parameter gives `mov dl,[esi]; movzx edx,dl`; a bool parameter gives setne, a char parameter a stack round trip.

### Temps and ctors
- 00710580 (rewritten from the asm, 7.0 -> 99.0): where one temp pushes the ctor's eax and the others re-lea their address, that temp's class has an out-of-line ctor and the others an inline `{ Assign(c); }`; this also fixed the frame slots. A refcounted-string dtor that loads the string before the heap global: `Free(s - 4)` through `inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }`. Open: a 6-instruction eax/ecx/edx rotation at two argument leas that about 330 variants (joins, accessors, named versus inline, declaration types) leave untouched, which points at a class shape or callee signature difference, not a knob.

## PR 2386: retry2 2104,2107: 6 matches

### Dead stores move scheduling
- 00ac8010: `pop edi` landing one store too early in a dtor epilogue came from a dead vtable store: the sub-objects are a derived class with its own inline virtual dtor (`struct D : Base { virtual ~D() {} }`). The store is removed, the scheduling effect stays.
- 008fbd40: an 8-byte Id copy left as dead stack stores (frame 8 bytes bigger) needs an address-taken temp inside the inline setter (`Id t = v; id = t; if (0) ExtUse(&t);`); every copy-ctor or by-value form is elided. A parameter stored to a slot at entry and reloaded later is an address-taken local copy. `cmp [ch+4],eax; jl` instead of setge: a forceinline bool written as `if (a||b||c) { int lv = o->level; if (level >= lv) return true; } return false;`.

### Havok x87
- 00a80fb0: `distSq < radiusSum*radiusSum` matched only with a NON-const `hkReal radiusSum`; a const one rounds the square through a stack slot and flips the compare. Radii re-read in the contact arms go through the earlier shape locals, not `body.getShape()` again.
- 00b6ed70: a class with a vptr and an hkVector4 member needs a separate `hkReferencedObject` base, otherwise cl pads the vptr to 16 bytes and every offset shifts by 0x10. Rows of the FPU `_setMul3` as `for (int i = 0; i < 3; i++) t(i) = r(i,0)*v0 + ...` fixed most x87 operand orders (operand swaps and accumulators are canonicalised away). `addMul4(chassis->getMass(), g)`: naming the call result first gives `fld g.x; fld mass`. Last flips: random sink over per-site helper copies with leaf forms `J_(&r)->operator()(i,2)`, `J_(&r(i,2))[0]`, `r.getColumn(0)(i)` plus two unused `const hkReal&` refs (2 of 240).

### Wrong routine
- 005fa840: the old draft was a different routine. Counting the 6 cdecl args from the esp offsets identified it, and the matched sister 005fa120 ported directly (first compile).

### Handle check followed by a second Resolve that reuses the handle (00515360, also 00448d10 in #2423)
- `HandleEntry e; ((volatile HandleEntry&)e).obj = o; *(volatile unsigned*)&e.tag = t; u64 a = *(u64*)&e >> 32; u64 b = h; r = 0; if (a == b) r = e.obj; return r != 0;` gives both the load order and the reuse (`mov eax,ecx`). A volatile READ of e.tag stops cl from reusing the earlier load of h; volatile stores do not.

### /GS shadow copies (008fbd40)
- A param that must load late from its own arg slot in a /GS function: declare it `unsigned` and read it at its use, `*(const Id*)*(volatile unsigned*)&id`. An address-taken or volatile-read pointer param gets a shadow copy instead. The key variant showed 25.7% by bytes but 98.8% by instructions: use `sink.py --rank insn`.

## PR 2385: retry2 2246,2570: 2 matches

### A frame where nothing shares a slot means stack packing is off
- 00694860 was at 99.9% for 46 compiles with one row left: the EH esp-save temp shared the `this` spill slot instead of the slot of a literal argument temp, and the frame was 4 bytes short. The original frame has five unshared 4-byte slots (this-spill, temp/esp-save, and three named ints). That is the signature of stack packing being OFF, not of a live-range conflict: with packing on, cl always merged the spill with the temp or the esp save whatever the source form. The cause was a volatile re-read of a lazily created pointer inside the lock (double-checked locking: `p = *(LogSlot* volatile*)&s_pA;`), which changes no other instruction.
- With packing off, a named struct is placed after the this-spill and a literal temp before it, so the slot struct built earlier to compensate had to go: three separate function-scope ints (`int c; int a; int b;`) give the original order (struct + volatile 99.3, scalars + volatile MATCH).
- The EH esp-save temp only ever shares with a compiler temp or the spill, never with a named local or a struct field: the argument stays a plain literal (`BeginJoin(1, ...)`).
- Earlier steps on the same function: `mov al,[m]; test al,al` instead of `cmp byte` from an inline `bool Presence() { return viaPresence; }`; a callee-saved tie between two pointers broken by a redundant same-value reload behind a test the branch already makes, in ONE branch only (in both it over-corrects); an argument that is loaded and stored after other argument pushes set inside the call through a forceinline `int* Ptr(int& d, int v) { d = v; return &d; }`.

### Cold block order follows cross-jumping
- 004f89b0: the order of the cold return blocks after the epilogue followed cross-jumping, not source position; moving a label or a flag changed nothing. Writing the shared tail twice (its own copy in the earlier branch, as the `if` arm of an if/else) let cl merge the main blocks and keep the earlier copy's cold block first. If that copy ends in `continue`, cl keeps the wrong copy in the main layout.
- Testing a call result directly (`if (recurse(...)) return true; else if (visit(...)) return true;`) instead of through a `bool hit;` local also fixed the SSE2 dot load order at the top of the function. An inline accessor `Tree::Child(i)` on the recursion arguments and one advance site fixed the whole scratch rotation (random sink over per-site forms: plain / accessor / join / named local). The joins tuned for the old shape all had to come out again; the final file has none.

## PR 2384: retry2 2217,2367: 1 match, 1 improved

### xmm naming of constants in a ctor: a dead-store group
- 0081f470: which xmm register each SSE2 constant gets does not depend on use counts; it follows which constant is stored FIRST in source. The zero constant needed xmm0 without its real stores moving early. Fix: wrap one whole group of fields (six floats the body sets to 2.0f) in a member struct whose ctor zero-initialises all of them. Those zero stores are dead and removed, the register naming stays, and the store schedule is unchanged (93.2 -> 98.5). A dead zero store on a single field did nothing in 154 variants (one-field member ctors for each of 31 floats, and a first body statement), and wrapping the other groups did nothing; only that one group worked. Before that: body stores in plain member (address) order with base-class fields last, and the element temp inline in the call (`recs.resize(7, Rec(1.0f))`, shape of sister 0081c8b0). The last flip closed with a second ref-form pin from a random pin-subset sink (1 of 111). A probe that prints each variant's xmm-to-constant sequence ranked better than scores.

### Frame layouts
- 00664580: to read many frame layouts in one compile, put every variant into one .cpp as separately named functions, build once with /FAs and read the `name$ = off` lines. An 8-byte local struct kept its slot under every change tried; split into two 4-byte scalars it enters the use-count ordering. A dead `volatile unsigned x = 0;` shares a slot with its neighbour (its lifetime ends at the store). `VOL_(x) = 0;` on an already-volatile variable still moves the store. Open: slot order of the two halves below `result`.

## PR 2383: retry2 2082,2918,3028: 2 matches, 3 improved

### Compare polarity and bool forms
- 00bc94a0: SSE2 `comisd eps,x; jae skip` (NaN enters the body) is `if (!(x <= eps))`; `eps < x` is canonicalised back to `comisd x,eps; jbe`. `mov eax,1 / xor eax,eax; test al,al; setne cl` then `xor al,cl; je` is `bool b1 = F(a) ? true : false; if (b1 ^ (F(b) ? true : false))`; `!=` gives cmp/jne and moves the shared return block. x87 `fabs; fstp [t]; fld [t]; fstp [t]` (two float roundings after one fabs) is `<math.h>` `fabsf(v)` on a float variable holding an x87 call result. A double compare constant 3f847ae140000000 is `(double)0.01f`, not 0.01.

### Havok
- 00ab29e0: `mov ecx,[mem]; test ecx,ecx; je -> xor esi,esi` is the null check of placement new (`new (memory) T(pos, rot)`); every case shares that null tail, and the x87 min/max branch `if (max*0.8f < min)` sets the order of the jump targets. Field offsets all 4 too high on a class with a vptr: the pad already counted the vptr.
- 00b36c30 and 00b353f0 were rough drafts; both are now rewritten as the stock MOPP queryRec machines with the real assert strings and line numbers and the case order taken from the asm blocks. 00b36c30 needs a shared split tail (`offL = 0; offR = commands[3]; commands += 4;`) that cl copies into each case; `sub ebx,1` in one case comes from entering that tail with `commands -= 1`. The merged `return false` block sits where the source puts the split's return, so two cases `goto` it. 00b353f0 is plain x87: `fstp [t]; fld [t]` pairs are named float locals; `fiadd` is a float + int term; a command load in both preheader and latch is `for (int c = *p; !flag; c = *p)`. Open on 00b353f0: the K-DOP table addressed as `[8*idx + this]` (struct, 2-D, flat and reference forms all give `[ebp+8*idx+disp]`). A masked per-instruction probe ranked variants far better than byte scores on these two.

### cl 13.10
- 009d87c0: a forceinline block helper taking dst by value and returning it keeps dst in memory and the step index in ebp; a `short*&` or `short**` parameter is optimised back to an enregistered dst. Open: stack slot choice and frame size (instruction score 63 -> 79).

## PR 2382: retry2 2092,2144,2195: 5 matches

### x87 versus SSE2 for one double subtraction
- 0084b4b0: under /arch:SSE2, a double subtraction whose only use is an x87 compare against a call's st0 result is done in x87 (fld/fsub/fstp), whatever the flags or storage class. The SSE2 form (`movsd xmm0,[a]; subsd xmm0,[b]; movsd [spill],xmm0; ... fld [spill]`) needs the LEFT operand read into a named double local first: `double now = g_clock->time; double elapsed = now - *lastTime;`. Naming both operands gives `subsd xmm0,xmm1`, which is wrong. The loop alignment difference went away once the code before the loop had the right size.

### A join on a call ARGUMENT
- 00616c70: a vptr in edx instead of eax right after a call was fixed by a value join with a cast on that call's argument, `Convert(J_((int)ci.m_motionType))`; joins on the result, the stream pointer or the call chain did nothing, and the store-order barriers used before became unnecessary and were removed. A load/store pair that should be two loads first: `const T* __restrict p = f();` on the returned pointer.

### Timer stamps
- 00b19cd0: a hoisted TlsGetValue before `test result` means both timer marks sit inside the `if (result)` arm with one more after it. One function-scope stamp for all marks but the last, and the last in `union { unsigned lo; float t; } u;` with `const float& timeToAdvanceTo = u.t;`. Stamps sharing one function-scope variable made cl jump one `return result` path into the other's epilogue (a 6-byte jae); one `_ReadWriteBarrier()` before one of the two returns stops that. An instruction score of 99.5 with 4 extra bytes points to an epilogue merge, not a slot problem.

### Twins need their own knobs
- 00b3b2e0: the old file copied the wrong component in a helper `operator=` (`v[2] = o.v[3]`). Porting the helpers of the matched twin 00b3abf0 fixed that and the normalize form at once; the remaining dot3 term order needed a different leaf than the twin (`J_(&a)` on the x leaf here, the y leaf there) with all three self-assigns after normalize3: one random sink over leaf forms, self-assign subsets and their position found it (7 of 200).
- 00b65a80: x87 order of addMul4 across three sites: one helper copy per site plus three unused `const float&` refs in the first copy.

## PR 2381: retry2 2080,2096,2541: 5 matches, 1 improved

### Keeping a compare after stores without a barrier
- 00647e70: a compare that cl hoists above this-> member copies stays after them with a pointer join on the read, `if (J_(this)->state != 0)`. It adds no code and, unlike `_ReadWriteBarrier`, does not drag the /GS shadow parameter stores up. A lazy-log global load that belongs between an inline helper's out-of-line call and its trailing store: split the helper at the call site (`li->Id::Generate(); logger = g_B; li->text[0] = 0;`). `static` on the global or `__restrict` give the same load order but swap callee-saved registers. Multiple inheritance: MSVC lays a polymorphic base out first but still constructs bases in declaration order (`struct D : Index, TextValue` with `virtual` on TextValue gives store order value, text, vptr). Dead stores to a temp are kept when one volatile STORE follows the temp; a volatile read or an earlier volatile store does not keep them.

### Misidentified Havok routines (all three of batch 2080)
- 00bd6cc0 is the ShapeCaster ctor: 16 SSE2 float loads then stores is the stock hkTransform copy ctor (four `const hkVector4 r = getColumn(i)` locals; the implicit copy gives `rep movsd`). A 64-bit property argument pushed as `xor ecx,ecx; push ecx; push esi` is a POD hkSimplePropertyValue with no user copy ctor (with one, cl builds it with `sub esp,8`). One vptr store per subobject needs a `__declspec(novtable)` base plus the stock ctor chain calling the inline virtual reset() directly. /EHsc, not /EHa.
- 00bdc550 is `hkpWorldLinearCaster::linearCast` (8 args): an early zero store was the hkpCastAabbInput ctor; declaring castInput before `path` placed it.
- 00a875c0 is `hkpListAgent::processCollision`: `lea [4*n+0x14]; and -0x10` is `hkLocalBuffer(size+1)` through allocateStack; matched on the first compile with helpers copied from 00a49120.

### Timer stamps and x87 slots
- 00b58220: rebuilt from an empty stub as stock code (94.9 on the first compile). Each timer stamp in its own block (`{ unsigned lo; if (0) ExtUse(&lo); TIMER_MARK(..., lo); }`); the stamp that shares a slot with a float: `union { unsigned lo; hkReal factor; } u; const hkReal& factor = u.factor;`. A slot struct `{posA; dpos}` gives the 16-byte slot map; the setMul4 fld flip it causes goes away with one no-code self-assign (`s.dpos.x = s.dpos.x;`) before a per-site setMul4 copy. The union only matched after an earlier self-assign was removed again: re-sink older knobs after each structural fix. A negation written `setMul4(-1.0f, v)` gives `fld qword -1.0`.

### cl 13.10
- 009e50b0: gains copied into a local array wrapped in a local struct (`struct { float g[5]; } cs;`) give the original 0x34 frame (10.6 -> 48.3); `float fIn = *in++;` keeps the copy as movss. Open: xmm/gpr allocation in the 5-tap loop.

## PR 2380: retry2 2094,2299,2750: 4 matches, 1 improved

### Removing a named local
- 00600080: the largest gain (89.3 -> 97.5) came from REMOVING a single-use named local (`int tile = map->ids[t.area];`) and writing the read inline in the index expression; the named local had pushed tile into eax and the manager pointer into esi. A `mov ecx,[ecx]` reload before a call is a volatile read written inline at the call (`(*static_cast<TileManager* volatile*>(g_world->manager))->Set(...)`); a named local for it dropped the score to 44%. Three inlined copies of one loop rotated differently: identical per-site copies of the helper let shape changes be applied per site. Inside the loops rotation was fixed by shape, not joins (`unsigned* pp = n->packed; unsigned packed = *pp;`, a named compare value, and the compare written in the operand order of the asm). Argument rotation needed joins on BOTH arguments together; the last rotation needed a join on the inner pointer (`*J_(g_world->manager)`), not the outer value.

### Wrong helper code
- 00b3abf0: the old 88.1% file had a wrong dot3 term (`v[1]*a(2)`); fixing it dropped the score to 80.3 but was required. Then: no-code self-assigns one per component around normalize3 (singles sink, then subset sink) for `fld st0; fmul [m]`, `J_(&a)->v[1]` on one dot3 leaf, and `int res = 0;` instead of an uninitialised `int res;` used with goto, which fixed the reload order at the loop-exit merge.

### cl 13.10 flags
- 009d4ba0: /G7 makes cl 13.10 emit `add/sub reg,1` for ++/--; an original with inc/dec has no /G7. Without /Op cl 13.10 reassociates float sums (a 4-term biquad came out with one temp register instead of two); /Op keeps source order, and then the result register follows which subexpressions are named locals and where the statements sit (sink over named-subexpression subsets plus statement placement).

### Havok
- 00a6df20: stock `hkpShapeCollection::getAabb` (setZero4, getFirstKey/getChildShape/getNextKey on the container base) matched in 2 compiles. A timer rdtsc stamp declared inside the timer macro block shares its slot with a spilled pointer local; a function-scope union of the two kept the pointer in memory.
- 00a88440: Havok 4.5 hkMotionState is 0xc0 bytes (16 more than the 5.1 header): pad with `int[4]`; a char pad turns on the /GS cookie. A struct of locals in the original slot order fixed the frame. Open: bodyA.m_shapeKey is loaded before the child-shape load in the tail (about 300 variants; same family as the open leftover in 00a8d770 / 00a8d560).

## PR 2379: retry2 2087,2316,2464,2652: 5 matches, 1 improved

### Port the matched sister first
- 00b36550: third machine of the same Havok MOPP file; it matched on the first compile of a port of 00b368b0, changing only the skip cases, the case order (taken from the asm block order) and the assert line. The old file also had wrong assert strings and wrote the hit before the grow check: read the real strings from the exe before tuning.

### One cause behind two symptoms
- 00895eb0: "global field kept in a register" and "two stack slots swapped" were one problem. Read the field once into a named local (`int na = g_NoTeam.a;`), compare against the local, and assign the same local again at the point where the original reloads it after a call (`na = g_NoTeam.a;`). The slot swap came from the register choice and went away with no slot struct.

### x87 frames and constants (Havok)
- 00b15450: two vectors with non-overlapping lifetimes share one slot only when each sits in its own block scope. `rot^T * v` needed `col0.x*v.x + col0.y*v.y + ...` leaves; the stock `r(0,0)*v0` form gave the wrong fmul operand order.
- 00b23d00: `mov byte [slot],0; push dword [slot]` is a by-value empty functor (`KeyLess()`) passed through an inline `quickSort(arr, n, less)`. A loop counter landing in a parameter's home slot: use ONE named local for both the zero and the sentinel pushes, which gives the counter its own slot.
- 00bdc760: `fld qword` of a value that is exactly a float can be a plain float literal: x87 /O2 promotes float constants in float expressions to double. A `fst qword` spill of an unrounded common subexpression needs its two uses written with DIFFERENT conversions (an inline by-value parameter and an explicit `(hkReal)(t+a)` cast); identical conversions are merged as a float. A clamp with a cos call in each arm must be an explicit if/else at the call site. A strength-reduced induction base (`&e.f04` versus `&e.f08`) moved only on dropping the `Entry& e = table[i];` reference and indexing `table[i].f` directly.

### Frame slots
- 00649b90: a named local never shares a slot with an inline-return temp, even of the same type; one function-scope union holding both does it (frame 0x40 fixed). Slot order of address-taken locals follows reference counts taken AFTER optimisation: references, pointer locals, forceinline helpers and joins fold away and do not change it; only real code does. Run knobs as soon as the frame is right (a join on a varargs log argument gave +4.7). Open: union slot sorted before three time sret slots, one eax/edx swap, one `add esp,8` placement.

## PR 2378: retry2 2085,2098,2293,2585: 4 matches, 2 improved

### An early constant load is a dead store
- 00693370: a constant loaded far above its first use (`mov eax,0x80000000` right after a vptr store) comes from a DEAD store. cl removes the early store but leaves the register load where the store was: here a member's ctor sets a pair (hi=0x80000000, lo=0) and the outer ctor body sets it again. The removal needs no volatile store or barrier between the two stores; cl also drops the LATER store when it holds the same value as an earlier one.
- Raw `*(T*)(p+off)` stores in a long ctor get grouped by source register. Writing them through small struct helpers called on cast pointers, `((KP*)(p+0x12e0))->Init()` (as in sister 00638370), keeps source order with no volatile; ref-form pins `{ int& q = b; q = K; }` on one store per helper fixed the last two orders.

### Frame slots
- 00b66aa0: the code was already right; only frame slots and error-tail merging were off. The stock hkErrStream is 0xc bytes (earlier files used 0x18). Tails stop merging when `lea ecx,[out]` offsets differ, so the merging fixed itself once the slots matched. Where HK_WARN errstreams share slots with other locals: build each with placement new in a union field of that local's slot struct and call the dtor explicitly; write `new (mem) T(...); T& out = *(T*)mem;` (using the pointer returned by placement new keeps it in a register and adds moves).
- 00bdb5c0: an sret hkBool tested as `cmp byte [esp+N]` is a named local; where the original reuses that slot for later x87 spills, end its scope early: `bool ok; { hkBool hit = f(); ok = hit; } if (ok)`. Stock x87 helpers copied from matched 00a69530 matched the inverse-transform rows on the first compile; re-read `m_input[castIndex]` at each use instead of a ref local.

### Other
- 0061fa40: `cvtsd2ss; cvtss2sd; sqrtsd` is the sum of squares stored to a `float` local before `(float)sqrt((double)l2)`.
- 00b65430: a common block after a switch with no variable for its data pointer can be identical per-case tails that cl cross-jumps after register allocation; write the tail in each case (an explicit common tail shifts registers). The merge only happens once both tails use identical scratch registers. A spilled int whose low byte is tested later is an int result narrowed to char (hkBool forms add setne). Open: one TLS index register in one case (instruction score 98.8 on an uninstalled variant; about 1,000 variants identical).
- 00b2a620: `int v = 1; if (!c) v = f();` and `if (!c) v = f(); else v = 1;` give completely different whole-function register allocations.

## PR 2377: retry2 2084,2256,2993: 3 matches, 2 improved

### Alias knowledge, not scheduling
- 007fca00: an x87 load placed one step "too late" (radius fld after the z loads) was not a scheduling problem: stores into a local whose address goes to an out-of-line callee blocked the following loads. `__declspec(noalias)` on that callee (or `__restrict` on both object pointers) fixed it; self-assigns and reshaping the local did nothing. Open: a vptr loaded before the argument math (original: after the last push, reusing the pushed register); inline wrappers, base-class upcasts and joins over 24 sites do not delay it.
- 00a3fd70: `1-t` hoisted out of the loop with `t` reloaded from its own slot after a call means `__declspec(noalias)` on the callee that received `&delta` (19 -> 56 with stock setInterpolate4). An induction pair spilled next to pointer registers is a pointer-increment loop (`src0++; src1++;` with `out[i]`), not index form. `fld st0; fmul [m]` versus `fld [m]; fmul st,st1` per component: random per-component leaf-form sink, then a full sweep of two components with the rest fixed. A dead `hkReal om = 1.0f - delta;` is required (commented in the file).

### By-value struct arguments and zero stores
- 00b59160: a by-value 8-byte struct argument built as `sub esp,8; mov eax,esp` needs a user copy ctor on the struct (18.8 -> 97 from that alone). Four zero stores in descending order are the chained `z[0]=z[1]=z[2]=z[3]=0`. The stock loop-form mul4 flipped an unrelated later `fadd` operand order; the unrolled `v[0]*=s; ...` form fixed it.

### Wrong code and variable reuse
- 004791f0: the old file had wrong code (an extra store, a wrong ctor argument). `add eax,2; push eax; mov esi,eax` versus `lea esi,[eax+2]`: the wcsrchr result is written back into the same pointer variable (`fileName = path; path = wcsrchr(path, ...)`).

### SSE2 plane rows
- 00542480: here the by-value `Transformed()` sister shape is wrong (adds a temp copy, 21%); keep the in-place transform. Row forms (accumulator, one double expression, plain float, chosen per row) fall into a few score groups; the best combination raised the instruction score but lowered the byte score, and unused `const float&` refs on that base then lifted both. A base can be worth taking at a lower byte score.

## PR 2376: retry2 2088,2089,2091,2426: 3 matches, 4 improved

### Port the sister, and read the frame size
- 00b368b0: the stack difference was a struct size error. The original frame (0x214 = 512 buffer + 12 stream + 8 local) only fits an 8-byte Query, so the old `volatile property[4]` and align(8) were wrong. The join and byte-composition forms of the matched sister 00b361b0 carried over unchanged. `add eax,-0x30` versus `sub eax,0x30`: write the result into a separate variable (`key = cmd - 0x30`); writing back into `cmd` gives `sub`.
- 00a8d770 is the twin of 00a8d560: porting the sister took it 10.1 -> 97.8 in one compile. Both share one open leftover (m_parent store and vtable load order before getContainer); ctor forms, store order, barriers, noalias/restrict and 270 join/order variants do not move it.

### Misidentified Havok routine
- 00b47f10: `ret 0xc` (3 args) and a 0x30 section header identify stock `hkBinaryPackfileReader::loadSection`; in stock form 6.3 -> 94 in 3 compiles. Success path falling through with the failure return last: `if (nread == size) { ...; return OK; } return FAIL;`. In the hkArray dtor, `hkDeallocateChunk(T* const& p, ...)` with `getInstance()` in a named local keeps the count in a callee-saved register across TlsGetValue; the plain `T* p` form does not. Header fields loaded before a `&&` chain and then passed as arguments: read them into named locals before the if.

### Helper identity and joins
- 00bed4d0: an x87 address-sum order (base+jOff versus jOff+iOff) responded to no address form; a double join on an unrelated pointer, `J_(J_(s->values + 1))`, fixed it. The tail matched only when it used the same inline `s->limit(i,j)` helper as the loop, not a cached reference.
- 00636250: an address-taken local (later passed by const&) is reloaded from memory after every call. Where the original keeps it in a callee-saved register, a branch-local joined copy `T* pl = J_(x);` does that (a plain copy is propagated away); the constant 1 that cl had cached in that register then disappears as well (49.4 -> 94.7).
- 00662ff0: a 12-byte struct copy as movq + dword where the original has three dword moves needs a memberwise `operator=`; `unsigned i = J_(idx.v)` for the index, with one use left reading the sret field fresh so it reloads after the calls.

### cl 13.10
- 00a10960: `comiss x,c; ja` clamp is `if (!(s > -1.0f)) s = -1.0f; else if (!(s < 1.0f)) s = 1.0f;`. `m_fSum -= *p; ...; m_fSum += r; *p = r;` through a named `float* p = &arr[i]` changes the addss operand roles; indexing twice does not. Open: the preheader loads the scale before -1.0f; it does not follow first-seen source order (named constants in both orders, helper arguments, extern/static constants, 210 variants).

## PR 2375: retry2 2516,2609,2728: 1 match, 2 improved

### A rotation's source sits above the first bad site
- 00b361b0: an ecx/edx and eax/edx rotation through many switch cases (PROPERTY16/32, setProperty, the error block) came from ONE block just above the first bad site, the PROPERTY8 case. One value join there, `J_((unsigned)commands[-1])`, fixed everything after it; joins at the bad sites and at about 20 earlier sites did nothing. Diagnostic: an unrelated form in one block that uses one register fewer moved all later blocks, which located the cause.
- Byte composition `(c1<<24)+(c2<<16)+(c3<<8)+c4`: every plain arithmetic form becomes the same Horner chain (about 100 tried). The original `(hi<<16)+c4+(c3<<8)` order needs named locals, an in-place `c4 += hi`, and joins, with the join INSIDE the shift: `c3 = J_(c3) << 8;` works, `J_(c3 << 8)` does not.
- A 100% check.py result still had two wrong assert strings (message text and the `.\collide\mopp\machine\hkMoppFindAllVirtualMachine.cpp` path); constcheck caught both.

### Layout before tuning
- 0064a9e0: every slot offset was off by 4 because a struct member belonged at +0x68, not +0x64. An sret temp shares a spill slot through `union { Client* old; int res; }` plus `new (&u.res) Res(f())`; do not declare a matching placement `operator delete` (adds an EH cleanup state, +29 bytes). `int lv = p->cfg->level; if (p->level >= lv)` gives `cmp [p+8],eax`. Open: msg/addr in ebp/ebx instead of ebx/ebp through the whole function. It is not a use-count tie: about 16 extra real uses are needed to flip it, extra stores of every other live value do nothing, and about 450 far-site join/named-local variants leave it alone. Measuring how many extra uses a flip needs tells a tie (1 or 2) from a real priority gap, where no-code use knobs cannot help.

### Constant kept in a register
- 007bacb0: the 5 missing bytes are `mov ebx,1`: the original keeps the constant 1 in ebx for an EH state store, a push and the static-guard `or [g],ebx`. cl registers a constant only from 4 dword uses in the live region; a byte `test` does not count. One extra real use (a global store, or a second static guard) brings it back, but no fold-away form did: named constants, duplicated arms, extra EH objects with empty dtors and helper-wrapped statics all fold before uses are counted. Also here: `lea eax,[ecx+4*eax]; mov ecx,eax` before a thiscall needed TWO joins together (on the compared count and on the element address cast through unsigned); a guard dtor reloading the global as `mov eax,[g]; lea ecx,[eax+N]` is `J_(g_manager)->sync.Leave()`; reading the EH funcinfo first avoids guessing hidden EH states.

## PR 2374: retry2 1512,1636,2028,2692: 9 matches, 1 improved

### Wrong code that scored higher
- 0053a920: the old file read `e->color[9]` (offset 0x64) because that scored higher. With the offset fixed, the real cause showed: in an x87 inline-ftol colour pack the order of the float-to-int conversions follows leaf identity, not source order (40 OR-tree forms gave identical code); reading through a local `float* c = e->color` gives the original order.

### Register rotation
- 00494190: a 1-byte length difference (`mov ecx,[abs]` instead of the short `mov eax,[abs]`) cost 45 points of byte score. A named local for a call argument (`int c = o.list.count;`) plus one value join on the copied node pointer inside the `new Node(...)` argument fixed the whole eax/ecx/edx rotation.
- 007f41f0: a whole-function callee-saved swap was fixed by one value join on a far-away post-increment of a global, `i = J_(g_nameCount++)`, found by knobs after about 300 hand variants near the diff had done nothing. CRT calls through `call [IAT]` need /MD. An inline `operator=` silently stopped being inlined once the function grew, making a variant look better than it was: mark such helpers `__forceinline` before comparing variants.
- 00992080 (cl 13.10): a callee-saved rotation was a use-count tie, located with one extra store to a distinct global per candidate; no-code fix: read the type into a local and test it twice (`if (t == 0x5011 && t == 0x5011)`).

### Havok signatures
- 00a966f0: a `(struct of 4 pointers, entry, mem) -> mem` routine dispatching through the table at +0x994 is the stock hkAgent3 create on an hkpAgent3Input with `hkpCollisionDispatcher::getNewCollisionAgent` inlined (copied from matched 00a8e630). Before the rewrite, 230 join/order/use-count variants left the esi/ebp choice unchanged.
- 00a96920: four return temps in separate slots where the original shares one: the getter returns the 8-byte struct by value, with a user copy ctor so it goes through sret and not edx:eax.

### cl 13.10
- 009e42b0, 009e4350: a prefetch loop showing `shl reg,2` and a `mov/dec/mov` memory counter needs /arch:SSE; /arch:SSE2 gives `add,add` and `sub [m],1`. Both ranges using the same count and offset registers means ONE count variable reused for both; separate locals move the whole allocation. The twin was a straight port.
- 0098b9a0: a by-value struct built from parameters: the computed field (`m.f4 = !p2`) first, then a sink over every permutation of the other stores (1 of 720 matched).

### SSE2 matrix product (open)
- 006cb0d0 (new source, 99.2%): only mulsd operand roles and first-pair term order differ. The roles behave like a global hash: a Pad on one output changes roles in other outputs, so one-output-at-a-time sweeps fail; a whole-function random hill climb over per-leaf Pad forms and operand order went 92.7 -> 97.3 -> 99.2 and then stalled at three outputs across about 9,000 more variants (accumulator rows, `__restrict`, address joins, regular Pad patterns, store order). Loop forms do not unroll at 3x4. A per-output probe that prints the product sequence was more useful than the score, but it must also check store order before a search may permute statements.

## PR 2373: retry2 1965,2192,2242,2523: 5 matches, 1 improved

### Identify the stock Havok routine and its real signature first
- 00a91be0: it was misnamed. `ret 0x14` means 5 arguments, so it is linearCast, not getPenetrations; rewritten in stock form (hkMotionState copy, `_setRotatedDir` + `setAdd4`, `hkCdBody(parent, ms)` storing m_parent before m_motion, spheres indexed inline with no hoisted pointer) it went 8.4 -> MATCH in 3 compiles.
- 00a96050: a tail reading `mov eax,[ebp+8]; mov byte [eax],1/0` in both arms is an hkBool returned BY VALUE (hidden sret pointer, also returned in eax), not an `hkBool*` out param; that also fixes where the byte store is scheduled. `add esi,0xc` with the dims read through it is one embedded struct member passed by reference to the stock gsk init helper, not field-by-field copies. With the sister's init order (zero first, zero last) and `__restrict` on shapeA: MATCH in 3 compiles.
- 00b419b0: an hkSimdReal struct passed by value but a plain `hkReal dinv` drops a struct copy and gives the right x87 stack shape. A compare constant that is exactly a float value written as a double (2^-69) is narrowed to a float compare by cl; a non-const `static double` (or `extern const double`) keeps the `fld qword`; `static const double` is narrowed too, and a rounded literal scores the same but has the wrong constant.

### Twins
- 0089b630: the 0082c230 form (real `std::map`, one volatile store of the last global to turn stack packing off) matched on the first compile.

### Load order and compares
- 00444680: copy the handle into a named local first (`Handle h = s->f20;`), then the global into a named local (`Svc* sv = g_svc;`), then call the inline helper by value. Copying inline in the argument (`Lookup(g_svc, s->f20)`) loads the global after the copy stores and leaves later scratch registers one step off. `sete` versus `neg/sbb`: an inline `IsOn()` returning `x == 1` gives neg/sbb; a named int and `f != (q == 1)` gives xor/cmp/sete.
- 00499d20: `mov reg,[m]; test reg,reg` where cl emits `cmp [m],0` is a volatile read of the field (the frame already has stack packing off). A wrong loop rotation came from a fused read-modify-write (`add [edi+edx],1`): `Chunk* c = &chunks[j]; c->flags = J_(c->flags + 1);` splits it. Key store placement before a by-ref call: name both values in the inline insert helper and pass the named key to BOTH callees (96.0 -> 98.8). A join inside an inline accessor (`return J_(&chunks[i]);`) moved insn from 82 to 94. The real `std::list` is wrong here (11.8%, list pointer spilled). A 1-byte encoding difference dropped the byte score to 69% while insn rose; the next base was picked by insn. `addr % 0x50000` is wrong (the original re-reads addr after the lock and reuses the quotient): the hand-written `addr - i0*0x50000` is the shape. Open: the imul placed after the chunks load (4 insns).

## PR 2372: retry2 2031,2069,2074: 3 matches, 3 improved

### Look for a sister or the stock source first
- 00473960: a scratch-register rotation that 78 join variants left identical matched straight away by copying the wide-string class of sister 00474380 (`long* r_ = Rc(); InterlockedIncrement(r_);` named in the inlined AddRef) and writing the path combine as `WS operator+`.
- 00b65220: a stock Havok rewrite (hkBool sret, a float local that cl rounds with fstp/fld, `setInterpolate4`) went 26.5 -> 99.6 on the first compile; one no-code self-assign `v.y = v.y;` after the pivot call fixed the last fld order. An `extern const float` epsilon gives `fld; fcompp; test ah,5`; the literal read from the exe (1e-6f) gives the original `fcomp dword`.
- 00b6e850: rewritten from the Havok vehicle shape (x87 flags, numWheels reread per iteration, hkBool-style setne/and). Installed on its instruction score; an earlier draft had a higher byte score with worse code.

### Stack packing off in the original
- 0082c230: three separate bad_alloc throw slots plus a "dead" flag reset mean stack packing is off. One volatile store of the last global (`*(Pool* volatile*)&g = new Pool;`) reproduces that and matched on the first sink. Real `std::map`/`std::list` in place of the hand-written tree and list gave identical code here, so the volatile store was the fix. Twin 0089b630 should take the same form.

### Containers: not always the real one
- 00526ae0: real `std::list<HRef>` in place of a hand-written list with out-of-line helpers, plus `hh = h` moved after the volatile entry reads, matches (same result as main).
- 00490fe0: the hand-written PopFront is already right; real `std::list::pop_front` scores worse. Left: an inner pop-loop rotation that goto/do-while/barrier/flag/comma/ternary forms do not stop (unrotated forms hoist 0 into ebx).

### cl 13.10
- 009a8dd0: a 9-dword `rep movsd` means the by-value struct is 0x24 bytes; a byte array the old file kept inside it sits after it at +0x70. `while (cond) RemoveLast();` after one separate `RemoveLast()` gives the original `dec ecx; mov eax,ecx; test eax,eax; store` loop. Open: the tail `Length()==0` block (load order of two members, a dead `add eax,4`, one reload).
- 009bd310: FLAGS were wrong (/G7); with /O2 /Gy, a ctor initialising `uSize(0)` and a 2-bit bitfield clear in init order, and the size read once for memcpy, it reaches insn 79.8%. The original mixes /G6 forms (`inc`, `and byte [mem]`) with /G7-like ones (`or reg,-1`); no single /G flag fits.

### Open
- 0089c0a0: an expression form `result = (A==v || B==v)` plus `e != 0 && e != 0` gives the exact code except a hoisted zero register (insn 87.1% but bytes 26.0%, so not installed).

## PR 2371: retry2 2166,2237,2761,2829: 2 matches, 1 improved

### Constant stores
- 006b6290: whether cl reuses a constant register for a byte store (`mov [x],al`) or writes the immediate (`mov byte [x],1`) depends on where that store sits in the SOURCE relative to the int/short stores of the same constant: before them gives the immediate, after them the register. The scheduler then still places the store where the original has it. Volatile, type changes, bitfields, a folded expression and 394 knob variants did nothing; the init list gave the immediate in the wrong place. Method: one sink that moves a single store line to every position in the body (about 140 variants), then a second sink on the order of its three neighbours.

### EH slot sharing
- 007c5920: a return temp that would not share the EH esp-save slot had two causes. It sat in the same full expression as a by-value argument call: split out as `PairObj* p = lt->FindPairMatch(GetId()); SetTeamRes(p->Get(t));`. And it was the wrong size: the result type is 8 bytes, which fills the 4-byte hole the original leaves above it. The `/FAs` `$T`/`_x$` offset lines show a missing slot or wrong temp size.

### Scratch-register rotation
- 007c5920: a one-step eax/ecx/edx rotation from mid-function to the end did not move under any single join or named local (about 300 identical variants). It needed a PAIR of value joins on two arguments of the same varargs call (`J_(name)` and `J_((cond ? a : b).Decode())`); either alone added code or did nothing. A join left by an earlier knobs run had only covered for the wrong rotation and had to come out.
- 0068bc90 (from main's 91.8% file): joins on pointers barely move the rotation, a join on an ADDRESS does: `*J_(&winner->id)` in the winner-arm ctor fixed the tail loop (91.8 -> 93.4). Open: `lea ecx,[result]` is still hoisted above `if (!winner)`; separate types, temps, placement new, named or reffed arguments, barriers, joins and noalias all bring it back. `HasClient(J_(user)->client)` makes the arms right but costs 16 bytes. A fake second Send overload scores 97.6% only because it stops the Send cross-jump the original has; not installed.

## PR 2370: retry2 2276,2321,2391,2611,2770: 4 matches

### Real VS2005 containers instead of hand-written ones
- 008afa90: a hand-written vector calling out-of-line reserve/_Insert_n gave the push_back temp its own slot, a late store and a frame 4 bytes too big. `std::vector<T*, GameAlloc<T*> >` with `#define _SECURE_SCL 0` and /MD matched on the first compile with no other change: the real `push_back(const T&)` takes the named local by reference, which puts it in the slot of the `new` EH-cleanup temp and stores it right after the ctor.
- 00525c50: a hand-written list (Buynode/Incsize helpers) replaced by `std::list<Id>` made structure, stack and EH frame identical (72.9 -> 78.8). The rest was register colouring: the original computes the list address before the Id ctor branch, i.e. the list pointer is named before the value temp is built. An inline wrapper `void Add(Obj* o) { l.push_back(Id(o)); }`, a named `std::list<Id>* p = &a.l;` or a named ref each matched; `push_back(Id(o))` written directly on the member expression did not.
- Rule of thumb: a hand-written vector/list struct whose helpers are called out of line should be tried as the real container before slot structs or knobs. Counter-example already merged: 007275b0 (no EH frame, `_Incsize` called out of line).
- 008b4800: needed no container. Plain `throw std::bad_alloc();` gave the right code; the frame was 16 bytes short because the volatile handle-entry stack copies must be 8-byte aligned: `struct __declspec(align(8)) HandleEntry` leaves a 4-byte hole above them and the `and esp,-0x10` padding adds 12 bytes at the bottom. The named `bad_alloc e; throw e;` form only got the frame size by accident and its code is wrong. Dead duplicate throws are removed before slots are assigned. /GL + /LTCG gave the same frame as plain cl.

### Rank by instructions when the length changes
- 0074ad20: `list->recent[i] = (a - b < 1.0) ? true : false;` gives `mov al,1 / xor al,al`; the plain bool assignment gives `mov eax,1 / xor eax,eax`. Earlier attempts dropped the right form because the byte score fell to 32.6% (3 bytes shorter, everything after shifted) while the instruction score rose to 92.6%. The remaining `add` versus `lea+test` was a scratch-register rotation, fixed by value joins on BOTH reads of `names[i].text` together; either join alone made it worse (56.6%).

### SSE2
- 00891090 (not sent: main reached the same 96.1% today by another route, so main's file is kept): a normalize whose mulsd destination (inverse length versus component) did not move under about 600 multiply/leaf/cast/dummy-ref/knob variants was fixed in one step by building the vector as a by-value inline operator result: `Vec3 delta = point - start;`. Declaring `end` in the inner block placed most slots. A local struct holding a Vec3 that is read straight from memory changes instruction selection (`movss`+`cvtps2pd` instead of `cvtss2sd xmm,[mem]`), so the slot-struct trick is unsafe for such vectors. Open: frame slots only (one Vec3 after the wrong neighbour).

## PR 2369: retry2 2116,2161,2706,2840: 2 matches, 1 improved

### Frame slots
- 007134c0: one `volatile` local turns stack packing off for the whole frame (one extra 4-byte slot here). A plain `int` plus a dead `if (0) ExtUse(&locked);` keeps the value in memory with packing on, and the index temp then shared the list-iterator slot with no union. With packing on, an iterator struct loop gave a rotated register round robin; a plain `for (ListNode* n = first; n != &list->end; n = n->next)` matched.
- Limit of that trick (tested on 00b28f10 and 00878970, both unchanged): it does not keep an x87 float local in memory (cl keeps it on the FP stack and still hoists the fdiv), and a pointer copied into another local stays in a register and is not reloaded after a call.

### Calls
- 007134c0: a `mov ecx,[global]` right before `lea; push; call` that no join moves means the callee is a thiscall member on that global. Grep matched/ for the callee address first: two matched files already declared it that way. The shape that matched is their by-value wrapper `CheckIndex(unsigned n) { return Check(n); }`; a direct `Check(idx)` left a misplaced jae (99.5%).
- 008cc4e0: a hand-written list with out-of-line BuyNode/IncSize fixed its const-ref temp store order on the first compile once replaced by the real VS2005 `std::list<T*, GameAlloc>` (`_SECURE_SCL 0`, /MD). Open: an inlined cross product whose mulsd roles are inert to about 900 source forms; its out-of-line twin 008c9480 compiles to our bytes, so the inlining context decides.
- 007275b0: the real std::list does NOT fit here (adds an EH frame and inlines `_Incsize`, the original calls it).

### Registers
- 007275b0: a wrong callee-saved assignment in the tail (`this` reloaded from its spill where the original keeps it in esi) was fixed in an EARLIER loop by naming one call result: `Info* inf = setup->ResolveIndexed(i); b->id = inf->id;` instead of `b->id = setup->ResolveIndexed(i)->id;`. The count of value temps earlier in the function moves registers in later code, so named-local/join sinks belong at every earlier call-result site, not only near the diff. A fold-away form scored 95.0% but was the wrong shape; the plain 90.7% base is the one that matched. Helpers taking the object as a parameter, index copies, barriers and volatile did nothing.
- 00878970 (unchanged at 93.7): a this/d edi/ebx swap was a use-count tie fixed with no extra code by copying the `Cancel(1); failed = true; pending = false; return;` tail into the inner `if`. As a this-argument, cl evaluates an assignment, comma, inline wrapper or copy BEFORE a nested call in the argument list; only a bare volatile lvalue is read after it.

## PR 2368: retry2 2061,2285,2395,2429,2643: 1 match, 4 improved

### Check the code before tuning
- 005156a0: the 91.9% file had a wrong quaternion row; fixed to the Hamilton product r*q the score first dropped to 87.3%.
- 004ffb60: see the note above.
- 00b28f10 and 00a8a840 are stock Havok routines; writing them from the stock shape took 00a8a840 from 0.6 to 82.5 (needs /GS-).

### Branches and registers
- 007608c0: `test al,al; mov eax,[edi+0x10]; je` (a load between test and branch) is not a hoist in the source. cl merges the identical first instruction of both arms after register allocation, so the read is written separately in each arm. One local above the `if` makes the value live together with the test result in al and costs it eax. A named single-use `App* app = g_app;` fixed that register where joins and accessors did nothing; removing another named local (`p->Bit4()` instead of `unsigned fl = p->flags;`) shifted later code back.
- 008122c0: a frame where an iterator sret temp overlays other locals: a union of the two layouts, filled through an explicit `EntryIter* Begin(EntryIter*)` declared `__declspec(noalias)`. Without noalias cl reloads a value across the call (5 extra bytes) and two callee-saved registers swap across the whole function (53.6 -> 97.8). A dead 8-byte hole + key + extra was one 24-byte local struct, which placed every low slot (92.4 -> 96.3). A key class with a user copy ctor is packed into another slot; as a POD with operator= it is scalar-replaced. Prologue `push ebp` placement followed the order of a store versus a load in an inlined resolve helper; cmp operand order followed the declaration order of the two compared locals. Open: a balance/market spill slot swap that is a use-count tie (two extra real uses fix it; no no-code form found).

### SSE2 and x87 products
- 005156a0: explicit double accumulators (`double d = x*r0; d += y*r1; ...`) decide which product is computed first. cl's commutative operand order follows the identity of each leaf across the WHOLE function: reordering switch cases flipped a row in another case. Rows as a loop made it worse here; by-value helpers with const refs pushed the temp to memory (frame 0x1c -> 0x2c). Open: one position row and a quaternion load order.
- 00b28f10: a literal `1.1920929e-07f` gives `fcomp [mem]`; an `extern const float` gives `fld; fcompp`. The original's `mov edx,edi; mov ecx,ebx` tail is cl forwarding earlier member stores into a member swap; any volatile read or barrier between them breaks the forwarding, while the float half needs a volatile to keep `fdiv` in place. No form gave both.
- 00a8a840: a 48-byte local plus transform/aabb/path placed by one slot struct `{path; aabb; machine; bTa}` (29.8 -> 82.5). Open: operand order of the first `fadd` after `tol.setAll(t); v.add4(tol)`.

## PR 2367: retry2 2239,2399,2419,2635,3106: 4 matches, 1 improved

### Control flow shape
- 009589c0: where cl reloads a spilled value (into a callee-saved register at block merges, or straight into ecx at the use) follows the NESTING DEPTH of the ifs before it. Tail forms, helpers, barriers, joins and union/struct params all gave identical code; flattening `if (a) { if (b)..; if (a) {..; if (a && c)..} }` into three flat `if (a && ..)` statements matched (cl threads the repeated member tests back into the same jumps). The old notes called this a frame slot problem; the plain tail gave the right frame at once.
- 004fd040: three near-identical SSE2 rows whose mulsd roles did not move under about 600 cast/order/leaf variants: write them as a `for (i < 3)` loop that cl unrolls, with `const Vec3& t = m->t; const Vec3& v = *p;` outside the loop and `const Vec3& r = m->r[i];` inside. An inline Row() helper called per row never matched.

### Frames and layout
- 0042ef40: a by-value argument temp sharing the EH esp-save slot: write the argument as an explicit functional cast (`Id4(g->f1c)`), not an implicit conversion (92.3 -> 97.8). When every slot above some point is off by 4, check struct sizes and member offsets against the asm field stores first: here a member was at +0x48, not +0x44, and a class was 4 bytes short. `__declspec(align(8))` on a member type turns a /GS frame into ebp + `and esp`; pad with bytes instead.

### /O1
- 00b92daa: a member written in BOTH arms of an if/else through an `int&` is reloaded from memory later (`mov eax,[rows]; imul eax,[cols]`), where a ternary forwards it in a register; that also fixed a whole-function ebx/edi swap. `float f; f = modf(n, &f);` (one variable for both parts) shares the slot and gives `pop ecx; fstp [t]` after the floor call. `a = b = c = 1` stores c first. Volatiles left by earlier attempts cost 12 bytes of frame. Local structs always land below the scalar slots cl packs itself, and compiler temps never share with them. Open: a slot permutation and one fsub/store order.

### cl 13.10 x87
- 009cbe50: `fstp [dead arg slot]; fmul [slot]` (not `fst; fmulp`) = in-place update of the variable holding a call result (`a = Dot(..); a = 1 - a*k;`). A float call result popped with `fstp st(0)` = assigned to a variable that is overwritten before use. A value kept in st(1) across expressions = the member read once into a named local.

## PR 2366: retry2 2439,2628,2714,2721,2729: 3 matches, 2 improved

### Check the code before tuning
- 004f95b0: the 93.1% file had wrong products (`c.y*c.x`, `l.y*l.x`) and scored higher than the correct source (91.5%).
- 007c82c0: the 92.5% file allocated before a cast call; the original calls the cast first. The right order scored 88.8% at first and then matched in 3 compiles.

### mulsd destination and xmm naming (plane transform followed by corner dots)
- Swapping operands of an SSE2 product or reordering terms changes nothing: cl canonicalises. The destination follows the IDENTITY of the leaf.
- 004f95b0, 00544ce0: compute the plane transform as an inline member `Plane Transformed(const Matrix4x3&) const` that RETURNS BY VALUE, then bind `const Vec3& l = lp.n; const float& ld = lp.d;` and use those in the dots. The helper without the refs, or an out-param helper, did nothing.
- 00544ce0: the corner-select BRANCH TESTS before the dots must read the same leaf (`l.x`, not `p.n.x`); with the refs present but the branches on `p.n.*` it stayed at 98.1%. Once in place the dot form no longer mattered and two older hacks came out.
- 004f95b0: commutative addsd term order only followed the source as an explicit double accumulator with the terms in the asm order (as in sister Vec3_Dot 004f88b0).
- 004f95b0: the last xmm4/xmm6 swap was the STATEMENT ORDER of the nine transpose stores into the in-memory inverse matrix: a random sink over store orders matched 10 of 159; stock row-major and column-major did not. Declaration order of named locals, Pad and extra uses did not move it. Rule: when a naming or load-order flip involves values that pass through memory, sink the order of the stores that fill it.
- Ref-form pins `{ float& q = inv.m[9]; q = ...; }` on the stores made before a loop fix the load order and mulsd destination of the uses inside it (both functions; also 00878970 inside an inlined Normalized()).

### Calls
- 007c82c0: `mov esi,eax` ... `add esi,K` where the original has one `lea esi,[eax+K]` after the push: a value join on the call result, `GameUser* g = Tn(Cast(..)); Sub* x = &g->sub;`. A join on `&g->sub` did nothing.
- 0066d790: an sret result copied load,load,store,store into an address-taken local: declare the callee in its real form `__declspec(restrict) T* f(T*)` and write `T* r = f(&t); now = *r;`. A second call site that must not get that ordering: `T* r = J_(f(&t));`. A global load scheduled between the sret load and the member store: read the global after the call and before the copy. Naming an intermediate pointer (`Owner* o = session->owner;`) fixed a logger register rotation and a later lea. Open: one `push 0` lands above two head stores in an inlined Clear.
- 00878970: cl hoists the WHOLE body of an inline helper or comma expression used as a call argument to before the argument pushes; a plain nested call is evaluated in push order. Open: an event pointer the original spills to its own slot and reloads after a Make() call.

## PR 2365: retry2 2075,2270,2287,2340,2489,2567,2705,2716: 6 matches, 2 improved

### Check the code before tuning
- 009506d0: the 93.5% file looped k=8..9 where the original runs 0..9 (`mov ebp,0xa`, `lea eax,[ebp-0xa]; cmp eax,0xa`).
- 00889a50: the 93.3% file wrote `m[12]` (out of bounds) instead of `m[8]` in an inline ctor and had a wrong row formula; the correct code started at 87.6%. Its 2*pi constant is the float value widened (`(double)6.2831855f`, 401921fb60000000), not the double literal: byte-identical either way, only constcheck sees it.
- 00951470: the FLAGS line had been merged into the STATUS line, so the file was compiling with default flags.

### Copy a matched sister
- The QueueXxxChanges family near 0x950xxx: copy 00950040 / 009506d0 (real VS2005 `std::list` with the game allocator, inline class `operator delete`, inline accessors such as `SetEntity(e->Id())` for `movzx` instead of `mov ax`) and change only the change class and the per-entry loops. 009509a0 went from 9.6% to MATCH on its third compile. A hand-written list (Buynode/Incsize) gave the wrong frame; the real template gives two separate bad_alloc slots. The `and esp,-8` frame needed no align(8). Field assignment order in the inlined change ctors follows the out-of-line sister ctor.

### SSE2 register naming and scheduling
- 005530a0: named float locals held in registers get xmm0, xmm1, ... in DECLARATION order, so the order can be read off the original's register numbers. A 89.7% base with the right naming matched; the 94.4% base with the wrong naming was a dead end. Then the first two terms of every row loaded in swapped order (swapping source terms does nothing): `__forceinline float Pad(float a) { float q = a; return q; }` on one leaf of the second term in all 16 rows at once. A single row did nothing; both leaves was worse.
- 00889a50: the scheduling of an inlined 3x3 rotate (hoisted matrix load, cvtps2pd order, mulsd destination) was decided by the inline matrix CTOR stores, not by the product: ref-form pins `{ float& q = m[6]; q = g_zero; }` on three ctor stores. About 600 variants of the product itself changed nothing.
- 0078a2d0: an apparent xmm0/xmm1 naming swap in a colour copy was caused by a later `mulsd` operand role. Reordering the product, accumulators, casts and temps did nothing; changing its STRUCTURE did: a Vec2 member plus an inline componentwise `Vec2 operator*`, used as `*pos + *scale * sxy`. The natural x,y,z,w assignment then matched where a hand-reordered one scored 97.5%. One extra real use of a value moved its register, which pointed to a downstream consumer.

### Frame layout
- 00a97c00: code identical, frame different. A byte local at offset +1 inside another temp's slot, followed by a 4-byte hole, was field 1 of a 12-byte local struct `{u8; u8; short; int; int}` that cl packed into the 8-byte temp slot. Struct size decides: 8 bytes got its own slot, 16 was worse, a char array changed the code. Diagnostic: pair `/FAs` listing names (`_name$[esp+N]`) with the original dump line by line for a per-name offset delta.

### cl 13.10
- 009a5480: cl 13.10 keeps every field of an iterator in memory once its address escapes (including the object a call returns into). To enregister: return into a block-scoped temp, then copy field by field into the loop variable. An Erase returning a fresh iterator by value adds a 16-byte temp; an in-place `IteratorEx& Erase(IteratorEx& io)` gives the original frame size. `ListItemData& d = *it;` schedules the `lea` before the branch and loads the compare operand into a register.

## PR 2364: retry2 2033,2044,2184,2199,2224,2288,2667,2669: 8 matches, 2 improved

### Use counts and register allocation
- 008d7080: a whole-function ebx/ebp swap was a use-count tie on a value live in the loop. Diagnostic: one store to a distinct global per candidate (`g_x[n] = v`); only that loop-live value flipped it. No-code form: a redundant same-value reload behind an unrelated test, `Q* q = r->q_e0; if (idx) q = r->q_e0;`, which cl CSEs away only after the allocator has counted it. Forms that fold too early to count: joins, volatile reads, `q = q`, dead uses under an opposite test, `if (c) q = .. else q = ..` with the same value, identical switch cases. Duplicating a call into both arms did not merge here (each copy got its own register rotation).
- 008507b0: cl kept `this` in a freed callee-saved register from one block to the function tail where the original reloads it from its spill slot. Joins, ref-form stores and an inline tail member changed nothing (65 variants). Fix: move the block into a `__forceinline` helper taking `Ai* a` as a parameter; the inline parameter is its own value, so `this` is not carried into the tail. An extra-use diagnostic pointed at allocation, not statement order.
- 00799b50: a shrink-wrapped prologue (ebx/ebp pushes sunk) against the original's full prologue: the original keeps two int arguments of a tail call in ebx. A value join on the COMPUTED bool argument (`bool na = !active; pr->Apply(this, J_(na), fa4, fac, x);`) creates that pressure; joins on the int arguments, on pointers, named locals and a forceinline wrapper all gave identical code.
- 008d7080: after the registers were right, two locals in swapped slots: one local `struct { Src* src; int idx; } s;` with ref aliases.

### Ctors and init order
- 007dfa10: where the zero-init lives decides where the zero stores and the early vptr store go: moving it from the ctor body into the members' own ctors (`TableRef() : h(0) {}`) let constant loads hoist above the vptr store. `f8 = J_(1.0f);` written first gives the store order of two constants while 1.0 still takes xmm0. Ref-form versus plain form per float store is a no-code knob for movsd hoists; sink it again on top of each structural fix (94.0 -> 97.0 -> 97.9 -> MATCH).
- 00b0b220: a prologue where all copies go serially through one register: look for a zero store earlier in source order. `m_10 = 0` before the four dim copies keeps the zero in eax so the copies go through edx (order zero, dims, zero, as in matched sisters 00a962e0 and 00a95490). No volatile or barriers needed. Moving the whole init into the stock sister form broke hand-tuned x87 rows, so only the order was copied.
- 0060ddf0: an array of an align(16) class with a virtual dtor: `new (tag) T[n]` gives the 16-byte count cookie, `add ecx,0x10` and the eh vector constructor iterator. `cmp [p-0x10],0` / vcall / raw free is hand-written `if (((int*)p)[-4]) delete[] p; else operator delete[]((int*)p - 4);`. Declaring a placement operator delete adds an EH state around the new.

### STL
- 00bc1790: when a twin's source differs only by field offsets in an STL node (+8 on every field), derive key and value sizes from the node layout first: here `std::map<__int64, std::vector<int> >` instead of an int key. Matched in 2 compiles.

### Stock Havok
- 00bea070, 00bf1ff0: a 16-byte frame shortfall was the missing `hkRotation m_ws_us` (c0 = axis; c1.setCross; c2.setCross(c1, c0)) of the stock inlineCalcRelativeAngle; Havok 4.5 uses double literals there (`> 1e-16`, `* 0.5`). A user operator= written per float gives fld/fstp copies where the default memberwise copy gives integer movs. The last x87 flip did not move at its own site in about 1,000 variants and closed with mixed leaf forms in the EARLIER mul4 normalize; on the sister, no-code self-assigns `v.y = v.y; v.z = v.z;` after the first write closed it (before the first write they still match but warn C4700).
- 00b91c5f (/O1): `xor eax,eax; mov [x],eax` zero stores at the end of a ctor are int-typed members, not float 0.0f.

## PR 2363: retry2 2051,2100,2111,2122,2126,2142,2183,2267,2514,2568,3110: 8 matches, 5 improved

### Callee-saved register swap as a use-count tie (0090efd0, 0082bfe0, 0042b710, 00815ad0)
- Diagnostic first, with code that costs bytes: extra real uses of each candidate value through DISTINCT globals (`g_x[0] = v; g_x[1] = v;`). One use is often not enough; repeated stores to one global are CSEd and do not count. The prologue push order shows which value has priority.
- Fold-away form: a tail or call duplicated into both arms of an if/else, which cl cross-jumps back to the same bytes while the value gains uses. The arms must end in identical bytes: route the differing argument through one named local (`const wchar_t* name; if (c) { name = a; r = f(name); } else { name = b; r = f(name); }`), and if an arm forwards a just-stored value into the tail, put `_ReadWriteBarrier()` before the tail in each arm.
- Forms that add no use because cl folds them too early: `a && a`, the same test twice in a row on a loop `continue`, `if (i) X; else X;`, joins, copies or refs of the pointer.
- Dosage matters: on 0082bfe0 the duplication had to go into both switch cases; in one case only, or without the named local, another value was pushed out of its register.
- Limit (00664100): fixing the tie only renames registers; it cannot split a web the coalescer has merged.

### Loop bodies and helper shapes
- 004feb40: in a loop that inlines a helper, named refs for the call's object and first argument decide the schedule and the order of the pointer increments (`Plane& p = out[i];` 93.2 -> 99.4; `const Vec3& c = points[i];` closed it). A dozen loop-body variants did more than hundreds of operand-level knobs.
- 004fd1e0: an inline compare helper must be `if (AbsF(a - b) <= eps) return true; return false;`; `return AbsF(a - b) <= eps;` gives a different block layout. Dummy refs and leaf forms gave a single score bucket because scheduling followed block structure.
- 00b4f850: /arch:SSE2 stops cl passing arguments to static noinline helpers in registers; removing it took the file from 18% to 98%. The parameter ORDER of a static helper changes the caller's register allocation. Copy helper shapes from the helpers' own matched files.
- 00bc3110: a struct swap must be `T t = *this; *this = o; o = t;` (sister form), not field by field. A no-code join inside a later loop fixed the load order of an earlier loop.

### Ctors
- 0066c4a0: `_ReadWriteBarrier()` at the end of one inline member ctor also fixed the constant-load order in an EARLIER member ctor, and made a constant-splitting hack unnecessary. A store through a register followed by the pointer member store: `short* q = &buf; n = 0; *q = 0; p = q;` then the barrier. If that barrier pushes an EH state store below a call-argument push, one barrier at the start of the outer ctor body puts it back.
- 0042b710: a dead store of `id.lo` before a by-value argument: pass a separate `lo` local and copy only `id.hi` in the else arm.

### x87
- 00bea300: unused `const float&` refs (counts 1-7) moved operand order where leaf and shape sinks gave one bucket; cross-product flips were fixed by pointer joins on unrelated EARLIER copies (`row.linearA = *J_(&directionA);`).
- 00c1f260: `test ah,0x41; jne` is `while (!(x > 1.0f))`; `x * J_(&x)[0]` gives `fld st(0); fmul st,st(1)`.

### Dead ends recorded
- 0077eef0: the `x * inv` mulsd destination did not move in about 1,500 variants (same family as 00879d80).
- 00bc3110: eax/ecx roles in the signed radix loop, about 1,100 variants.
- 008647d0: volatile accesses to a local handle copy stop reuse of a member load across them.

## PR 2362: retry2 2024,2034,2042,2051,2054,2058,2063,2079,2198,2373,2390,2638,2660,2771,3111,3113: 18 matches, 7 improved

### Use-count and alias knobs
- 008e23d0: a whole-function ebx/edi swap was a use-count tie. First add one real use that costs code to find which value decides it, then find a form cl folds away: `char b = state.busy; if (b) return; if (b) return;`. About 250 earlier compiles had not moved it. Counter-example: 0082bfe0, where no folded-away use changed the choice.
- 005c1c90: `Body* __restrict b = body;` with every load through b moves the loads ahead of the local stores, but only together with the right store order. On the old order it scored lower (95.6), so sink restrict and store order in one run.
- 00609050: `__declspec(noalias)` on the one out-of-line callee that receives the local's address let global-chain loads hoist above the local's stores. It only matched on an earlier, lower-scoring base form (94.4): run alias knobs on every candidate base, not only the best one.
- 00a962e0: a Havok gsk member store scheduled after a spill: `__restrict` on the shapeA pointer local. One leading `z = z;` self-assign in the stock addMul4 fixes the z-term `fld st0; fmul [m]` order.
- 007ad000: a flag load hoisted above a movsd store: ref-form store `double n = g->now; { double& q = dst; q = n; }` (a barrier right after the store also works).

### Two-register addressing and CSE
- 00781d90, 00923210: a pointer join on the BASE of one of two accesses to the same element (`J_(&slots[0])[idx].h.b`, `J_(hits.begin)[i].id`) stops base+offset CSE across blocks and gives `[IV+base]` SIB order (69.0 -> 97.9 in one sink on 00923210).
- 005dc7f0: `short*& arr = indices;` before the loops flipped `[edi+edx]` to `[edx+edi]`. `short& r = indices[idx]; ...; r = d->AddItem(..)` computes the store address before the call. A batch of cvtsd2ss then stores is `float px = .., py = .., pz = ..; _ReadWriteBarrier(); pos.x = px; ...`.
- 007a7260: `cmp eax,0x18` where cl gives `cmp al,0x18`: `unsigned m = x & 0x18; if (m == 0x18)`. Indexing the member directly instead of through a cached pointer local swapped base/offset register roles.

### Stock Havok source
- 00b3b620 (first compile): literal hkFpuVector4.inl helpers with `t(i,j) = getColumn(j)(i)` accessors and natural term order. A hand-ordered setTransformedPos had been stuck at 96.6.
- 00b115d0: stock calcCenterOfMassAt / setInterpolate4 / add3clobberW; then the COUNT of dummy `const hkReal&` refs at the function top mattered (7), not which leaf; then a per-site setInterpolate4 copy with leaf forms enumerated one row at a time.
- 00ab0020: stock hkpWheelConstraintData::isValid. Component-wise fld/fstp copies next to integer mov copies: a forceinline hkMatrix3 copy ctor using hkVector4 operator= gives the x87 columns, the implicit hkVector4 copy gives the mov translation.
- 006146e0: `new hkpRigidBody(info)` is a class operator new plus sized delete (gives the EH state store without a null check). An in-place 8-byte by-value argument with an EH esp-save is hkSimplePropertyValue with a user copy ctor. A temp class passed by const& must have its true size (4 bytes here) or it stops sharing slots. A char array pad in a local struct turns on a second /GS cookie.
- 00ab3070: a static register-ABI helper whose `lea ecx` / `mov edx` setup is in the wrong order: write it as a same-file `static __declspec(noinline)` with the parameter order reversed.
- 0062b3e0 (SSE2): per-site setCross/mul4/dot3 copies with pointer-join leaves (`J_(&z)[0] = z * s; J_(this)->w = ...`) made an earlier barrier unnecessary; unused refs at a NEIGHBOURING statement fixed the last cross roles.

### EH and ctors
- 0061dc50: EH state numbers count only direct members with dtors (empty `struct E { ~E(); }` members set the count). Ctor stores out of offset order before the last state store are one big member struct with an inline ctor. An `extern "C"` callee counts as nothrow and removes the whole EH frame. `mov ecx,3; cdq; idiv ecx` is a constant divisor passed to an inline helper (`RandInt(3)`). Redundant stores of the same value after a barrier, which cl drops, still pin an early constant load and a register choice.
- 007ca540: a static guard bit with no init code is a static array of a type with an empty user ctor.
- 00755460: a `volatile` copy of `this` turns stack packing off; `if (0) ExtUse(&self);` keeps a local on the stack without that. `a == 0 ? &x[0] : &x[a]` instead of if-assign kept a local in ebx against a hoisted import.

### cl 13.10 (Wwise)
- 009e06e0: decode the jump table bytes; the old case numbers were wrong (real: 1, 2, 6->5, 8->7, default sets fn = 0 and returns 2). Lock/unlock blocks that reload `host` need a named local per block.
- 009d7460: the frame size gives the true size of an out-struct local (20 bytes, not int). A cold block placed after the epilogue is `if (p) {...} else res = 0x34;`. A 99.8% score with identical instructions was one store on the wrong side of an if (short-jump displacement).
- 009b0510: callees entered with `mov ecx,[global]` are thiscall members of a global manager; the 8-byte out struct is a non-POD pair returned by value (8.7 -> 47.1 from declarations alone). sink.py/knobs.py on a 1310 file must run with SR_VCVARS set to the 1310 value.

### Dead ends recorded
- 0054d0f0: spilled xmm values are reloaded after a call in ascending register order in every one of about 600 variants; the original uses xmm6, 5, 4, 7.
- 00879d80: mulsd destination roles for `v.c * inv` follow use weight; every knob flips all three components together.
- 00661430: only a volatile size gives the vptr-first load order, and it splits another instruction; inlining the vcall into a helper drops the EH esp save.

## PR 2361: retry2 2035,2045,2052,2064,2071,2097,2105,2236,2333,2430,2668,3108: 18 matches, 3 improved

### Non-volatile timer stamp, continued (see the previous PR for the base form)
- 00ac4c40: when the stamp shares its slot with an inline by-value float param that goes through memory (the hkStepInfo startTime copy): `union { unsigned lo; hkTime start; } u; u.start = m_currentTime;`, pass `u.start` to the ctor, all stamps use `u.lo`.
- 00aa94f0, 00aa96d0: when the stamp shares the LOOP POINTER's slot while the pre-loop pointer keeps its own: make the loop pointer an explicit union member, `union { unsigned lo; T* const* bp; } u;`, set with `if (i >= 0) u.bp = &pair->m_b;` after `int i = n - 1;`, and walk `u.bp`. In a plain `pair++` loop both land in one slot. One stamp slot is still off on both.
- A stamp declared inside an inline helper packs with spill slots; a function-scope address-taken stamp never does. Dead `if (0) ExtUse(&x)` calls do not count as uses for slot order. A spilled float must stay a plain local: as a union field its x87 computation moves earlier.
- Did not help: 00a6c610 (about 600 variants), 00adc150, where the original packs spills into a slot the stamp forms cannot share.

### Stock source and matched sisters
- 00a719d0 (7.2 -> MATCH, first compile): literal Havok FPU getAabb: setAll(HK_REAL_MAX), loop `_setTransformedPos` with v0/v1/v2 locals, setMin4/setMax4, tol4 sub4/add4.
- 0062d0b0 (6.8 -> MATCH, first compile): stock hkpCharacterProxyCinfo ctor, align(16) hkVector4, class operator new/delete for the EH state. A char pad array in the struct had added a second /GS cookie.
- 00a57410, 00a69710: copied the matched castRay sister 00a69530. A class with a vptr and an align(16) member pads the vptr to 16 bytes.
- 00a62940: x87 setMax4 that stores in place (`fcom; fstp st1; test ah,5; jnp; fstp [old]`) is if/else; the ?: form goes through a spill temp. A child shape reloaded for `this` after the vtable load: inline accessor `getChildShape(i)`.
- 00a675c0 was misidentified (it is getCollisionSpheres): `(s++)->setPositionAndRadius(v)` with a post-increment per store gives the build-in-temp-then-copy loop.
- 007ac360: cl unrolls a plain loop 4x itself (`(n-4)>>2 + 1` count); the hand-unrolled file was the problem. `Vec3* __restrict out` keeps the components in registers.
- 0061c1d0: the same float loaded twice means the helper is unrolled with `a.v[i]` leaves and `float r` by value; a loop or `a(i)` merges the loads.

### Alias knowledge
- 004edca0: a store to a global scheduled BELOW a later heap load means cl knew they do not alias: make the global `static` in the TU, with a dummy reader function so the store survives. A memory `cmp [edi+4],eax` right after a zero store is blocked store-to-load forwarding: `_ReadWriteBarrier()` between the zero stores; its position also places `mov eax,imm`. Give the class its own ctor overload to change one inline ctor only.
- 00be5c00: a stuck integer copy store/load order: `__declspec(noalias)` on the callee that later takes the address (sink over noalias/restrict subsets).
- 00792500: a value kept in a register across a call where we reload it is not an LTCG artifact: define the callee in the same file as `__declspec(noinline)` with a body that only reads its by-ref argument. `long r = InterlockedDecrement(..); if (r == 0)` gives `cmp eax,ebx` against the cached zero.
- 00754c70: the original compares the same memory twice where cl loads once: pointer join on the FIRST read only, `*J_(&v) < 10 && v != 1`. On the second read, on both, or on the whole struct it does nothing; barriers, volatile, casts and value joins had failed before.

### Stack slots and registers
- 00537c20: a flags value spilled to a local while two class temps reuse the dead param home slots: dead `if (0) ExtUse(&flags);`. Then `f = flags_in | 0x100; flags = f; f |= 2;` keeps the value in esi. A `comp = 0` after the final Release blocks the shared release tail.
- 005d5b00: a struct with `__int64` pads to 8 (0xb4 -> 0xb8) and hid a 4-byte local below it; use int fields and `struct { int spare; Query q; } s;`.

### SSE2 / x87 operand order
- 00c22800: same family as 00c21740: per-vector add4 helper forms, hill-climb, then an exhaustive pair sink over the stuck vector and its neighbour (14x14).
- 00527db0: an addsd destination flip was fixed by one unused `const float&` ref in an EARLIER inline helper (operator* that builds the operand), not at the differing site; a singles sink of 168 variants was enough.
- 005fe550: dot-product accumulator order: a dead `{ float q = Pad(Pad(Pad(Pad(d.x)))); }` block before the second vector's construction. Operand order of a negation's subss: name it, `float c = -Dot(h, d); if (c > 0.866)`.
- 005446d0: a `movaps` copy of a float loaded once is two source variables holding one member; sink local vs member per use site (23.6 -> 96). `(double)r < (double)scaled` sets which cvtss2sd comes first. One leaf written through the param fixed the last load order.
- 00be5c00: last fadd flip: one self-assign on the destination (`copy.velocity.x = copy.velocity.x;`).
- 0087d080, 007b07c0 (unchanged): in 0087d080 only joins on the three negations change code and their 8 combinations trade three sites against each other; in 007b07c0 the barrier that keeps two inlined tails merged also causes both leftover differences.

## PR 2360: retry2 2015,2017,2026,2081,2099,2101,2106,2366,2381,2639,3109,3114,3115: 16 matches, 6 improved

### The Havok timer stamp does not need `volatile` (00a7ce50, 00a7c9e0)
- A `volatile` rdtsc stamp turns stack packing OFF for the function. Workarounds for the resulting slot layout then change x87 value identities, which looked like two unrelated leftovers.
- Non-volatile store/reload: `unsigned lo; if (0) ExtUse(&lo); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); time = lo;`. The dead call marks the local address-taken, the barrier forces `mov [slot],eax; mov edx,[slot]`, and packing stays on.
- Forms that still fold the stamp away: barrier on a plain local, pointer alias, unions of mixed types, 1-element array, struct copy, bitfield, `const unsigned&` temp.
- A function-scope address-taken stamp does not share a slot with a spill; if the original has both in one slot, put them in a union (`union { unsigned stamp; const Shape* sphere; } u;`). Block-local or per-inline-instance stamps each share with a spill but never with each other.
- With that in place the natural source of an already matched timer-free twin (00a7d590) matched with no dummy refs. A swapped pair of pointer loads was fixed by `const Box* __restrict box = ...` on the other pointer.
- Limit: 00a94ff0 has three stamps plus two floats in one slot; no stamp form reproduces all five.

### Stock types and helpers first
- 0095b0e0: `m_modelInSync` must be the stock `struct hkBool { char m_bool; hkBool& operator=(bool e) { m_bool = (char)e; return *this; } }`. With plain `bool`, `flag = false` after a loop loses a dead address add of cl and moves a load; a void-returning operator= does not work. Found with about 10 one-line variants in a small standalone file after about 400 in-function variants had failed.
- Write Havok code with the stock hkVector4 helpers before any knob. 00af9190 (setSub4, setCross, dot3, setSqrtInverse4) matched on the first compile after 140 knob singles had changed nothing. 00b16d30 matched after going BACK to natural `a.c * s` rows plus one pointer join.
- 00951140: calls to Buynode(next, prev, const T&)/Incsize are `std::list<T>::push_back`. The real `std::list` (`#define _SECURE_SCL 0`, /MD) fixed a pushed-value slot on the first compile after 60+ slot/union variants.
- 00b64d80: `add word ptr [x],-1` with imm8 means the field is signed `short` (hkReferencedObject m_referenceCount is hkInt16).
- 00a48070: HK_ERROR blocks are `char buf[0x200]; hkErrStream s(buf, 0x200); s << msg; g_hkError->message(3, id, buf, file, line);` with /GS-.
- 00a94ff0: do not declare a method `virtual` on a struct holding an align(16) hkVector4 (vptr padding moves every field by 0xc); use a plain `void* m_vtbl` field. `fucompp; test ah,0x44; jnp` skipping the body is `!=`.

### Stack slots
- 00b71aa0: with stock setRotatedDir every instruction matched and only the frame was too big. A `{ }` block around the OUTPUT local together with the call that consumes it (`{ hkVector4 d; d.setRotatedDir(...); use(d); }`) lets it share the scratch slot. Blocks around the temps inside the inline, dead refs, declaration order and result-by-reference did nothing; a union fixed the frame but brought back an x87 flip.
- 00b1ecf0: loop invariants that come out duplicated, each in its own slot, were separate struct FIELDS in the source (two full 16-byte align(16) node structs lo/hi whose min and max fields hold the same bound).
- 00616a10: a local reusing a dead local's slot: both in one union (frame -0x10, 8.3 -> 75.5).
- 008b1190: a zero kept in ebx (`xor ebx,ebx; cmp esi,ebx`) appeared when each iterator was its own plain local in a separate `{ }` block, without `__declspec(align(8))`.

### Registers
- 00443b20: eax/ecx/edx swapped as a group, continuing across calls, is cl's round-robin choice of scratch registers. Expression shape and callee declarations do nothing (about 110 variants). The count of value temps earlier in the function shifts it: each join or named single-use local moves all later code by one register, and removing a join is a knob too. Fix in stages from the top with a random subset sink (P 0.1-0.2) over the call arguments before the first wrong site; three stages reached MATCH.
- 00b64d80: all ctor arguments loaded into registers before the pushes: call through a `__forceinline` wrapper with by-value params and copy them into locals inside it. A struct copy giving `lea eax,[src+off]` where the original uses direct offsets: copy field by field.
- 00664100: `add reg,[mem]` then a later `mov ebx,reg` is two separate webs; about 1,300 variants either unfold the add (lea) or merge the webs (ebx/edi swapped function-wide). cl never folds a volatile load into an ALU operand.
- 00991c00, 009bdaf0 (cl 13.10): one register choice each, not moved by joins (which had no effect at all on 13.10), helpers, declaration order or flags.
- 00aa6b30: a reload right after a call to a custom-convention static helper (`mov edi,[esp+0x38]`): pass a local copy q to the helper, then `q = *(T* volatile*)&p;` after the call, keeping p itself unmodified. Wrong load order of a vcall object against its argument: named local `BroadPhase* bp = broadPhase;`.
- 0095a9f0: two-register SIB order on a byte-offset IV (b*48 added to two base registers) is set by surrounding code; the named-difference form from 0046d010 is folded back here (it needs a pointer IV).

### x87 / SSE
- 00c21740: fadd operand flips over an unrolled 3x4 hkVector4 add: give each vector its own choice of add4 helper form (loop, unrolled, `v = v + a`, `operator()`, `const float*` alias) and hill-climb 1-4 changes per variant (98.6 -> 99.0 -> 99.3 -> 99.7 -> MATCH). Dummy refs and joins stayed flat.
- 009d7cb0 (cl 13.10, MMX/SSE intrinsics): `punpck*wd; movaps tmp,zero; cvtpi2ps; movlhps; cvtpi2ps` is the VS2003 header body of `_mm_cvtpu16_ps`; copy it into a `__forceinline` helper and pass the zeros in as params declared before the loop (hoists pxor/xorps). `[ebx+edx+0x10]` destinations need `__m128*` pointers. `_mm_srli_pi16(v, 8)` inline in the call argument schedules the shift after the unpack. `(n >> 4) * 16` keeps shr/shl where `(n >> 4) << 4` folds to `and`.
- 00616a10: a `cvtpd2ps` left late: keep the value as a `double` local and narrow it at the store.
- 00b3f500: commutative lengthSquared order is not moved by term order; a Pad on both operands of ONE term (`Pad(x)*Pad(x) + y*y + ...`) flipped it. An x87 `push esi` sunk into the body: `_ReadWriteBarrier()` after the first statement. Check struct offsets against the asm first (the old file read +0x40 for +0x20).

## PR 2359: retry2 2043,2048,2090,2139,2163,2339,2501,2736,2866: 9 matches, 3 improved

### Two-register SIB order in a strength-reduced address (0046d010)
- When cl itself rewrites `g[i]` against another array's pointer induction variable, it always emits `[diff + IV]`. About 900 in-place variants (index types, helpers, ref bindings, joins, dummy refs, loop forms) confirmed that.
- `[IV + diff]` appears only when the difference is a NAMED variable added to the IV pointer, defined inside the loop from the two per-iteration element pointers: `Pool** pp = &g_pools[i]; Count* c = &counts[i]; int d = (char*)pp - (char*)c; pool = *(Pool**)((char*)c + d);`. Written inline without the named `d` it is linearised back. Defined before the loop it flips the SIB but is computed too early (97.8%).
- The new temp swapped a spill reload pair at a later loop exit. Cure: reuse an existing function-scope variable from the later code as the temp; which variable matters.
- `[esi+ebp]` in place of `[ebp+esi]` is an encoding artifact (ebp as base needs a disp8), not an operand flip.
- Method: a tiny standalone file with about 20 one-line loop variants, one compile, grep the SIB lines.
- It needs two arrays: on 00ad12d0 (one array, byte-offset IV from 0) every named-difference form folds back.

### Stack slots
- A script that masks `[ebp+N]`/`[esp+N]` offsets and prints the original-to-ours offset map tells at once whether a difference is a pure slot permutation.
- 005cbe30: a "reversed" slot order came from a MISSING slot share: the original's second count shared a slot with an earlier loop index. `union { int i; int m; } u;` for the sharing values plus one struct of the remaining address-taken locals in original order fixed 4 slots; one-field structs alone did nothing.
- 005de1d0: two temps in each other's dead parameter home slots: named param-derived refs at the top of the function (`const Vec3& bp = b->pos; const Vec3& ap = a->pos;`) emit no code and change which temp gets which dead slot.
- 009a74f0: adjacent {pData, size} slot pairs with one dead pData slot (frame 0x30 instead of 0x28) are the signature of an RAII class kept in memory as one aggregate: Wwise `AkMonitorDataCreator(type, size)` (ctor reserves and stamps the header, dtor calls AdvanceAlloc + SetEvent). The class form matched on the first compile and also fixed a swapped reload order.
- 00a57230: one function-scope `union { unsigned lo; hkReal a; hkReal b; } u;` for the timer stamp and the two helper floats that share its slot, passed by `hkReal&`; a plain shared `unsigned lo` gets its own slot.

### x87
- 00a48e90: stock setRotatedDir (template 00a487d0), then one leaf form `(&v2.x)[1]` in setCross nz for the last flip; dummy refs and self-assigns did nothing there.
- 00abcd90: a mul4 z operand flip did not respond to any mul4 body form. Probing the statement order of the helper that PRODUCES the value showed that storing w before z fixed it; the in-place equivalent is a ref-form store `{ float& q = z; q = expr; }` on the z store inside setCross. Probe store order in the producing helper, not only in the consumer.
- 00a57230: the old file had wrong matrix indices and still scored 97.5%; the literal Havok `_setTransformedInversePos` fixed the first site, and one pointer join on the FIRST site's argument (`*J_(&m_transform)`) fixed a flip in the second call.

### Integer code
- 00786fc0: a branchy min (`cmp; jae; mov; mov` where cl gives cmovb) is `if (limit < v) { v = limit; _ReadWriteBarrier(); } limit = v;`: the barrier inside the then-arm blocks if-conversion. A byte `movzx`'d twice is an accessor read twice (`if (limit > s->Cap()) limit = s->Cap();`).
- 00995690 (cl 13.10): a 7-instruction eax/ecx/edx swap in a pointer-chain copy went away with one value join on the store pointer INSIDE the inline helper (`J_(dst)->u08 = ...`); the same join on the call arguments made it worse.
- 00992f70 (cl 13.10): esi/edi swapped between a loop counter and a virtual-call object: cache the object in a local in the shared else-arm. `size -= n; left = size;` fuses a register copy with an address-taken parameter where `left = size - n; size -= n;` keeps both.
- hkArray capacity checks that compile to `js` are `(cap & 0x80000000) == 0`.
- 008b0b20: `lea ecx` before `push eax` at a thiscall site comes from an inline helper returning `*this`; here every such form also stopped a global vtable constant from being hoisted, so it stays at 99.2%.
- 00a3be0b: a VS2003-style /GS cookie (no `xor ebp`) can be imitated with /GS- and an explicit cookie field last in one frame struct plus `__security_check_cookie`, but only at instruction level (97%); the byte score is worse, so the file is unchanged.

## PR 2358: retry2 2049,2068,2078,2095,2109,2128,2201,2223,2408,2486,2626,2806: 16 matches, 4 improved

### Literal stock Havok source first (x87 operand order)
- 00a487d0 was on the x87 "commutative order dead end" list. The literal hkVector4.inl setRotatedDir (qreal as a setBroadcast vector, `setAddMul4(minusHalf, qreal, qreal)`, `addMul4(vec, vec)`, dot3 over x,y,z) matched on the first compile; 224 dummy-ref variants had not moved it.
- 00ae2e20: the literal hkpRagdollLimitsData::setAsymmetricConeAngle source (`hkRotation& baseB` with getColumn(i) refs, the hkQuaternion(axis, angle) inline ctor, 5.1 setRotatedDir) fixed all four flips on the first compile. Leaf identity through the real accessors is what sets the operand order.
- 00a69530: the stock FPU `_setTransformedInversePos` (t(i,3) as the translation, d(i) = t(0,i)*v0 + ...) fixed every x87 difference at once.
- 00a5f720: stock source (hkArray with inline ctor and inline expandBy/setSize/reserve, length3, normalize3, mul4(hkReal), add4) went 7.9 -> 93.9 on the first compile. A real virtual dtor on base and derived put the vtable store in the right place (a hand-written vft store is scheduled after the member init).
- It is not universal: on 00be3b60, 126 clean stock-shape variants reached 96.9 against 99.7 for the knob-tuned file.
- When shape is exhausted, a last flip closes with per-site helper copies: 00c08270 needed a mul3 copy with mixed leaf forms plus a second per-site add3 copy (`x = x + a.x`) for the other body; 50 of 452 single knobs changed the code and none fixed it. 00c1c550 closed with two self-assigns on the local vector after its fill loop (each alone gave 99.6).

### Timer slot shared with x87 spills
- When the rdtsc timer stamp shares a stack slot with x87 spill temps, put the timer temps and exactly those spill temps in ONE function-scope union and pass the spills to a per-site helper copy as `hkReal&` parameters. Putting other spills in structs flips fmul order (00a69530, 00a95490).
- Two locals that share a slot in the original but not in ours: a `{ }` block scope around the first one (00b58a50); a union scored worse there.
- A class with a virtual function and an align(16) hkVector4 member gets its vfptr padded to 16; write the vptr as a plain `void* m_vtbl;` field when the original has fields at +4/+8.
- Inline hkpGsk::init store order: only 4 of 720 permutations matched. Sink every permutation of such stores.

### Loops
- 00be3070: no explicit down-counter. `const int n = 3; do { ... ++i; } while ((unsigned)i < (unsigned)n);` makes cl build the counter itself and store it after both pointer setups. Plain `(unsigned)i < 3`, unsigned i, and every `for` form were worse.
- 0055ecc0: induction-variable slot rotation (index*24 offset and counters in the wrong slots, latch 6 bytes long): name the element pointer, `Entry* e = &entries[i]; Obj* o = e->h.Get();`. 302 earlier compiles of other loop shapes had failed.
- 00574800: when the same Array::Resize is inlined twice, each copy can need its own min form (`int c = n; if (n >= old) c = old;` at one site, `int c = n < capacity ? n : capacity;` at the other): give the second site its own forceinline copy.
- 006fd460: an SSE2 xmm5/xmm6 swap in a loop store closed with 4 unused `const float&` refs to one local just before `int i = 0;` (553 operand/leaf/declaration variants had not).

### Calls and registers
- 006707e0: common call arguments hoisted out of an if/else. An address passed once through an inline helper is CSEd early and lands BEFORE the hoisted `push n`; per-branch address expressions are hoisted after register allocation, so `push n` comes first, but only when both branches get the same lea register: put J_ on the address in ONE branch only.
- 0046a350: routing a plain member read through a trivial inline accessor (`result.c_str()`) changed register choice at a duplicated loop-bottom condition and in a distant throw block. `lea eax,[ebp-4]` where the original has `add ebp,-4`: the inlined helper read the count through the wrong object (`other.Count()` vs `Count()`).
- 00a81200: the only difference was the final `ret 0x10` with ecx never used: the function is `__stdcall`. Check `ret N` before any knob work.
- 009ada70 (cl 13.10): recount `ret N` of the outer callee; the first push belonged to the 5-argument outer call, not the virtual call.

### Scoring caveat
- 0055ecc0's header said 99.4% but a constant-fix pass had changed `pad_0[0x40]` to `0x6c`; the field offsets were wrong and the byte score was inflated by a length coincidence. With the right pad it scored 65.9%. If a header score jumped after a constant fix, check field offsets against the original displacements.

### cl 13.10 (Wwise)
- `u16field & 0xf` is shrunk to `movzx byte; and eax,0xf` even through volatile or helpers. Storing the masked value into its u16 destination and reading it back keeps `mov ax,word; and ax,0xf`.
- Write the branch the original places last as the else arm. `for(;;){ if(!f()) break; ... }` gives the jmp-to-aligned-top layout; while/do forms rotate the loop.
- A tail `if (p) { if (p) p->Release(); p = 0; }` that keeps both null tests is the smart-pointer `Assign(0)` inline.
- IMA ADPCM decoder: `sar` on the nibble needs a signed int; `cmp 0x59; jl` is `ni >= 89`; header address offsets `[p-2]/[p-4]/[p]` need an explicit pointer variable carried across blocks.

### /EHsc stack slots (00919c50)
- An EH object (class with a dtor) does not reuse the slot of an EARLIER non-EH address-taken local in a sibling block; the reverse works. `union { int key; Icon* icon; } u;` moved an address-taken key and a spilled pointer into one slot.

## PR 2357: retry2 1833,1998,2007,2055,2086,2261,2562,2733,3107: 17 matches, 1 improved

### Source shape before knobs
- 00b71380 had resisted 118 compiles of knob search (thousands of variants). It matched in 8 compiles once the source was written in the stock Havok shape. The two "coupled" differences were independent and both were shape errors.
  - Normalize `fld st0; fmul [m]` vs `fld [m]; fmul st,st1`: stock `lengthInverse3() { hkReal l2 = x*x+y*y+z*z; return l2 ? hkMath::sqrtInverse(l2) : 0; }` passed to a loop-form mul4 (`for (i<4) v[i] *= s`). Both halves are needed together: the ternary with an unrolled mul4 scored 29.6%, the old if/else helper with the loop stayed flat. Test stock helper forms as pairs.
  - Loop preheader order (`mov ecx,1` before a memory down-counter store): an explicit down-counter was wrong. `for (int e = 0; (unsigned)e < 4; e++)` makes cl create the counter itself in the original order.
  - `test dl,2` on a signed loop variable is the stock `(((e+0)%4)/2)`.
- 00a70c40: the same ternary matched in 2 compiles, but only with the inverse sqrt as its OWN inline helper; `l2 ? 1.0f/sqrt(l2) : 0` written inline scored 38.8%.
- It is not universal. 00ab6400 needs the if/else inverse with the loop mul4 (the ternary changes the zero branch, 76%). On 00ad55a0 all 54 stock-shape variants compiled to identical code and the match came from per-site mul4 copies with mixed leaf forms per component plus `J_(&v)->lengthSquared3()` on the earlier read of the same vector, in three staged searches.
- 00ad2600: a lag-1 pipelined dword copy with alternating ecx/edx is how cl copies 16-byte POD vectors that are COPY-CONSTRUCTED into separate locals (`hkVector4 mn = src.m_min; hkVector4 mx = src.m_max;`). Assigning into members of a local struct is not pipelined, and a whole-frame slot struct added by an earlier attempt was what blocked it. 428 knob variants had found nothing.
- 00b794ab: XUI /O1 property tables where a constant push lands after the zero stores before rep stosd need `/Gz`, as its matched sister already used. Check the FLAGS line of matched sisters before trusting an old dead-end note.

### x87
- `fst [t]; fld [t]` on a plain float load (/fp:precise rounding) means the expression was double: write `x * p` with a local `double p = 1.0;`. A literal `* 1.0` folds before rounding. Negation in that pattern is `(x * p) * -1.0` (keeps `fmul qword [const]` as a memory operand); `x * -1.0` loads the constant into a register and grows the frame by 0x10 (00a6c340).
- A real memberwise `operator=` keeps vector temps in memory (fld/fstp copies); the default copy gives integer movs.
- 00ac0bc0: spilled x87 temps whose slots differ per call site (one shared with the rdtsc stamp): a struct of three one-slot unions, `{ union { unsigned lo; float fdy; float tdz; } a; ... }`, passed as `float&` to the helper. fmul/fadd operand order follows the field order of a struct temp; per-slot unions decouple operand order from slot order.
- 00ae4c70: the `x = x * r` mul4 form on one vector plus a no-code `out[0].x = out[0].x;` fixed the `fld st0; fmul [m]` choice on the OTHER vector.

### Registers and zero
- 0051cab0: opaque late-folded zero again (`unsigned z = (unsigned)it & -(int)(it == 0);`), needed at TWO of the loop's constant zeros to stop the zero being hoisted into ebx; one alone left 2 instructions.
- 00678da0: an ebx/ebp swap (zero register vs vtable register) was fixed by a live Pad() on a float argument of a later virtual call.
- 0060bed0: an SSE2 member leaf loaded too late: one pointer join `J_(&b.x)[0]` on that leaf, first row only.
- 005c05c0: SSE2 xmm roles wrong in only one branch of a tail-merged if/else: `Vec3 operator-` computing named float locals and returning `Vec3(a,b,c)`. `xor eax,eax; cmp; setge al` means the function returns int, not bool.
- 00604010: an LTCG-cached list end in a callee-saved register: a raw node pointer with a join, `LNode* h = J_((LNode*)tmp.end()._Mynode()); for (LNode* n = h->next; n != h; n = n->next)`, loads straight into ebx; an iterator copy of end() adds `mov ebx,eax`.

### Block layout
- 00432700: wrong block order or missing tail merges in an if-chain of returning arms: use a `bool handled` flag; the arm whose block sits out of order falls through to a shared `if (handled) { *h = 1; return 0; }`, the others keep their own return. Sink every return-or-fall-through choice per arm. Which block a `return 0` cross-jumps to depends on the tail form (`if (*h == 0) return f(); return 0;` inside an else vs `if (*h) return 0; return f();`).
- 00999bb0 (cl 13.10): an extra epilogue came from a return in each switch case; `case: eResult = ...; break;` with one `return eResult` fixed it.
- 009d1db0 (cl 13.10): `T d = {0};` stores the first member from the cached zero register and the rest from eax; memset zeroes everything from eax. On a register-ABI static helper, swapping the source parameter order keeps the same registers but flips the order the caller sets up the arguments.
- 0042d010: an else block that sits after the epilogue in the original could not be reproduced; about 110 shape variants give only two layouts.

## PR 2356: retry2 951,1479,1480,1995,2174,2214,2305,2326,2344,2385,2822,2872: 12 matches, 3 improved

### Opaque late-folded zero (/O1 "cached known-zero register" family)
- Symptom: a store or compare uses the register that already holds 0 (`xor ebx,ebx` kept for the function) where the original uses the variable's own register, or `cmp reg,edi` where the original has `test reg,reg`.
- Fix: write the zero as a value cl folds only AFTER its constant-CSE pass, using a fact from the dominating branch. 00ba92f6: inside `if (e) { ... }`, `e = (Entry*)((unsigned)e & (unsigned)-(int)(e == 0));` gives `xor esi,esi; mov [x],esi`.
- 00554290 / 00554220 / 00554300: `unsigned zero = (unsigned)this & (unsigned)-(int)(this == 0);` keeps 0 in edi for the stores and the return while the null checks use `test`. It must be built from `this` (known non-null); the same form on a local or member pointer emits real code.
- Early-folding zeros (x^x, x-x, x&0, x*0, `p ? 0 : p`, volatile/struct stores, barriers) do nothing.
- Test something other than the branch's own value: `& -(hr >= 0)` on the call-result local turned `test eax,eax` into `cmp eax,ebx`.
- 00b91fa4: it only stayed late-folded when the compare operand and the store used the SAME expression plus a `_ReadWriteBarrier()` after the store; the `this` form emitted code there.
- Does not help when SP1 builds a constant 1 from a register known zero after a switch `sub R,K; jne` fall-through (00b9011f: the exe uses `xor R,R; inc R` at all 4 such sites, which looks like the RTM constant-materialisation family).

### x87 dead-value pop order and /O1 stack slots (00b8b365)
- When several dead x87 values are popped at a block exit, the order is a ranking of the enregistered FP values, not something statement order controls. One more use of the hoisted zero, one fewer register use of another constant, or one more load of an FP frame variable in the right block each flip it; the weight of a use depends on its block.
- No-code flip: `float x; if (flags & 1) x = 0.0f; else x = 0.0f;` in place of `float x = 0.0f;`. It survives because x is reassigned in a loop. On loop-free code (sister 00b8d332) every such diamond adds code.
- That flip reshuffled stack slots. A script that masks `[ebp+N]` offsets and prints the original-to-ours offset map showed a pure permutation, repaired by: small structs of locals in original order (`struct { float x; int dc; } s0;`); keeping a value that is stored in both if/else arms as a plain local (a struct-field store sinks below its arms); making a compiler induction temp (line*lineHeight) an explicit struct field; ordering an unnamed class temporary by building it in a struct field with placement new.
- Declaration order of the locals had no effect on slots; the position of the diamond relative to the other zero inits did.

### Havok x87 operand order
- 00c07e90: for a LAST flip, a sink of single knobs beat random mixed sinks (200 mixed variants were all worse than base). 7 unused `const float&` refs inside a per-site setMul4 copy fixed one flip; one unused ref right after `float high = ...` fixed the one it moved to.
- 00ae2040: a normalize `fld st0; fmul [m]` flip where fixing z broke y closed only with different forms on all four components at once (`x *= s; y = s * y; J_(&z)[0] *= s; w = s * w;`) plus its own lengthSquared copy with one unused ref at its top (3 of 300). Within a cross-product row every knob swaps which term is flipped and never fixes both; that is what is left.

### Load and store scheduling
- 00b10f50: "load scheduled after a struct copy's loads": move the copy in the source ABOVE the read-modify-write that precedes it (a byte `--`). The counter is then read before the copy loads although the copy's stores still come out later. About 900 orderings of the statements after the RMW never did it; include the RMW itself in the permutation.
- 00b2c7a0: the order of hoisted loads in a loop preheader follows the inline-helper boundary. Moving the whole `&&` compare into `static __forceinline bool sameEv(const Ev& x, const Ev& y)` fixed it; with the arguments swapped it fell to 70%.
- 00ba7873: a load stuck behind an `inc [mem]` just before a call that pushes a global: declare that global `static` instead of `extern`.
- 00a11f60 (cl 13.10): `pow(10.0f, x)` (float overload through the inline powf wrapper) moved the fstp of the result below the later loads; a hand-written `(float)pow(10.0, (double)x)` never did. The order of the following stores also mattered (all permutations sunk together with each pow form).
- 0099f210 (cl 13.10): a tail-merged `return 0` epilogue with the wrong jump target: replace `if (o) {...} else return 0;` by `void* m = alloc(); o = m ? m->Init(p) : 0;`.

### Havok idioms
- `sub [n],1; jne` loop counter = a source loop counting UP (`for (int i = 0; i < n; i++)`); a down-counting loop gives sub/test/jg.
- hkArray expandOne with `lea ecx,[eax+1]` before `lea eax,[edx+8*eax]` is `int s = m_size; m_size = s + 1; return m_data[s];`.
- `test eax,eax; js` on m_capacityAndFlags is `(cap & 0x80000000) == 0`; `>= 0` gives cmp/jl.
- The getNewCollisionAgent J_ pair from 00a8e630 carried over unchanged to the hkShapeCollectionAgent ctor (00a8a070, 12.0 -> MATCH with a stock Havok rewrite).

## PR 2355: 00b07ea0 Havok Gsk linearCast first file, 19.1% (retry2_143)

- An hkBool argument built in place on the stack (`push ecx; mov ecx,esp; mov [ecx],dl`) comes from passing the bool expression straight to the hkBool parameter; an explicit `hkBool(x)` temporary is built in a local first.
- `sub eax,1; je; sub eax,1; je` on a call result is `switch (r) { case 1: ...; case 2: ... }`; an if-chain gives `cmp`.
- A float store+reload of a radius in both if/else arms comes from an inline `getRadius()` returning hkReal (x87 rounds the return); a plain member read gets hoisted.
- `while (minDist*minDist > epsSq)` with minDist = 1e7 compiles to a first test against the constant 1e14 plus a double spill of epsSq.
- A static LTCG register-ABI callee (ecx/edx args, caller does `add esp,4`): copy its body in as a `static __declspec(noinline)` function in its own namespace; the calls then match exactly.
- for(;;), do-while, while(1), goto and a key variable all gave the aligned loop header with `mov edi,edi`; none reproduced the unaligned one.

## PR 2354: 8 functions matched, 6 improved, 8 retry2 batches (300+ bytes)

- **Rewrite small Havok helpers from the real Havok 5.1 bodies** (hkVector4Util::buildOrthonormal, loadEntireFileInplace, hkBvAgent::staticLinearCast, hkp3AxisSweep::getAabbFromNode, hkMeshShape::getAabb). Old files written from the disassembly were stuck at 3-11%; the verbatim bodies hit 90-100% within a few compiles.
- **Self-assign sweep for x87 operand order**: a no-code `v.c = v.c;` after each statement fixed near-misses knobs could not move (00b04e30 98.9 to 100 after 104 fruitless knob variants; 00a99380 needed two). Run it before knobs on Havok x87 code. It did not help 00c08960 (1000+ variants): some commutative orders stay canonicalised.
- **`mov reg,1` where we emit `lea reg,[reg+1]`** means VS2005 RTM: `// COMPILER: RTM` took 00a99380 from 18.3 to 97.9 in one step. RTM made no difference on 00433760 or 00476e90, so it is not a general fix.
- **Wwise list code (1310)**: use the real AK helpers (AkAutoLock, IteratorEx from BeginEx, inline RemoveItem), drop /G7, and `break` out of the search loop instead of `return` so the exits merge (009a5260 40 to 100). A small inline free wrapper around a thiscall changed scheduling of a later call (00991aa0 +5).
- **J_ joins on a single value** can reassign registers across the whole function: `unsigned n = J_(t->n)` (00b0d030 38.6 to 88.9); `J_(w)*J_(d)*h` stops cl sharing w*h with another product (00bd06d0 31 to 71); one J_ on one timer tick fixes just that timer.
- **Fix the structure first, then let knobs fix the registers**, even if the score drops in between (007a1040: swapping two stores went 98.3 to 87.5, then one knobs round gave 100).
- Havok 4.5 hkPackfileHeader has the contents class-name index/offset at +0x18/+0x1c, BEFORE the contents index/offset (differs from 5.1).
- `movsx ecx,bp` on an int counter used only as an index = an inline getter with an hkInt16 index; `lea eax,[p+0x10]; add edx,eax` = a Havok relative pointer `val()`.
- x87 int-to-float: a named `hkReal f = hkReal(x);` local gives fimul; writing straight into a member stores first.
- Making an extern global `static` changed load scheduling (00669dd0). A volatile read inside an `if` picks a fresh register; a local plus `_ReadWriteBarrier` reuses the last one (00836a70).
- 00c1b8c0's file on main scores 96.0 only because of an out-of-range `v2(9)` typo in setCross; the correct index gives 94.7. Worth a note for whoever retries it.
- sink.py needs SR_VCVARS_RTM / SR_VCVARS_1310 exported in the same shell, or every `// COMPILER:` variant shows COMPILE FAILED.

## PR 2353: retry2 1793,2125,2141,2148,2153,2180,2211,2283,2486,2531,2650: 7 matches, 3 improved

All six Havok matches came from one routine, applied to files whose only differences were x87 fmul/fadd operand order or term order:

1. Write the source in the stock Havok form, split at the real helper boundaries (setMul4, addMul4, setCross, normalize3, add3 ...), with a separate `__forceinline` copy of a helper for each call site that differs.
2. Run one random search (150-300 variants) over no-code knobs: unused `const float& d = v.x;` references, self-assignments on local vector components (`t.y = t.y;`), pointer joins on leaves (`J_(&v)->x`, `*J_(&arg)`), and leaf forms inside the per-site copies.
3. Judge each variant by WHICH difference sites it fixes (a diff-site probe), not by its score, then minimise the winning variant by hand.

What each function added:

- Source term order, operand order and parentheses have no effect on x87 rows (00a43a20, 00be2960: exhaustive rewrites all gave identical code). The compiler orders the operands itself; what changes the order is the identity of the leaves and the number of symbols in the function.
- 00c08ac0: the last fadd flip needed two knobs together: a per-site copy of add() with the flipped component in reference-pin form (`{ float& q = z; q += a.z; }`) plus a pointer join on the call argument (`velA.addA(*J_(&linearA))`). The pin alone made it worse (97.6).
- 00a43a20: the stuck flips in setAdd4/setMul4 were fixed by knobs placed EARLIER, inside the inlined setRotatedDir: one `ret.v[3] = ret.v[3];` before addMul4 and 7 unused refs after addMul4 and after setAdd4. All three were needed.
- 00ae49e0: staged searches. Each stage fixed one or two flips and its best variant became the template for the next (120/300/240 variants). The `fld st0; fmul [m]` vs `fld [m]; fmul st,st1` choice in a normalize was fixed by a per-site copy with a different leaf form per component (`J_(&y)[0] *= r; z = z * r; w = Pad(w) * r;`). A lengthSquared load-order flip was fixed by giving that call site its own identical copy plus one unused ref at its top. `J_(&rIn)->c0` on a setCross argument fixed the cross operand order.
- 00c0a2e0 (stuck through 17 earlier versions): unused refs fixed the first flip but always moved it somewhere else. The last setMul4 flip closed only when the stuck site AND its twin on the other body each got a per-site copy written with operator() leaves (`(*this)(i) = a(i) * b(i)`).
- 00be2960: do not judge a form by its byte size. The natural rotation form compiled 2 bytes short (623 vs 625) yet was the only one that led to the match; the 625-byte form was a dead end. Leaf forms (`J_(&m[1].y)[0]`, `J_(&v)->x`, `v(1)`) flipped the y and z rows.
- 00c08d30: reference locals vs direct member access change x87 operand order. A random search over which occurrences use the ref local (`vA`) and which use `a->linear` directly took it from 96.3 to 98.1; 5000+ knob variants on the all-refs base had never passed 5 flips. Change the source shape first, then tune knobs.
- Unused refs only act when they name distinct, real leaf expressions; 7 refs to the same leaf do nothing. A count of 7 refs gave the same code as removing one Pad from an 8-Pad block, so these knobs behave like a function-wide symbol count.
- 00bcaeb0: an "fstp one slot late" difference was not an ordering problem. Plain float copies let the compiler interleave the fstp with other stores; a one-float struct with an explicit memberwise `operator=` for the parameters and fields gives back-to-back fld/fstp (78.7 -> 87.3), and moving one constant store closed it. Copy the shape of matched sisters first (00bcaf90, 00bcad20).

What did not carry over:

- 00be3070: the loop-setup `mov ecx` vs count store order did not move with any of 127 `__restrict` subsets, a volatile/struct/ctor count, or statement moves. The count is a spilled local, not a store through a pointer, so aliasing knobs have nothing to act on.
- 00be3b60: the last cross product term (`a.y*b.z`) flips only with a recomputed array reference, which changes the whole frame (74%).
- 00bef4e0: one flip (c.angularB loaded before d.angularA) only fixes together with 2-4 new flips; the loop-head temp register changes only with pointer joins that break the x87 code.
- 00b34dc0: the gap is the hkToIntFast pattern (`fstp [t]; fld [t]; fistp dword [i]` with no fldcw). /QIfist emits `fistp qword` for every cast form on both cl 14 and cl 13.10, so it is out of reach without inline asm; the same applies to its sisters with that pattern.

## PR 2352: 6 functions matched, 1 improved (retry2_2135-3065)

- Havok x87 fmul/fadd operand or term order, routine that matched on the first sink run here (00bdfa30, 00be0360; also the twins in #2351): stock Havok source form, per-site __forceinline helper copies, then one random sink of 120-200 variants mixing unused `const hkReal&` ref counts (1..7) at about 12 positions (function body and the start of each helper body), no-code self-assigns on local vector components, and pointer joins; then minimise a matching variant by hand. 00bdfa30 needed only 5 unused refs at the top of the inline getInvMass; 00be0360 needed only `c.y = c.y;` after body A's setCross, which changes the term order of a LATER inline RotateDir.
- Timer slots (00ac7680, 00a3ff90): one function-scope union holding the rdtsc temps plus the value that shares their slot (`union { hkReal st; unsigned lo1; unsigned lo2; }`, or `union { unsigned lo; float delta; }`), timer helpers taking `unsigned& lo`. The shared value must be a real stored object; in 00af4c80 it is a compiler x87 temp, and making it a union member moves it into memory, so the recipe has nothing to attach to.
- A union can change register allocation in an unrelated unrolled copy loop; writing the loop body through a named ref, `hkQsTransform& d = out[i]; d = src;`, restored it (00a3ff90). The same file had a local struct with the wrong field layout: field stores at the right offsets but the struct's `lea` base 4 bytes off.
- A spill reload after a vcall that is off by 4*N (`[esp+0x28]` vs `[esp+0x48]`) is the callee's argument bytes: a wrong argument split between two chained calls, not slot order. `ev->Set(t->Make(), t, t, 0, fo, 0, 0, 1, &ma)`: Make() takes none, Set takes 9 (008733d0, first compile).
- `add` into the wrong register for a pointer+offset temp (`add ebx,edi` vs `add edi,ebx`): write the sum back into the pointer variable and colour with a join, `nb += size; ReadFile(file, J_(nb), ...)`. About 1,900 variants of joins alone, declaration order, statement order, noalias and no-code uses did nothing (004e3620).
- SSE2 blend roles (0056ba30): pointer joins on leaves act inside a per-site copy of the shared inline helper; the same joins on call-site arguments did nothing. Keep row forms fixed while sinking leaves. Dead Pad blocks on result components made this function worse at every position.

## PR 2351: 5 large functions matched (retry2_2394-2663)

- Havok x87, last fmul/fadd flip (the twins 00c084c0 / 00c07aa0). The operand order follows a function-wide symbol numbering, so a stuck flip is driven by symbols created elsewhere. Changing the leaf form at the stuck site did nothing; giving a NEIGHBOUR call its own helper copy written with operator() leaves, `(*this)(i) = r * a(i)`, flipped it, because each operator() inline instance adds symbols.
- Correction to #2348: unused `const float&` refs DO act on Havok x87 code. Their count (1..7) at one position flips fmul/fadd order, including flips that leaf forms, joins, Pad and self-assigns never reach.
- Two-stage recipe that closed both twins: (1) random sink over dummy-ref counts at about 10 positions x per-site helper copies x removal of old knobs; (2) take a variant where the stuck site is fixed and one other flip is left, chosen by WHICH flip is left and not by score, and sink the leaf forms of that flip's own helper copy (dst `x` / `(*this)(i)` / `(&x)[i]`; src `v.x` / `J_(&v.x)[0]` / `J_(&v)->x` / `v(i)`). Flips in a per-site add3 copy closed; flips in mul4/setMul4 did not.
- Earlier steps on the twins: stock Havok form split at the real helper boundaries; `impA.w` instead of `impA(3)` changes the fld/fmulp pattern; a helper boundary fixes the horizontalAdd3 x+y order (`static __forceinline float sumVel(const hkVector4& a, const hkVector4& b) { hkVector4 t; t.setAdd4(a, b); return t.horizontalAdd3(); }`, horizontalAdd3 returning hkSimdReal), while a new boundary invalidates the old knob set, so restart knobs from empty.
- A volatile rdtsc timer turns stack packing off for the frame (non-volatile forms get folded). To restore the slot sharing the original has, put the locals in one function-scope union; for a class with a dtor, rewrite it as a POD with __forceinline init()/destroy(): `union { EntityBatchOp op; hkLocalArrayPod<int*> handles; } u;` (00aa77f0, first compile).
- XMM register naming (xmm0/xmm1 swapped between components) follows the order the float locals are declared and initialised. Changing it to y,x,z first dropped the score to 89.8% because a later block rescheduled; `dy*dy + Pad(dx)*Pad(dx) + dz*dz` (Pad on both operands of one term) repaired it (004ff730). On three Normalize functions the same change fixed the naming but also the load order, so it did not help there.
- /O1 schedules a zero store to an address-taken local too early, ahead of argument loads and pushes, and no source shape moves it. `__declspec(noalias)` on the out-of-line callees that receive the local's address fixed it; it needed two callees together (one alone gave 99.5%). Sink all 2^n noalias/__restrict subsets in one run (00b97f28). It did not move the CreateTexture `lea`/`push 0` order in 00ba6dac (255 subsets).

## PR 2350: 2 large functions matched, 1 improved (retry2_2402-2486)

- Pointer joins on SSE2 leaves: mulsd destination roles and cvtss2sd scheduling follow leaf identity, as x87 operand order does. `y = Blend(a.y, s, J_(&b)->y, t); z = Blend(a.z, s, J_(&b.z)[0], t);` matched 006ac770 after about 3,000 value joins, Pad blocks, body forms and barriers had failed. Method: per float leaf the forms plain / `J_(&p)->f` / `J_(&p.f)[0]` / `(&p.x)[i]` / ref alias / float* alias, one random sink of 300 variants (8 matched). A value join `J_(x)` on a leaf is a different knob and often breaks the function.
- It is not universal: the same sweep gave no gain on four other SSE2 functions (00565c60, 008cfe30, 0088d7f0, 00941ed0), where the joins only shift scheduling next to the joined leaf.
- Dead Pad blocks whose leaf is a member of the local result, placed after the inlined code that differs: one `{ float q = Pad(c.b); }` before `c *= r;` matched 0054b710 where about 140 source forms all stayed at 98.6%. Dead Pads on scalar leaves only flipped later code; the component leaf fixed the earlier block too.
- Havok x87 (00be3070): pointer joins `J_(acc)->rot`, `J_(jac)->ang1` plus one `t0.w = t0.w;` fixed two later setMul operand orders; a live Pad() on leaves of an EARLIER inline rotation fixed the fmul order of a LATER setMul. Reordering terms in a sum of products does nothing. The natural `_setMul3` / `_setRotatedDir` form scored far worse here (22-48%), so "stock form first" is not a rule for every function.
- Dead ends confirmed: reload order of three strength-reduced down-counters at a loop latch (00713150; 1,300 variants, extern declaration order has no effect on codegen); `lea &tex` before `push 0` in the CreateTexture family (00ba6dac; the sister 00ba5b1a needed COMPILER 1310, this one does not use it: 44.5%).
- `_ReadWriteBarrier` with only <intrin.h> included compiled to a real call at /O1 in one C++ file; it also needs `#pragma intrinsic(_ReadWriteBarrier)`.

## PR 2349: 3 large functions matched, 1 improved (retry2_2496-2574)

- `#pragma strict_gs_check(on)` is not a neutral way to get a /GS cookie: it moves every address-taken local and aggregate above the EH esp-save temp and the spills. A cookie with no frame cost and no pragma: a dead char buffer in a folded branch at the function top, `if (0) { char buf[16]; buf[0] = 0; ExtUse(buf); }`. An unused buffer alone, `(void)buf`, or a buffer in an inner block gives no cookie. Without the pragma the esp-save temp sits at the top of the frame next to the cookie (00757bb0).
- Same function: a function-scope address-taken int cannot pack into the esp-save slot, and STL-style begin/end as two one-pointer iterator structs give two 4-byte slots where one 8-byte {end,node} iterator keeps a dead slot allocated.
- Havok timer (rdtsc) stamp slots: give the timer-mark helper an `unsigned& lo` parameter and pass it function-scope temps; put the first temp in a union with the value that reuses its slot, use one shared temp for every repeated mark and a separate one for the wait mark. A leftover `__declspec(align(8))` on a pointer local left an 8-byte frame hole: right slot order, wrong offsets (00bda0e0). This form did not carry over to 00adc150 or 00a6c610, where the stamps would have to conflict with a value they never overlap.
- Havok getNewCollisionAgent, factory function pointer in eax where the original reuses ecx: needs two joins together, `J_(input.m_createPredictiveAgents)` in the table select and `J_(m_agent2Func[idx].m_createFunc)` at the call. Either alone does nothing, so singles and knobs miss it. Method: list every value in the small inline helper (9 sites) and sink all 2^9 J_ subsets in one run (00a8e630). The same pair made the sister 00a8e0f0 worse; same symptom, different cause.
- Havok x87, old hacked source stuck at 96.5%: rewrite in stock Havok form split at the real helper boundaries (a `getRelVel` helper holding `horizontalAdd3`, `applyImpulse` as two __forceinline copies, one per call site). It scored lower at first (94.8%) but then responded to knobs where the hacked form did not (00c07aa0).
- Hill-climbing beat plain random sampling for no-code knobs (self-assigns, `v.c = Pad(v.c)`, pointer joins): keep the best configuration, flip 1-4 knobs per round, 200 variants per sink run.

## PR 2348: 2 large functions matched (retry2_2490-2820)

- Ctor init-list store order: when a constant member store is scheduled after a CSE'd lea (here the array-ctor loop count), make that int member a one-field struct with its own ctor, `struct M { int v; M() : v(22) {} } mode;`. Fixing one store moved a neighbouring constant store, so sink pairs of struct-wrap / volatile choices across nearby members (00647900, 4 compiles). The same idea did nothing for an assignment-store order in 007048e0 (115 variants).
- Havok x87 tail: go back to the stock source form first (`r.setAll(rad); out.m_min.sub4(r); out.m_max.add4(r);` instead of an initializer with setSub4/setAdd4), then run a random sink of no-code self-assigns. One `extMin.w = extMin.w;` gave MATCH; 32 of 300 random variants matched on the natural base, while the hacked base only reached 99.6% (00a53d60).
- SSE2 Normalize xmm roles moved with leaf form plus helper structure, not with dummy declarations: `m[0]` (pointer leaf) for x in the length sum, a separate inline `Len()` helper and a dead `float vy = y;` local (00941ed0). Whichever component is loaded first still gets xmm4 where the original gives xmm3.
- The unused-reference count knob from #2347 was then measured on 8 more functions with no gain. It does nothing on x87/integer code, on refs to params or members that fold away, or on inline matrix products whose roles follow leaf form. One cheap run of 40-100 variants shows it: if all variants fall into one or a few score buckets, stop.
- 16-bit arithmetic: `6*n` left as an unnamed expression whose uses are all 16-bit is computed from the 16-bit `n` with no movzx; a named int local or helper parameter makes cl compute it from the int copy (007048e0).
- Register choice esi/edi in one switch case of 00b95504 is right exactly when a load executes before the branch of a count test; cl never moves a load below a branch, and early declarations or dead early definitions are removed by copy propagation before allocation. Writing the store through `*J_(&msg->handled)` keeps an early load below that store.

## PR 2347: 3 large functions matched (retry2_2594-2844)

- SSE2 mulsd/addsd operand roles that look hash-like (they flip with unrelated edits): unused reference declarations, `const float& d1 = v.x;`, are a no-code knob. Sink over the COUNT of them (1..7; the effect repeats every 8) at every position jointly: before statements in the code before and after the bad row, at the start of each inline helper body, between rows. Dummies in later code flip roles in earlier code, so positions cannot be swept one at a time.
- 00bc5900 needed dummy counts x leaf forms (`a.x` vs `m[0]` through `const float* m = &a.x`) together; neither knob alone reached 100% (5 hits in 1,500 variants).
- 006e26f0 matched on the first sink run of 40 random variants (23 positions, each set 30% of the time), after about 130 operand-order, accumulator and one-float-struct variants had failed. --rank insn shows the winner clearly.
- It is not universal: on 00565c60 (inline 4x4 matrix product) 1,800 dummy variants left the code exactly unchanged; roles there follow how each leaf is written.
- Loads that should sit above stores to an address-taken stack array: `__restrict` on the pointer LOCALS the loads go through (`Target* __restrict target`), not only on params. It only helped once the stores were written in their natural place (`v.x = (float)(-1.0 / w);`), so sink source form x restrict subset together (007cc240, 3 compiles).
- Stack slots are packed greedily by liveness. Reusing a variable (`e = ApproxSqrt(...)`) keeps it live across another temp and splits the slot groups the way the original has them. The ORDER of the slot groups ignored declaration position, names, self-assigns, `J_()` and pin/join knobs (00889d20).
- Havok timer stamps in 00adc150: the original's stamp slots weigh almost nothing in the slot ordering, which fits an inline-asm `rdtsc` setTime whose uses are not counted. A union of `bytes`, the task list and the MonitorStream spill gives the original slot count but moves the stores (about 2% worse).

## PR 2346: 1 large function matched, 1 improved (retry2_2621-2663)

- Havok x87 commutative order: which operand of a commutative fmul is loaded first depends on the identity of each leaf (its base pointer symbol), not on how the source is written. Operand swaps, `(*this).f` / `(&x)[i]` / operator() forms and term reordering changed nothing. Pointer joins change the identity without adding code: `J_(this)->m_walkSpeed`, `*J_(&v)`, `J_(&input)->m_up`. Each flips a group of products across the whole function, so sink random subsets of them (00b65da0 matched with a triple).
- Limits of pointer joins: they are no-code only on objects that are already address-taken. On hkVector4 locals that live in x87 registers they force the address and the function drops to about 77% (00b71380). On 00c084c0, 912 pointer-join variants fixed none of its 4 flips; pointer joins and value joins seem to move the same tie-break there.
- Run knobs.py on the natural source too, not only on the hacked best version. With an old volatile workaround removed (98.9%), knobs found `J_(speed)` and reached 99.65%; on the volatile version it found nothing. Check whether a volatile is still needed: the plain source may already reload the value.
- Shared stack slots are laid out from the heaviest group by loop-weighted use count (read the `_name$ = -N` lines of a /FAs listing). Moving one statement with no code change, `sign = g_negX.data[0];` placed after the `both`/`from` updates at the loop end, swapped two spill slots (00a6c610, 98.3 -> 99.4). Self-assigns and declaration order did nothing there.
- Havok rdtsc timer stamps: only one shared stamp variable tail-merges the two `return false` timer exits; separate stamp variables in the same slot are not merged, and can change nearby x87 code when the first lands in an inline temp's slot (00a6c610).
- Restoring fldcw after an inline float->unsigned fistp lands one push early in 0065b1b0; fp pragmas, callee signature, cast forms and flags (about 170 variants) do not move it. A cast through `__int64` turns the inline sequence into a call form. This function needs /GS although it has no array.

## PR 2345: 1 large function matched, 4 improved (retry2_2650-2792)

- SSE2 matrix products: a hacked, non-natural term order in one element scored 99.0% but blocked the match. Going back to the natural order (same shape as the other rows) and adding one `Pad()` on the leaf the original loads first, `Pad(l.m[0][1]) * r.m[1][2]`, gave MATCH; sink pair order x operand order x leaf form (648 variants, one compile) (00515b20). An earlier score drop does not mean the shape is wrong.
- The same idea does nothing where every row is already natural (00565c60); there, whole-RHS joins on LATER rows (`out.m[3][1] = J_(...)`) changed an earlier row's order. A J_ on a single leaf breaks the whole function. Run knobs after every change of source form.
- Havok x87 commutative order (fmul and fadd): no-code self-assigns on a LOCAL vector's components (`cross.y = cross.y;`) changed it where 428 knobs variants and every source reordering did nothing. Which component and which vector gets one matters, not where it sits: sink over component subsets at one position (00be3b60).
- SSE2 load order in one call site of an inline helper: make a separate copy of the helper for that site, read the leaves into float locals in the original's load order, then `_ReadWriteBarrier();`. Only the order of the reads matters. If the barrier flips an add order, write that row as a double accumulator (008cfe30).
- SSE2 addsd roles can depend on the parity of the number of Pad() wrappers in the whole function; an accumulator on an earlier subtraction, `double d = p->threshold; d = d - Pad(Pad(f));`, flipped a later `total = amount + total` (007bb1e0).
- Dead parameter slot reused for locals and spills: only taking the parameter's address (`Roster*& z = dst;`) stops it, at the cost of a reload and a spill; forms that fold away (`(void)&dst`, `**&dst`) do nothing. This reuse is independent of the volatile stack-packing switch (0074a570).
- sink.py can print "100.0% ... 2 differ" (relocation masking); confirm with check.py.

## PR 2344: 1 large function matched, 2 improved (retry2_2733-3004)

- SSE2 load order of two float locals in a product (the address-taken leaf loaded second where the original loads it first): declare that leaf as a ONE-FLOAT local struct, `struct { float v; } pitchDiff;`, pass `&pitchDiff.v`, read `pitchDiff.v` in the product. No barrier needed (009608a0). It only works on stack locals whose address is taken: without an address cl scalarizes the struct (0088d7f0, 00941ed0), and on member or global leaves the code is byte-identical (006e26f0).
- Any barrier before a clamped store `t.a = expr; ClampRef(t.a, lim)` schedules that store two instructions early; no clamp shape undid it, so drop the barrier.
- Slot order looked like ascending use count, with a struct counted as the SUM of its field uses: split a slot struct into single-field structs when it lands too high.
- The zero register (`xor ebp,ebp`) only appears when there are zero stores to pay for it; compares and pushes of 0 never start one but use it once it exists. The xor goes before the first zero use on each path. No expression folds late to `push 0` (x-x, x%1, statics, struct fields, default args all fold early and join the web). Where the zero register starts depends on which callee-saved registers are busy (0070f0c0).
- A global declared `static` with a writer function in the file changes store scheduling: it fixed `mov ecx,ebx` landing after the g_playing store.
- Temp slot packing is by post-optimization reference weight, not by $T number: 80 dummy declarations shifted every $T number and the layout stayed the same; three real stores of a temp to a global moved it to the lowest free slot (006f3be0).
- SSE2 a*b+c*d: cl ignores the written order of terms and goes by the shape of the leaf trees. Binding `const Mat3x4& r = p->world` inside the inline helper fixed the pos-block roles; writing every leaf as `p->world.m[i][j]` flipped the column-0 product order. A live `Pad()` on one leaf changes that row's product order and adds no code (00565c60).
- SSE2 double-promoted float products: the declaration order of float locals sets load order, and the first one loaded gets the higher xmm register (0088d7f0).
- x87 (Havok, 00b71380): `fld [m]; fmul st,st(1)` vs `fld st(0); fmul [m]` did not change under any no-code knob, barrier or helper split; writing a helper as a loop or unrolled changes x87 scheduling across the whole function.

## PR 2343: 3 large functions matched, 1 improved (retry2_2785-2910)

- Any single volatile access anywhere in a function turns off stack packing for the whole frame. A volatile read that adds no code, `Assign(u->spect, (bool)*(volatile bool*)&t->spect)` in an unrelated switch case, fixed every temp slot; the same function also matched with the volatile on a different read, so its location does not matter (0069cab0). It does not help where the function already has volatiles and still packs (006f3be0).
- In a call, implicit conversion temps are built right to left; explicit functional-cast class temps such as `ConnId(x)` are built after all the implicit ones. Mixing the two forms changes the order of temp loads and stores. To move one temp earlier, write it to a named local through a forceinline helper that builds that argument.
- An in-file `__declspec(noinline)` callee lets cl know which registers it clobbers: cl assumed ecx survived the call (`mov eax,ecx`) where the original recomputes `lea eax,[esp+N]`. A call to an opaque extern inside the helper body restores the original code; removing the in-file body collapsed the score (00727a90).
- `int cm = camera->owner->config->mode; target->Check(1, cm)` fixed a one-step register rotation around a vcall; a named `Config*` local did not. `{ unsigned& q = camera->targetId; q = target->id; }` kept a store ahead of the next vptr load.
- An unnamed $T return temp of operator* packed into the wrong dead slot: build it in place with placement new into the dead struct member, `Vec3& center = *new (&line.back) Vec3((back + head) * 0.5f);`. Assigning to the member still makes a separate temp (006b7dc0).
- Two 48-byte struct return temps sharing a slot: `union { Mat43 view; Mat43 p; } u;` plus `Mat44_Multiply(*new (&u.view) Mat43(s->cam.GetView()), world)` written inside the argument; block scopes, inline helpers and by-value params do not share them (006b2ba0, frame 0x198 -> 0x168).
- Swapped xmm roles in a branchy double computation: `double r = 1.0 / dt; f = (float)((r - 24.0) / 5.0);` inside a block.
- A fix that is 2 bytes short can score 83% by bytes while being closer by instructions; rank sink.py by the insn column and pass `--top 200` to see every variant.

## PR 2342: 2 large functions matched, 2 improved (retry2_2820-2998)

- Order of cold blocks after the epilogue: VS2005 always lays out the "then" arm as the fall-through and moves "else" arms after the epilogue, so inverting a test cannot fix the order (it costs ~4 bytes). A `bool success` flag set in the ok arm, then `if (success) { if (state == 7) ... else ... }` after the checksum if/else, is removed entirely by jump threading and swaps the two cold blocks (00691940). The flag test must sit in the same enclosing arm.
- Check the je/jne polarity of every inline helper first: one stream helper had flipped polarity, hidden in the diff by call-target masking. After restoring it, knobs.py found a different join set that kept the length (009837b0).
- Load order in compiler-unrolled copies of an inlined member (copies 4 and 8 of 8): change the helper parameter from `const Row&` to `const Row*` plus a named ref local `const Row& source = *sp;`. Using `sp->` directly did not work.
- A join inside the innermost inlined helper reorders the spill reloads at the OUTER loop latch, so search both together. knobs.py only pairs its top 8 singles: generate J_ on every identifier occurrence, keep the singles that compile at 90%+, and sink ALL pairs (1830 variants, ~6 minutes). The last instruction needed two joins that each do nothing alone.
- Declaration position (1020 variants) and dead named locals (459 variants) never changed the code; only IR-visible changes (joins, volatile, ref vs pointer parameter) moved register allocation. A local copy of a parameter (`Stream* st = stream;`) changed load order inside the unrolled loop.
- `mov cl,[mem]; test cl,cl` vs `test byte [mem],1`: `bool d = dirty[..][..]; _ReadWriteBarrier(); if (d)`.
- A constant CSE'd one block too late cost 1 byte and shifted loop alignment padding: `if (present) { ... }` instead of `if (!present) continue;`, and split `if (mode != 2 || skip) continue;` into two continues.
- Slot order with an sret local: build that struct member in place with a custom placement new that has no throw() (`struct PTag{}; inline void* operator new(size_t, PTag, void* p){return p;}`); assigning adds a temp, the standard placement new adds a null check. Two swapped scalar slots: a two-field struct with reference aliases (00941ed0).
- An SSE2 load-order difference that no source order, Pad, Tn or volatile fixed came from a missing inline helper boundary: a `static __forceinline float DotTo(const Vec3&, const Vec3&, const Vec3&)` fixed it at once.
- One shared `__forceinline` matrix product inlined twice can be split into two identical copies (Mul1/Mul2) so each site is tuned alone. A live `Pad()` on the b-leaf the original loads first in a column fixed the whole second product (00969100). The schedule there depends on the COUNT of added dead blocks (plateaus every ~32), not on where they sit.

## PR 2341: 1 large function matched, 4 improved (retry2_2831-2972)

- `mov esi,ecx` then `add esi,K` where ours gives `lea esi,[ecx+K]`: `this` and `&this->member` are one variable changed in place. `Actor* p = J_(this); ... p = (Actor*)((char*)p + 0x38); Ref<Biped>* br = J_((Ref<Biped>*)p);` gives the add (00867850).
- `cfg = obj; jmp` with no null test is a plain `Peek()`; `GetOr(0)` and `J_()` add a `cmp eax,ebx`.
- Fixes that only land together: three changes each scored 82-86% alone because a 2-byte shift dragged the byte score down, and MATCH together. Rank such sink runs with `--rank insn`.
- Slot packing is by post-optimization reference weight: more references put an object at a lower address. No-code uses (dead `const int&` temps, `(void)x`, self-assigns, ref binds) are dropped before weighting. Aggregate slot order follows size.
- A scalar clamped through a reference shares an aggregate's slot only as a field of a local struct of 12+ bytes; small structs whose address is never taken are scalarized away. An 8-byte hole after an aggregate means a hidden 12+ byte local struct (009608a0).
- The two operands of an SSE2 float*float product load in a fixed order that operand order, casts and accumulator forms do not change. A leaf copy plus barrier, `float yd = yawDiff; _ReadWriteBarrier();`, did change it.
- The callee at 0x5d9200 is the ctor `Vec3(const Angles&)`, not a setter: `Angles a(p, y, r); Vec3 point(a);` made the SSE2 interleave match. Dead Angles slots reused for scalars: a named Angles with union fields (006db8a0).
- A spill that lands in a dead local's slot means the original declared two variables there (separate `Vec3 dir`, scalar px/py/pz). A rand value spilled into a different slot the second time means a new named variable. Velocity rows written through `Vec3& velocity = out->velocity` remove a local home (006de760).
- Check struct offsets in a long partial before tuning registers: the Ground fields were 4 bytes off (0083ae30). `mov dl,[x]; mov [esp+N],dl` then `mov edx,[esp+N]; push edx` is a by-value bool local, not a `const bool&`.
- 00765180: the original keeps `this` in ebx through the inner loop head and reloads it at the inner latch; ours splits it at the loop exit. No source shape, `throw()` on callees, or flag (/fp:fast /Ox /MD /Ob1) changed that.

## PR 2340: 00aeb6e0 Havok MOPP decoder 5.2% -> 99.8% (retry2_503)

- Start a big Havok VM function from its matched twin (00aea4c0): the twin's case source order fixed the layout right away (5.2% to 11.5%).
- Twin knobs don't always carry over: removing an extra J_ knob from the twin's setAdd4 fixed the frame size (0x394 to 0x384).
- The byte score stays collapsed until every case block has the exact length. Two fixes gave most of the gain: a `hi = code[2]` local declared after the box copy (16.9% to 84.4%), and a per-case `m_properties[op-X] = prop` store instead of a shared goto tail (84.6% to 94.0%).
- Which x87 ternary bit-mask term goes to edx and which spills moved with J_ wraps on single terms; a 2-deep `J_(J_(x))` fixed it (95.8% to 99.7%). Only one of three inlined copies needed the knob: give that call site its own forceinline copy and tune it alone.
- Swapping or regrouping commutative OR/add order is canonicalised and changes nothing; `unsigned` m_mask gave a small gain.

## PR 2338: retry2: 2 matches, 4 big partials improved (batches 145/484/696/809/1045/1052-1055)

- **SSE2 vs x87:** 0079b530 went from 37% to 69% just by adding `/arch:SSE2`. If the asm has `movss`/`cvttss2si`, try that flag first.
- **Out-param beats return-by-value:** on 008e00d0, copying the shape of the sister function 00969100 and using `RotateTo(Vec3& out, ...)` fixed the slots for v and w and the frame length.
- **Prefetch position:** in 004c1a00, a `_ReadWriteBarrier()` right before the last pointer computation makes the compiler issue `prefetcht0 [base+off]` before the add, as the original does. The same barrier at the top of the prologue (which fixed a sister function) scored lower here. On its own, `_mm_prefetch` is scheduled to the end of the prologue wherever it is written.
- **knobs.py vol:** the vol knob fails to compile on structs with a user-written `operator=`.
- **Thiscall + EH (00626b60):** check the original's `ret N` and its EH state count first, then lay out the locals that have destructors (hkLocalBuffer, hkArray) in that state order.
- **Tail calls through a function pointer:** with one stack argument, the compiler loads it through edx (00555610).
- **Not matchable:** MI adjustor thunks (`sub ecx,N; jmp`) are compiler-made. A bare `int3` can't be produced, because `__debugbreak` adds a `ret`. `fldcw [global]; ret` needs inline asm.

## PR 2337: 4 functions improved, 8 retry2 batches (retry2_143-retry2_695)

- `and esp,-0x40` while ebp is still a general register: that frame comes from code with NO explicit alignment. Any `__declspec(align(N))`, even on a union member, keeps ebp reserved. If the original pushes ebp twice, remove every align first (0066df20 18 to 30%; 0063ba60 and 0064b600 have the same symptom).
- A volatile field read blocks CSE of nearby plain loads; move the volatile into temp-only types (Span returned by operator-) so the plain loads stay shared (0066df20).
- `fild; jge; fadd [2^32]` before a double divide is `(float)u / 1000.0`.
- Big switch functions: take the source case order from the decoded jump table (block order = source order). This fixed the frame size of 00aeb6e0 (decoder: matched/scratch/retry2_503_jt.py, not committed).
- MOPP virtual machines are sisters: 00b368b0 gives the case shapes, property save/restore and hkOstream layout for the others.
- `for (int i = n; --i >= 0; )` gives the original's memory down-counter (`sub [esp+N],1; jns`); `i = n-1; i >= 0` gives a register counter.
- Array<T>::Resize copy loop `sub ecx,1; lea edx,[4*ecx]; add eax,edx` needs a user `T& operator=` on the element; reading the element as `const int& k = ...` then undoes the ebx/edi swap that operator= causes (009719f0).
- Havok x87 timers: `_ReadWriteBarrier()` before the volatile rdtsc read keeps rdtsc after the name stores. In x87 min/max ternaries the operand written first is loaded first.
- Local declaration order did not change VC8 frame layout in 720 permutations: don't spend compiles on it. Watch for locals crossing esp+0x7f (disp8 to disp32 shifts every later byte and can drop the score from 53% to 10%).
- When byte and insn scores disagree, steer by insn score and keep files by byte score.

## PR 2336: 4 large partials improved (retry2_2936-3065)

- On `and esp,-0x10` frames, check each local's slot alignment. A wrong `__declspec(align(16))` on a Vec3 local shifted the whole low frame; volatile handle entries that sit 8-aligned with 4-byte holes need `__declspec(align(8))` on the Entry type (007066b0).
- /GS treats a struct holding a `bool[3]` array as a buffer and moves it up next to the cookie; use separate bool fields to keep it low.
- Slot structs whose fields shadow `this` or other spilled values make cl keep a second copy, so the frame grows. `fb.c = a * s` (operator* by value) makes a 16-byte temp; a member `SetMul(const Color&, float)` writing into the field removes it.
- Reading a handle once (`unsigned hv = slot->h; GetInto(*(Handle*)&hv, e)`) moved unrelated registers and gained 4.4 points.
- SSE2 lerp `a.c*s + b.c*t`: swapping the products in the source does nothing. An accumulator in the inline helper sets which product loads first: `{ double d = b.y*t; d += a.y*s; v.y = (float)d; }` gives b first. It works per site only; forcing it everywhere dropped the score (0056ba30).
- Named double temps in one inlined Blend instance act as a function-wide toggle: placed in the LAST statement, they fixed a hoisted load near the top. Tune such knobs in combination; each alone looked small or negative.
- A vcall's vtable load held back behind a store to a stack local: `__declspec(noalias)` on the extern callee that took that local's address earlier (Vec3::Set), +1.8 on 006df570. noalias on other callees did nothing; an in-file noinline body for Set collapsed the score.
- SSE2 3x3 transform blocks: term order and leaf form are mostly canonicalised, but the leaf form of the LEFT operand of the matrix product matters (`left.up.x` vs `left.up.X()`).
- Slot order follows use count: a J_ join on one product term turned it into a spill sharing the $S1 slot, which moved $S1 below `offset`.

## PR 2335: 3 large functions matched, 2 improved (retry2_2928-3056)

- EH esp-save `$T` (`mov [esp+N],esp` before by-value class args) off by 4: it is packed into the second-highest free 4-byte $T slot by $T number. One dead high-numbered temp at the end of the function, `{ const int& z = 0; (void)z; }`, emits no code and no slot but moves the esp-save partner up by one (00694c30). $T numbers follow source line order; map them with /FAs.
- An import cached in a callee-saved register (`call esi` instead of `call [iat]`) can be cured far away: a named `Lock* l = &g_physics->lock; l->enter();` in the inline Guard ctor un-cached TlsGetValue and kept `mov ecx,[g]; add ecx,0x130` (006226b0). `__declspec(noalias)` on callees had no effect on import caching. knobs.py does not try named-address locals inside inline ctor/dtor bodies.
- `add esi,K; push esi` vs `lea eax,[esi+K]; push eax`: the original had a named pointer local, `const Matrix* r = &pose->root; Matrix inverse(*r);`.
- `fstp dword [spill]` + `fsubr dword [spill]` inside an otherwise fp:precise function: put only the x87 expression in a `__forceinline` helper under `#pragma float_control(precise, off, push)`/`pop`. Wrapping the whole function dropped 00812de0 to 17-19% because its cvtps2pd/addsd promotions are precise code. The fast helper must take the already-computed Vec3 difference.
- Slots of floats that live across calls follow the order of the STATEMENTS that use them, not declaration order (24 declaration orders identical; moving `float u = ...` ahead of the v stores swapped four slots, 006d4940).
- `__declspec(align(8))` on a volatile HandleEntry type puts the lower slots back by 4 (4-byte hole after an 8-byte entry).
- An inverted `test al,al; je` can mean the second check sat inside `if (ok) { ... ok = t2.Check(); }`, not `if (!ok)`.
- A store that sits after all the argument pushes (`movss [esp+0x94]` after `push 1`): `__declspec(noalias)` on the callee and declare the argument locals after the if/else that ends with the store.
- To drop a spill of a handle-resolve result, compare against the volatile entry's slot through a non-volatile cast, `((HandleEntry&)e2).obj`.
- check.py stars every relocation line; diff with addresses and symbols masked to see the real regions. A fix that makes the function a few bytes shorter can still be right (81.6% went to MATCH one sink run later).

## PR 2334: 2 large functions matched, 3 improved (retry2_3019-3061)

- A store through an out-pointer param that sits in the middle of a later block copy (between an fld and its fstp) cannot be placed by statement position. Mark that param `__restrict` (`float** __restrict out`); it must be on the pointer whose store moves, not on the copy's destination (00bebd30).
- x87 spill `fstp dword [t]` ... `fsubr dword [t]` is fp:fast code; no fp:precise source gives it. `/fp:fast` on the whole file changes the inlined Vec3 helpers, so wrap only the function in `#pragma float_control(precise, off, push)` / `(pop)`, with the helpers defined above it. Under fp:fast a double literal narrows to `fld dword`; `fld qword [const]` needs an `extern const double` (00758370).
- `mov ebx,[eax]; add ebx,0x124; ...; mov eax,[ebx]; call eax` (vtable slot address held across the argument call) means the vcall result goes straight into a `__forceinline` member of the returned type.
- Slot order of a spilled local against an address-taken int is a use-count tie: one more or one fewer use swaps the two slots and nothing else. Tn, declaration order and structs do not count as uses. A no-code way to add a use: write a shared switch body as two cases with identical bodies; cl merges them again, so bytes and jump table stay the same.
- For slot work, compile with `/FAs /Fa<path>` and read the `_name$ = off` lines. On a multi-KB function with a 4-byte frame difference, diff instructions with `esp+N` masked: 1062 differing rows came down to 5 real ones.
- A local struct whose address is never taken regroups slots and still folds loads. Once its address is taken, VS2005 stops folding loads of its nonzero-offset fields (`cvtss2sd xmm,[mem]` becomes `movss` + `cvtps2pd`).
- A spilled float clamped after an if/else: `_ReadWriteBarrier();` right before an in-place clamp (`if (v < lo) v = lo; else if (v > hi) v = hi;`) keeps the store in the arm. `x = x < 0 ? 0 : x` gives the `movaps` zero copy plus store after the compare; the if form gives a direct store and a reload.
- Byte scores mislead when code length shifts; rank sink.py results with `--rank insn`. On float code run knobs.py with `--kinds pad,pin,vol`: a J_ join adds a ucomiss/lahf compare and its gain is false.
- SSE2 double-promoted matrix code (0096c5f0): operand order inside a product does not matter (256 variants identical); a pin on the first store of the first matrix block and mixed dot() forms moved later code.

## PR 2333: 10 matches (retry2_1138-1144)

- CRT `__memcmp` (eax/ecx pointers, count on the stack, `ret 4`) is a `static __declspec(noinline) int __stdcall` helper plus a same-file caller under /O1 /Gy; __cdecl ends in a plain `ret`. In such a helper cl puts in a register the param the body uses directly; a param only pushed to a call stays on the stack.
- The `sub esi,ecx; mov [esi+ecx],dl` copy loop is `s[diff] = c` with `diff = (char*)dst - s` (00988cd2, /O1 /Gy /hotpatch).
- `_ReadWriteBarrier()` right after a vptr or pointer store stops cl from scheduling the zero (`xor ecx,ecx`) or the next store above it (0099d560 on cl 1310, 004ef7a0). A real virtual class, a volatile store or a ref-form store did not.
- `xor ecx,ecx; mov byte [x],cl` in a ctor comes from a DEAD `field = 0;` in the data-base ctor that the body later overwrites. Store order in that base ctor was fixed with a ref-form store `{ unsigned& q = f; q = K; }`.
- If eax is loaded first and never touched again, the function returns that value. `add edx,imm; mov esi,[edx]; mov [edx],ecx` is /O1 in the 0xbbxxxx range; /O2 folds it into [edx+imm].
- A vptr at +8 behind 8 bytes of data is a polymorphic MEMBER object, not a base. `mov edx,0x80000000` then stores of 0 and edx is a copied temporary `m = Sub();`.
- `cmp lo,[ecx+8]; jb; cmp hi,[ecx+4]; ja; jb; cmp lo,[ecx]; jae` is `(unsigned)x >= start && x < end` with an `unsigned __int64` by-value param. Check the `sym` check.py scores: the old 0066b8a0 file was scoring std::less.
- Params loaded in order but stored in reverse: `int xa = Tn(a); second = b; first = xa;`.
- A dead `push ecx`/`pop ecx` around a pointer test plus `sub; sar 2; jne` is the inlined VS2005 `std::vector::empty()`; the real `<vector>` with `_SECURE_SCL 0` and /MD matched on the first compile.
- `mov eax,[esp+4]`, `mov cl,1`/`xor cl,cl`, store to [eax], `ret 4` after an x87 compare is a const member returning hkBool by value. A qword compare constant that fits in a float is still a double literal: read the exact .rdata value.
- cl 1310: returning `unsigned char` instead of `bool` gives a bare `setne al`.
- Open: 0042ef10 loads param x before the xor where ours loads y first; 009c5ae0 needs a `mov esi,[ecx+0xc]; mov ecx,esi` copy of m_end that no Find/End shape produced.

## PR 2332: 8 matches (retry2_1133, 1137, 1139, 1140)

- `push ecx; sub esp,N; mov ecx,esp; mov [esp+N+4],esp; call ctor; push arg; call` is VS2005 `vector::resize(n) { resize(n, T()); }`. A minimal template vector with resize(unsigned, T) declared but not defined matched on the first compile.
- A `{0, 0x80000000}` pair stored through registers is an inline function returning a small struct by value, copied with `h = MakeHd();`; a direct `__int64` store or a member ctor gives immediates. A `_ReadWriteBarrier()` after the pointer store kept a hoisted `mov edx,imm` in place.
- `mov eax,ecx` first plus a callee-saved register used for no clear reason: the function returns `*this`. For the vector<bool> bit setter, the VS2005 `_Vb_reference::operator=` form with inline accessors called again in each arm (`*G() |= M()`) matched; local copies did not.
- Range test jcc layout: load fields in the order the asm reads them, put the fall-through arm first, and write `return 1; return 0;` instead of returning a boolean expression.
- Havok near-misses: copy the exact class and inline helpers from ref/havok-5.1. `m_earlyOut = m_collector.getEarlyOut();` with hkBool returned by value gave `al`; a plain `unsigned char` member copy gave `dl`.
- An inline wcslen loop holding the char in si with ecx never touched: a thiscall member passing `this` through to a thiscall callee (`Append(s, wcslen(s))` under /O1 /Oi). The `lea edx,[eax+2]; mov si,[eax]; inc eax; inc eax; test si,si; jne; sub eax,edx; sar eax` sequence is the /Oi wcslen intrinsic.
- A do/while over a linked list with a this/next callee-saved swap matched with `n = J_(nx);` at the loop tail.

## PR 2331: 11 matches (retry2_1130-1136)

- A pointer loaded into ecx and never used before a call (or a pointer arg in edx with no ecx use anywhere) means the callee is a thiscall member on that object, and this holds for a tail-call jmp too. `mov ecx,X` before a second call also means thiscall, not stdcall.
- `push esi/edi` without a pop in "not cl output" code: register-arg statics; a static noinline function plus a dummy caller reproduces them. hkBool returned by hidden pointer then assigned: the default operator= gives `mov dl`, a by-value `void operator=(hkBool o)` gives `mov al`.
- `push ecx; sub esp,N; mov ecx,esp; mov [esp+N],esp; call ctor; push arg; call X; ret 4` is VS2005 `std::vector<T>::resize(n)` calling `resize(n, T())`; copy the matched resize(n, T) sister and change the symbol to `...QAEXI@Z`. If the element ctor is a real call, give the element an out-of-line default ctor.
- A struct passed by value with no EH frame needs an inline zeroing ctor, a user copy ctor and a `~T() throw()` dtor; without the dtor the esp save is missing, a throwing dtor adds an EH frame.
- In a static register-ABI helper, `char c = J_(k.c);` made the stack char load before the eax char.
- `mov eax,ecx` at entry plus a callee-saved temp while eax looks free: the function returns `*this` (T&). In that bit setter, writing the shift inline per branch matched; `unsigned m = 1u<<bit;` as a named local did not.
- Local declaration order can decide the register rotation even when the scheduler moves the loads: `Obj* o = g_obj;` before `unsigned v = *p;` matched in every variant of a 96-variant sink.

## PR 2330: 11 matches (retry2_1121-1129)

- `lea edx,[ecx+K]` before a call with ecx left untouched means the callee is a thiscall member of the same object, even if its body never reads ecx. Two such calls in if/return or if/else are tail-merged and the shared `push out` moves above the jne (00744980, 007461e0). A ternary or pointer-select in the argument is evaluated before the pushes; the same if/else with a stdcall callee does not merge.
- Havok getRuntimeInfo: write the real signature `(hkBool, RuntimeInfo&)` with named fields. With `int* out` cl folded 6n+2n into one shl.
- Register-ABI "LTCG regcall" helpers (Wwise DSP stubs with ecx=float* and eax=state*, Havok forwarders loading eax/ecx/esi) are `static __declspec(noinline)` functions with a two-call dummy caller in the same file; they matched on the first compile under the file's normal flags (cl 13.10 /O2 /Gy /arch:SSE for Wwise). Rebuild a register-ABI callee's body from its asm and cl picks the same register split. Parameter types decide which args go in registers: a `char` param went into dl, `int` with `(char)ci` inside stayed on the stack.
- `if (g_cached) { Raster* r = g_cached; ... }` keeps `push esi` inside the branch; loading the global into a local before the if puts esi in the prologue.
- `shr N; movsx eax,dl; and eax,1` is a 1-byte hkBool converted back to int: build `hkBool(bool)` from `mask & (1<<N)` in an inline helper, then `if (b) return 1; return 0;`. hkpShape::m_type is at +0xc, dispatcher+0x110 is m_hasAlternateType[].

## PR 2329: 10 matches (retry2_1120-1126)

- Callee-saved esi used while edx is free: a value computed early and used late, `int b = Tn(v*2);` declared before `int a = v*48;` (00ad30e0, found by a sink over declaration order, Tn placement and store order).
- `add eax,0xb0 ... add eax,0x40` (one pointer reused) is a local base pointer, `Sub* s = &obj->s; f(&s->x, v, s);`; two offset expressions give `lea ecx` plus `add eax,0xf0`.
- A forwarder that never touches ecx while its args avoid it calls a __thiscall member on the same this (check sister forwarders). A callee-saved register where eax looks free usually means eax is live as the return value (Havok stream write() returns nbytes). That 0xbdxxxx stub wanted /O2 /Gy /MD, not /O1.
- Swapping member pairs through an inline reference template `Sw(T& a, T& b) { T t = a; a = b; b = t; }` gives the original load order; argument order matters, `Sw(f4, o->f4)` vs `Sw(o->f4, f4)`.
- In a Wwise 1310 derived dtor, `_ReadWriteBarrier();` as the first statement keeps the vtable store ahead of the first field load; also check the file has `// FLAGS: /O2 /Gy`.
- cl 13.10 keeps a constant in a callee-saved register across a call when it is a named local assigned to the result before the call: `int one = 1; if (p->m == one) { r = one; p->Call(); }`.
- `test ecx,ecx; je` then stores through `[ecx+N]` (or `xor eax,eax; mov [eax],..` on the null path) is a null-checked upcast to a secondary base, `Base2* b = p;`, in a `__fastcall` free function: inside a member `this` is never null, so the check is dropped.
- Reverse scan with `push esi` before the first `js` and -1 falling out of the loop: `int i = count; while (--i >= 0) if (data[i] == c) return i; return i;`. A for-loop with `return -1` adds `or eax,-1`.

## PR 2328: 3 matches (retry2_1111-1119)

- To get the vptr store first in a ctor, initialise fields from member sub-object ctors (or after a `_ReadWriteBarrier()`). The register holding a constant (`xor ecx,ecx`) is claimed at the constant's first use in the IR even if that store is dead: a base ctor that zeroes a field, then a later re-store of 0, puts the xor ahead of the lea while the store moves late (005063e0). `xor ecx; lea edx,[eax+0x14]; ... 0x80000010` is an hkArray/InplaceArray.
- Havok `sete dl` where the original has `sete cl` on an sret hkBool: write the real shape, an inline `compareTo()` around the call plus the real hkBool ctor `hkBool(bool b) { m_bool = static_cast<char>(b); }`. Both are needed (00a50a60). 00a4de70 is hkString::strCmp.
- BitSet SetBit with value and address in swapped registers: join on the word index, `int k = J_(i >> 5); words[k] |= 1u << (i & 31);`. Joins on the argument, mask, pointer or address stayed at 54.8-71%.
- /O1 code where a stack parameter stays in memory (`dec dword [esp+8]`): `--*(volatile int*)&n` with /hotpatch.
- __ll_lshift / __ull_rshift emit shld/shl or shrd/shr directly; `if (n < 64) {...} return 0;` gives the CRT branch layout. VS2005 /O2 keeps uninitialised locals in stack slots, so there is no C way to take a value in edx:eax.

## PR 2327: 7 matches (retry2_1109-1115)

- The movq + mov + mov 12-byte struct copy from 005ad640 also matched its twin 005b0c50 on the first compile.
- `xor cl,cl` scheduled ahead of an unrelated dword store in an inline ctor: put `_ReadWriteBarrier()` between that store and the byte zero store (0085da70).
- `xor ecx,ecx; mov [x],ecx` in place of `mov dword [x],0` is a zero that came through an 8-byte struct temp: `P p = {0,0}; ... p.x = c; m = p;`. The zero then holds ecx and the other copies reuse edx in source order (008a3bd0).
- A by-value class arg built in place (`push ecx; sub esp,8; mov eax,esp; ...; mov [esp+8],esp`) needs a declared out-of-line copy ctor and dtor; 0058a010 is thiscall `resize(n) { resize(n, T()); }`.
- A cdecl `if (p) { mov eax,1; push; call base ctor; store vftable }` is Havok `new (p) Derived(hkFinishLoadedObjectFlag())` with an inline derived ctor. Building the flag as a named local hoists `mov eax,1` above the `je`; a temporary keeps it after the test.
- `cmp [base+4*i],0` then `lea` comes from an inline `T& operator[]` called twice (stock hkArray); taking a reference first gives lea then load. 00b47500 wanted /O2 even at 0x00b4xxxx.
- Two int params whose result temp spills into the wrong dead param slot: pass them as one struct by value (`struct {int lo, hi;}`). When many body rewrites land on the same score, change the signature instead.

## PR 2326: 20 matches (retry2_1098-1108)

- hkpRigidBody inline forwarders `activate(); getRigidMotion()->vfN(args);` (0xac27d0 is hkpEntity::activate, +0xa0 is m_motion): a tail `jmp eax` that loads the slot after `pop esi` forwards stack params, so give the wrapper its real params. With no params cl 14 hoists the slot load into edx. A plain `float` by value is re-pushed through fld/fstp; a one-float struct (hkSimdReal-like) forwards cleanly.
- A tail vcall with no args gives `jmp edx`; forwarding stack args unchanged gives `jmp eax`. Check the vtable slot against the Havok 5.1 headers first (hkStreamReader slot 9 is seek(int, SeekWhence)).
- Wwise (cl 13.10) zeroing through `mov eax,ecx; xor ecx,ecx; mov edx,eax` then edx stores is `memset(this, 0, N)` in a ctor; later stores through eax are separate `= 0`. VS2005 gives immediate stores for the same code.
- Two `lea` giving the same stack byte as two pointer args: a real STL ctor whose empty temporaries share a slot (00603b30 is `stdext::hash_map<int,int>`'s default ctor, matched with the real header and `_SECURE_SCL 0`).
- A forwarder that never sets ecx before its call is __thiscall calling a member on the same this; x lands in esi. To reverse two field loads, fill a local struct field by field in the original order (`c.b = p->b; c.a = p->a;`).
- `mov ecx,[lo]; and ecx,[hi]; cmp ecx,-1` is an __int64 compared to -1; `return v != -1;` with an int return gives the je / mov eax,1 / xor layout.
- `sbb eax,eax; add eax,1; test al,al; sete` comes from `field = !(unsigned char)H();` with an inline int helper returning 1/0.
- `cmp [mem],0` then a reload: test plainly and re-read inside as `*(volatile unsigned*)&count`. A `+1` kept as `add 1; shl 4` needs `Tn((n >> 1) + 1)`.
- A 16-byte copy as movq + mov + mov is a 12-byte struct member copied by value plus one int; an 8-byte struct gives mov/mov.
- `push ecx; push ecx; mov [esp+4],esp` with the callee cleaning one more slot is thiscall `resize(n)` calling `resize(n, T())` with a by-value T that has a dtor.
- A static helper with eax as an out pointer and ecx as the object returns a 1-byte non-POD struct by value (hidden sret in eax). A static noinline int(int, int) gets eax = first, ecx = second; eax/ecx/esi plus a stack arg also comes from a static noinline helper with a two-call dummy caller.

## PR 2325: 10 matches (retry2_1093-1099)

- Chained vcall tail jump `mov edx,[eax]; mov ecx,eax; mov edx,[edx+N]; jmp edx`: the wrapper forwards one stack arg and returns a value, `int f(int a) { return Get()->g(a); }`. With no args ours used eax; with an arg but a void return the load order swapped. Try return type and arg count together.
- 007aa870 and 00888450 have the same bytes as 00bc8950 and matched with its source (static noinline float callee in xmm0 with a same-file caller, `const int& r = x` keeps the arg on the stack). They have no callers in the exe, but plain cl still produces them.
- Register-ABI helpers (eax/ecx/esi inputs, xmm0 float input or return) are `static __declspec(noinline)` functions with a caller in the same file: cl 14 /O2 puts the pointer in ecx, the last int in eax and the float in xmm0. 00be1a20 wanted /O2: /O1 folds the loads into `push dword ptr [mem]` and `call [ecx+4]`.
- On /O1, calling a thiscall member directly on `arr[idx]` pushes the arg first; binding `T& w = arr[idx]; return w.assign(s);` loads idx first and matches.
- With a commutative `c + *b`, cl loads the pointer first; `*(volatile int*)&c + *b` gives the reg-load-then-`add reg,[mem]` order. The twin 0065a1b0 subtracts and takes its arguments in a different order, so read the opcode before copying a twin.
- 00a613f0: a plain copy `r = x` is merged into the dead parameter slot, which removes the `push ecx` frame. A volatile store of the copy (`*(volatile U16*)&r = x;`) keeps its own slot; the bytes are then read through `(const char*)&x`.

## PR 2324: 6 matches (retry2_1090, 1091, 1095)

- Branches instead of setcc (`je; mov eax,1; ret; xor eax,eax; ret`) come from returning a 4-byte POD struct (hkResult-style) by value. It comes back in eax only from a free function; member functions return it through a hidden pointer. If such a function reads its input from ecx with no `ret N`, it is a free `__fastcall` function.
- `mov eax,[eax]` reusing the argument register before a thiscall call: the call goes through an inline template wrapper casting key and default through hkUlong (`hkPointerMap::getWithDefault` -> `hkMap<hkUlong,hkUlong>`).
- A stuck `a & b` operand load order: `*(volatile int*)&` on the field that must load first fixed it; local copies, Tn and unsigned did not.
- When a tail-call `jmp` overwrites only one argument slot, read the callee's `ret N`: `ret 8` meant the second argument passes through untouched. The earlier "eax/edx swap" came from a wrong argument count, not register allocation.
- A function taking its argument in a register (eax, edx, esi), or returning a float in xmm0 under /arch:SSE2, is a `static __declspec(noinline)` callee with a caller in the same file; put the FUNCTION marker on the static function. If the original reads the int argument from the stack instead, bind a reference (`const int& r = x;`) to keep it there.
- sink.py can score against the caller instead of the symbol pinned on the FUNCTION line; confirm pinned results with check.py.

## PR 2323: 4 matches (retry2_1087, 1088, 1089)

- A null test with two tails that each load through a different register comes from `Sub* p = b ? b : a; return p->id;`: a ternary select into one local, which cl duplicates into each tail. if/else returns and nested ifs give the shared eax form. 0053adb0's old file was a wrong twin built with COMPILER 1310; default VS2005 flags are right.
- 00989258 ArrayUnwindFilter: its eax argument comes from `static __declspec(noinline)` with the real `__ArrayUnwind` caller in the same file (`__except(ArrayUnwindFilter(GetExceptionInformation()))`), `/O1 /Gy`, and a plain non-dllimport `terminate`.
- An indexed RMW followed by returning the address (`or [base+idx]; add base,idx`): copy the index into a local and join it only in the return, `int o = off; p[o] |= v; return p + J_(o);`, so cl does not fold the address before the or.
- At /O2 `if ((x & MASK) == 0) return 1; return 0;` becomes sete. Two separate OR-ed bit tests, `if ((x & 0x80000000) || (x & 0x40000000)) return false; return true;`, merge into one `test; jne` and keep the `mov al,1`/`xor al,al` return blocks. One sink.py run with 19 variants found it in a single compile.

## PR 2322: 5 matches (retry2_1082-1086)

- `mov eax,[ecx]; and eax,[ecx+4]; cmp eax,-1; jne` is a 64-bit `v == -1` compare on one __int64 field, not two ints. A plain `return v == -1;` builds the result as `mov eax,1`/`xor eax,eax`; `? true : false` or if/return gives the byte form `mov al,1`/`xor al,al`.
- `not al` then `movzx eax,al; and eax,1` is a 1-bit bitfield (`unsigned char b0:1`): write `if (g.b0) return 0; return 1;` with an int return. `!g.b0` and a plain byte `~g & 1` give other orders.
- A null-test static helper with a lone `ret` on the null path returns int: `if (p == 0) return 0; return Callee(...);` (eax is already 0). A void helper merges both rets.
- A fragment that reads esi before writing it is a `static __declspec(noinline)` function with its pointer arg in esi; it matched under /O1 /Gy.
- `mov ecx,[g]; add ecx,N; jmp member` is a cdecl function tail-calling a thiscall member of a sub-object at +N reached through a global pointer.
- `push ecx; fld; fistp dword [esp]` with no fldcw is Havok hkToIntFast inline asm; /QIfist under cl 14 and cl 13.10 always gives `sub esp,8; fistp qword`, so these stay out of reach.

## PR 2321: 3 matches, 1 new partial file (retry2_165, 1078, 1079, 1081)

- Member tail-jmp forwarder `mov eax,[slot]; jmp eax` (ours had edx): the forwarded virtual takes a stack argument, so write `vf(void* a) { m.vb(a); }`. With no arguments cl uses edx; return types, member-function pointers and casts change nothing.
- In a static hkBool helper, `c >= '0' && c <= '9'` gives `setbe cl` (same register as the input); `(unsigned)(c - '0') <= 9` gives the same code with `setbe dl`.
- `xor cl,cl; ...; mov byte [eax+N],cl` in a ctor means the same constant is stored twice: once by the base ctor (`b4(false)`) and again in the derived body (`b4 = false;`). cl keeps the constant in a register and drops the dead store. A single store folds to `mov byte [eax+4],0`.
- /QIfist under VS2005 and cl 13.10 always gives `sub esp,8; fistp qword`, never `push ecx; fistp dword`; the dword form is Havok's inline-asm hkToIntFast and is out of reach.
- 00a014d0 is the 7.1 RoomVerb (sisters 009f8040 4-ch, 009fd1f0 6-ch): copy 009fd1f0 and add 2 channels; the sum constant is 0.10101525 = 1/(7*sqrt2). Reusing 009f8040's PrefetchBuffer form gave the prefetch prologue the original's exact length (8.4% -> 10.2%). Writing Swap fast path first scores better than the original block order (+186 bytes). Callee-saved registers stay rotated from the prefetch loops on (esi/ebx/edi in ours, edi/esi/ebx in the original).

## PR 2320: 13 matches (retry2_1072-1077)

- Deleting-dtor thunks: copy the matched hkCollisionFilter hierarchy and pin `??_E<Class>@@W<adj>AEPAXI@Z` (8 = W7, 0xc = WM@, 0x10 = WBA@, 0x14 = WBE@, 0x30 = WDA@). For +0x30, fill hkCollisionFilter's body to 0x30 bytes and add a second base (hkEntityListener or hkConstraintListener). Without a pinned symbol check.py can pick another class's identical thunk, so pin the derived-class name. When the jmp target is the base's own ??_G, instantiate the base directly. hkCharacterProxy is hkReferencedObject, then hkEntityListener at +8, then hkPhantomListener at +0xc.
- `push ebp; mov ebp,esp; pop ebp; jmp X` is a same-signature forwarder passing its params straight through (5-arg stdcall via /Gz); with /O1 /Oy- the empty frame stays and the call becomes a tail jmp. Read the callee's matched file for its convention and arg count before trying flags.
- `mov eax, <IAT slot>; jmp __tailMerge` 10-byte stubs come from link.exe /DELAYLOAD, not cl, and cannot be matched from source.

## PR 2319: 15 thunk matches (retry2_1067-1071)

- `sub ecx,N; jmp <deleting dtor>` thunks in the hkCollisionFilter family all match from the matched sisters' hierarchy; only the pinned symbol `??_E<Class>@@W<adj>AEPAXI@Z` changes (W7 = 8, WM@ = 0xc, WBA@ = 0x10, WBE@ = 0x14, WDA@ = 0x30). hkPairwiseCollisionFilter adds hkEntityListener at +0x30; pin the derived-class symbol there, since only it has a +0x30 base. If the jmp target is ??_GhkCollisionFilter, the symbol names hkCollisionFilter even when the address is labelled with a derived class.
- `add ecx,N; jmp X` with stack args is an /O2 tail call of a member at +N taking the same args. Read the callee's `ret N` for the arg count (ret 8 = 2 args, ret 4 = 1), then write `m.f(a, b)` or `return m.f(a)`.

## PR 2318: 12 thunk matches (retry2_1063-1066)

- A `sub ecx,N; jmp <scalar deleting dtor>` thunk needs only two bases: a primary base padded to N bytes and a secondary base, each with a virtual dtor, plus an out-of-line virtual dtor in the derived class and a placement new to force the vtable out. The symbol is `??_E<D>@@W<adj>AEPAXI@Z` (8 = W7, 0xc = WM@, 0x10 = WBA@, 0x14 = WBE@). The jmp target is a relocation, so the class does not have to be the right one; the hkCollisionFilter files (00618050, 00617dc0/dd0/de0) can be copied changing only the FUNCTION address.
- `add ecx,N; jmp` is a non-virtual tail call on a member object at +N: `inner.target();` matched first try (same as 0064dea0).

## PR 2317: 18 adjustor-thunk matches (retry2_1056, 1057, 1059-1062)

- These thunks come from plain C++. `struct A { virtual void f(); }; struct B { virtual void f(); }; struct C : A, B { virtual void f(); C(); }; C::C() {}`: the ctor (or a placement `new (p) C`) makes the vtables, and the thunk is emitted with them. The virtual must be declared in BOTH bases; if only the second base has it, the callee adjusts `this` itself and no thunk is made. The adjustment is the secondary base's offset (pad A to reach N).
- The Havok deleting-dtor thunks all jump to the already-matched hkCollisionFilter scalar deleting dtor. One hkCollisionFilter with 5 bases (hkReferencedObject 8 bytes, then four filter interfaces at +8/+0xc/+0x10/+0x14, each with a virtual dtor) gives every thunk from one source; only the pinned symbol changes: `??_EhkCollisionFilter@@W<adj>AEPAXI@Z`.
- Adjustor encoding in the mangled name: 1-10 is the digit N-1 (8 -> W7, 4 -> W3); larger values are hex letters A-P ending in @ (0xc -> WM@, 0x10 -> WBA@, 0x14 -> WBE@). The symbol must be on the FUNCTION line, or check.py picks the wrong function; leaving it off first lists every function in the .obj, which shows the name to pin.

## PR 2316: 3 matches, 2 new partial files (retry2_162, 1051, 1058)

- A `sub ecx,N; jmp X` adjustor thunk can be matched from a real class hierarchy: declare the virtual in both the primary base and the base at +N, override it in the derived class, and force the vtable out (placement `new (p) D`). check.py then finds `?f@D@@W3AEXXZ` (W3 = adjust by 4). For a deleting-dtor thunk give every base a virtual dtor with one secondary base at +N; the symbol is `??_E<Class>@@W<N>@AEPAXI@Z`. 00618050 is hkCollisionFilter: hkReferencedObject (8 bytes) plus 4 filter interfaces at +8/+c/+10/+14. Leaving the symbol off the FUNCTION line makes check.py scan every function in the .obj, which shows the mangled name to pin.
- `add ecx,N; jmp` (adding) is not an adjustor thunk but a non-virtual tail call on a member object at +N: `table.Clear();`.
- 009ec730 is the 5.1 Wwise RoomVerb (sisters 009e7930 mono, 009e99e0 stereo); porting the stereo helpers gave the structure at 16533 vs 16544 bytes. RingBuf::Swap as `if (avail >= n) { do {...} while (--i); } else { chunked }` (+8.6 insn). DC blocker `float d = x - x1; x1 = x; y1 = R * y1 + d;` (+5 insn).
- 00bf6bb0 is a Havok schema solver (27 types); pair/single contact cases inline the matched helpers 00bf2260 and 00bf2950. Many case values falling to `default` give a byte index table plus jump table; the original's direct 27-entry table needs a distinct body per case. Stub cases storing `0.0f` let cl keep a zero on the x87 stack all function; stubs need integer stores. Local copies `const signed char* schemas = schemasIn;` gave the original registers.

## PR 2315: 4 new partial files (retry2_164, 166, 167, 168)

- 009f07d0 is not geometry code: it is a 7.1 Wwise reverb Execute (per channel a delay line, a 5-tap FIR and a second delay line, then 16 combs, 8 allpasses with g=0.7, one-pole filters and 5 gain ramps). In a function this big cl 13.10 stops inlining plain `inline` helpers (4.5 KB of calls); marking every helper `__forceinline` brought the size to 19501 against the original 19419. `inc = (d > 0) ? rate : 0.0f - rate;` gives the original single store after `xorps; subss`. In a loop over SoA arrays, the order of the named locals in the body picks the base-pointer array.
- 00bfc200 and 00c11850 are both copies of Havok hkSolveConstraints(info, schemas, accumulators, temp) with every jacobian solver inlined (about 25 KB, 27-case schema switch, x87, `and esp,-0x10; sub esp,0xd64`). 00c11850 has no init check at entry. Only the outer shape is written: the gravity loop over accumulators, the step and micro-step loops and the integration switch. A zero kept on the x87 stack all function gives `fstp st(0)` before each call and `fldz` after.
- 00c02460 is not BuildJacobianRow: it is a whole schema interpreter in the hkSolveConstraints style (keycode check, 27 schema types, 0xcc4 frame). The out-of-line solver helpers at 00c07aa0-00c09dc0 (96-99%) are probably the shapes it inlines.

## PR 2314: 4 functions improved (retry2_156, 160, 161, 163)

- 009f8040 (RoomVerb RampA Execute: 8 combs + 4 allpasses + multitap ER + ramps, length now matches): cl 13.10 unrolls plain counted loops and also pointer loops `for (p = b; p < e; ++p)` by itself, so do not unroll by hand. In an inlined helper the local declaration order decides which array the loop counter is based on (+5.6 insn). Denormal flush: `float d = *(volatile float*)&g; x = (x + d) - d;`. Two knobs joins made the length exact and took the byte score from 6.2% to 32.5%.
- 009fa290 (RampB) is the stereo version of 009f8040 with the inlined CAkReverbStereo::Process from 009e64e0; the whole frame (0x154) came out right on the first compile. cl 13.10 reassociates float sums, so only changes in grouping matter. CombStore and CombAdd use different branch forms in the same function. RingBuf::Swap as `if (avail < n) {chunked} else {do-while}` (+12 insn).
- 009fd1f0 is the 5.1 version of 009f8040 (16 combs, 8 allpasses, RingBuf[5], MultiTap[5], mono sum 0.11785113f, LFE only zeroed). CombStore needs `_ReadWriteBarrier()` between `cnt = min(avail, n)` and `if (cnt == n)`, or cl 13.10 folds both into one `jb`. In this family `this` lands in esi where the original has ebx; no PrefetchBuffer form tried changes it.
- 00be6010 is Havok 4.5 hkSolverBuildJacobianFromAtoms (16 KB, 27-case atom switch, recursion for modifier atoms), a first skeleton. It needs /GS- (local hkVector4 arrays otherwise add a cookie). A float literal epsilon gets hoisted into the loop-top x87 constants; an `extern const float` loads it at the use like the original. The shared case tail is one `goto` label (`mov eax,N; jmp` cross-jump). Case blocks follow source order, with type 16 before 15.

## PR 2313: 4 functions improved (retry2_157, 158, 159, 1050)

- 00a36189 (DXGetErrorDescriptionA) and 00a38e72 (DXGetErrorDescription9W) are DirectX SDK dxerr functions: one huge `switch (hr) { case X: return "..."; }` under `/O1 /Oy- /Gy /hotpatch`. The case values come from walking/emulating the original compare tree and jump tables (a constant-only scan missed 5 cases). Bodies shared by several values are `case A: case B: return ...;`; the W version's strings are UTF-16. With /O1 the compare-tree block positions do not depend on source order; source order only decides which copy is kept for shared strings and the block order inside each jump-table cluster. All code and jump-table entries are equal; the only difference is the 4-byte alignment padding cl 14 puts before each jump table. cl 13.10.3077 has no padding but ignores /hotpatch, so these need VS2003 SP1 (same dead end as 00a24687).
- 007b6a20 (CharCtl::Update, now the original length 8469): one inline Vec3 `operator!=` (sete/test al) cut 88 bytes (12.0 -> 16.3%). Inline static Vec3 getters in the condition give the original guard-test order. VS2005 never shares a stack slot between EH-tracked objects in different branches.
- 009e99e0 is the stereo twin of the 009e7930 reverb (2 RingBuf + 2 MultiTap channels, 16 combs, 8 allpasses; reverb pointer at +0xc). Computing `rem = end - p` before the `len >= 0x400` clamp in the inlined prefetch helper moved `this` from esi to ebx like the original (5.3 -> 11.2%). `rep stosd` + `rep stosb` tail fill is `memset(p, 0, n*4)`. In Ramp::Tick, `count++` before `cur = inc + cur` gives the original store order.

## PR 2312: 5 functions improved (retry2_154, 155, 247, 700, 701)

- 006cb9b0 (PixelStorm HexTubeRenderer vf14): the HexTube Build/Project float math is evaluated in double (cvtps2pd/mulsd), and mulsd operand order comes from register allocation, not source order. The sister PentaTube all-float Project form scored lower here; Hex needs its own form with explicit `const double` partial products. Build pins helped only in combination (m[0][1] + m[0][2], found by knobs).
- 009e7930 is a CAkRoomVerb-style Execute (cl 13.10 /arch:SSE) that inlines the 009e52f0 reverb Process, the 009e3830 PrefetchBuffer and a RingBuf swap. cl 13.10 reassociates float sums: none of 120 term orders of a 5-term sum changed the code, only named partial sums or `+=` steps did. Two prefetch loops in one inline method made cl CSE a member and recompute `shl` in the loop; two inline calls fixed it. Ring swaps: `if (avail < n) {split} else {simple}` puts the split branch first like the original.
- 008f7160: a polymorphic class with a double member needs pack(4) or the vptr gets padded. Char pad arrays in a frame-slot struct add a second /GS cookie. `count < 0 ? 0 : count` gives mov 0/sets; `count & -(count >= 0)` gives xor/test/setl.
- 00b69fb0 (Havok 4.5 vehicle applyAction): a class with a vptr and align(16) vector members pads the vptr to 16 bytes and moves every field by 0x10; declare the data without virtuals and call through a cast to a separate polymorphic interface. `this` landed in edi until each copy statement re-indexed `m_wheelsInfo[w_it].field` like the original.
- 00aff990 is hkpBoxBoxCollisionDetection::calcManifold (inlines refreshManifold and tryToAddPoint three times). x87 transform helpers with direct `v(0)` reads instead of `hkReal v0 = v(0)` locals cut 650 bytes and gave the original registers and loop layout. x87 `fcompp; test ah,5; jp` is `x > y`; `y < x` gives `test ah,0x41`. Use the exact literal 1.1920928955078125e-7 for 2^-23.

## PR 2310: 4 functions improved (retry2_151, 153, 336, 350)

- 006af7e0: HandleList::Reserve where the original re-reads capacity twice and keeps &reserved in a register is `Resize(*(volatile int*)&reserved, keep)`; the whole release-list block then matched. In SSE2 double-promoted multiplies, parenthesizing `(a*b + c*d) + e*f` changed which register gets the product where operand swaps did nothing. When one inline multiply serves several call sites, give each site its own copy so each can take its own term order.
- 009553e0: one early 4-byte displacement (a slot past esp+0x7f) misaligns everything after it, so look for the first instruction-length difference. `vector.clear()` instead of `erase(begin(), end())` gives the original `cmp edx,edx` copy loop and the exact length. `!p ? 0 : expr` puts the zero arm first. A named bool local for a byte load reuses the known-zero register (+3%). Call a cast-function-pointer template as a real virtual through a dummy-slot interface so the vptr loads before the inner argument call.
- 00a0c180 is the 7.1 sister of the reverb Execute functions 00a0a500/00a08a00. Copying 00a0a500 and adding p6/p7 gave the right block layout on the first compile; the sister's knobs Pads and joins did not carry over (removing them +2.6). `#define AK_MIN(a,b) (((a)<(b))?(a):(b))` with an explicit `left = n - rem` temp for the prefetch clamp (+2.4).
- 00b13700 is Havok hk4dGskCollideCalcToi; 00b117e0 (calcSeparatingVelocity) is a `static __declspec(noinline)` helper in the same file with register arguments. A `for (i = n-1; i >= 0; i--)` loop got unrolled 4x; `do {...} while (--i >= 0);` keeps it rolled like the original. `fcom 0.1; test ah,0x41; je` / `fcom 0.9; test ah,5; jnp` are `max2(f, 0.1f)` / `min2(f, 0.9f)`.

## PR 2309: 4 functions improved (retry2_150, 152, 246, 699)

- 006cdf00 (PixelStorm PentaTubeRenderer vf14): the sister 006cfed0 fixes transfer across the *TubeRenderer::vf14 family: the m[1][2] ref-form pin in Build, the w-row written matrix operand first (`m[0][3]*p.x + m[1][3]*p.y + m[2][3]*p.z`), and `colors = source` read before `points` (77.8 -> 81.1). knobs then added three more ref-form pins and `J_(outer)[0] = ...` (86.3). Product order inside the Project rows changed nothing (216 variants).
- 00c18080 is Havok's hkExportImpulsesAndRhs. Its per-row maths is the matched sister helpers 00c17b40/00c17e70/00c17fa0 inlined, which gave the right frame (0x3c4) on the first try. Cases sharing a body need `goto` into one block; separate bodies are not tail-merged (+1 KB). Register choice followed how often the source mentions each variable: writing an inner loop as `temp[k]`/`res[3+k]` instead of cursor pointers gave the original registers (17.2 -> 22.7%).
- 00c19c40 (x87 schema interpreter, 27-case switch): cases that share a body but differ in size use `jacp=s; s+=N; goto body;` per case, giving the original `mov; add esi,N; jmp` stubs. Reading `*(s-N)` after `s+=N` gives esi-relative addressing where reusing the switch variable reloads the saved type byte. A frame struct of all hkVector4 temps shifts the scalar area by 0x10; keep them as separate locals.
- 00a0a500 is the 5.1 version of the reverb Execute sisters 00a07020/00a08a00 (SSE-only downmix of channels 0,1,2,4,5 times 0.2828427, tail memsets 6 buffers). `unsigned n = (rem < 32) ? rem : 32;` instead of `n = rem; if (n >= 32) n = 32;` removed a duplicated store and the loop-alignment padding before the downmix loop. A slot-order struct of spilled buffer pointers added 110 bytes.
- A `goto` label in the source makes check.py's side-by-side view stop at `$label$N`; the byte score is still right.

## PR 2308: 4 functions improved (retry2_148, 149, 253, 698)

- 006d2cc0 (PixelStorm RibbonCrossRenderer vf14, same family as 006cfed0): knobs pins `{ float& q = m[i][j]; q = ...; }` on the stores in the inline Mat44::Build gained 2-4% per round (74.9 -> 84.1 in 5 rounds). Writing the Project w-row in the sister's term order `m13*y + m23*z + m03*x + tw` plus one more pin gave +3.4%. Split multi-variable declarations before running knobs.
- 00a08a00 is not a block-bit counter: it is a mono freeverb Execute (sister of the stereo 009e64e0) with _mm_prefetch loops, 8 combs, 4 allpasses, a lowpass and 3 ramps. Wwise DSP code wants /arch:SSE, not SSE2. A denormal flush that reloads the constant after every store is `extern const float g_fDenorm;` + `x = (x + g) - g;` through a float& helper; a literal lets cl hoist it. `*(volatile unsigned*)&m_c * 4` keeps a value cl 13.10 otherwise reloads in the loop. One J_ join on a store pointer in an inlined loop took it from 5.6% to 19.8% at the exact size.
- 00a07020 (cl 13.10 reverb Execute, 8 comb + 4 allpass): cl 13.10 unrolls counted loops by 4 itself, so write natural loops. The parameter order of a `__forceinline` helper decides which pointer becomes the loop's base register. Keep the comb loops inline in the body; member helpers added 130 instructions.
- 00c1f810 is Havok 4.5 hkVehicleFrictionApplyVehicleFriction. Its inlined helpers are the matched siblings 00c1f0e0, 00c1f010/00c1ee80 and 00c08270; copying their setMul3/mul3/setAdd3 forms helped. 00c1f260 takes register arguments and must be a `static` function in the same file. The original keeps x87 param loads in registers across vector-temp stores where SP1 reloads them with every source form tried; this may be an RTM-compiled function.

## PR 2307: 1 match, 1 function improved (retry2_147, 249, 409, 433)

- 007ed500: the 5 "tree" members are real VS2005 `std::map<int, unsigned __int64>` objects (12 bytes each, `#define _SECURE_SCL 0`), starting 4 bytes before the old head field; node key at +0x10, value at +0x18, nil at +0x21. Real maps also fixed the bool and loop-counter slot order. The original stores the low dword before loading the high one: `std::pair<int,u64> e = *it; _ReadWriteBarrier(); value.lo = it->second.lo; _ReadWriteBarrier(); value.hi = it->second.hi;`. Handle lookups `if (a == b) return e.obj; return 0;` with no volatile on the result duplicate the call into two sites like the original. Several layout-only differences (jmp + padding before a loop, long jle, mov edi,edi padding) went away once the loop bodies matched.
- 00bf06c0 is Havok 4.5 hkSimpleContactConstraintDataBuildJacobian (extern "C" cdecl, x87 /O2 /Gy). A whole-frame slot struct only works if no plain locals land below it. The vector cross helper writes x/y/z straight to the members with no temp locals.
- 008a7c80: `this` is a compiler spill whose slot is shared with later EH WString temps, so a volatile or struct copy of `this` grows the frame by 8. `(first + Count() - 1)` reproduces the original `imul eax,0x2c; lea ecx,[eax+ecx-0x2c]`; `first[Count()-1]` gives sub/imul/add.
- 004c4340: in an SSE2 quaternion product, copying both operands into scalar float locals (a's first) gives the original xmm register roles (insn 23 -> 64%); that version is 16 bytes short, so it is not installed.

## PR 2306: 4 functions improved (retry2_237, 301, 367, 697)

- 004fb030: in one plain float expression cl ignores the operand order inside a product (all 64 swaps gave identical code). A J_ join on one element's whole sum in the inlined 3x4 Compose (+3.1) and joins on extent loads moved the SSE2 register roles.
- 00405aa0: a missing EH state came back with an object whose inline dtor is a dead store (`~X(){ v = 0; }`); an empty `~X(){}` gets no state. `Tn(x)` moves a value to the next register in the allocator's rotation (fixed a register swap). `ResetEvent(*(Handle volatile*)&signal)` fixed the push register for a global argument.
- 006512c0: in lazy-log blocks, `Tn(name)` on the varargs name at every call site fixed the registers of the next vcall (50 fewer differing instructions). `add eax,0x27c; add eax,0x44` came from binding `SharedEndpoint& sa = session->address;` and passing `&sa.endpoint`. A Tick test that loads both halves into registers is a by-value copy passed to a forceinline `Due(now, Tick last, ms)`.
- 00a6ecb0 is Havok 4.5 hkSampledHeightFieldShape::castRayInternal. An align(16) member type pads after the vptr and shifts every offset by 0x10; use an unaligned vec type. The original's `fistp dword` comes from Havok's inline-asm hkToIntFast; /QIfist (fistp qword) is the closest without asm.

## PR 2305: 4 functions improved (retry2_146, 231, 423, 694)

- 007c6250: this "Havok::"-named address is game code and needs the default flags (/arch:SSE2); the stub's `// FLAGS: /O2 /Gy` was wrong. `sinf(a*b*6.2831855f)` gives the x87 fmul qword + _CIsin sequence. A class with a vptr and an align(16) member starts its data at +0x10. A 4x3 product written as a j-loop was not unrolled: write all 12 statements. A named result declared in its own `{}` block shares the slot of an earlier scoped matrix local. Leaf form per term (row pointer vs `a.m[i][k]`) changes the schedule where operand order does not; sink it one element at a time.
- 006cfed0: knobs pins on the inline matrix builder's stores (`{ float& q = m[0][0]; q = ...; }`) moved the SSE2 schedule of later projections (81.9 -> 87.7%). When the m[i][3] terms are known zeros, cl swaps the first two terms of the w-row sum.
- 0096eca0: removing `__declspec(align(8))` from the inline volatile handle Entry moved its slot from esp+0x14 to the original esp+0x1c.
- 00b09ac0 (hkGsk::Compute, same length as the original): copy a vector into a struct slot with placement new (implicit copy constructor); plain assignment gives fld/fstp. The double-form dot3 `double d=(double)x*a.x; return d+y*a.y+z*a.z;` fixes the x87 load order.

## PR 2304: 1 match, 4 functions improved (retry2_142, 258, 403, 478, 693)

- 0055aef0 (5.9 KB, 8 inlined Vec resets) matched by copying its sister 006ee5c0 PixelStormSnapshot::vf01: Free() = Truncate(0) + `if (capacity > 0) { delete[]; data = 0; capacity = 0; }` + `reserved = 0`, then SetCount(2n+2) and SetCount(0), all written at the call site (45 -> 96%). ResizeKeep as an `if (n != capacity) {...}` block, not an early return, fixed the second phase. Copy loops: `int k = --c; T& d = nd[k]; d = data[k];` fixed the SIB/add order in every loop.
- 0064b600: `fild` + `fadd dword [__real@4f800000]` is unsigned to float; write `float(u) * 0.85`. `cmp [lo],0; jne; cmp [hi],0x80000000` is a 64-bit compare `*(unsigned __int64*)&t != 0x8000000000000000ull`. A Min whose sum is computed before the call is std-style `MinR(P()*240, rate+extra)` with `return b < a ? b : a;` (fixed the size).
- 00624010 (RagdollCtrl::Update, inline hkQsTransform::setMul): two sibling scopes, each with one 16-aligned slot struct of the same size and layout, share one frame slot (17 -> 41%). Scalars the original spills into alignment holes go in the struct padding. `x - (x/3)*3` gives the 0x55555556 multiply where `% 3` gives cdq/idiv. `hasHit()` must return an hkBool struct to keep `setne al; test al,al`.
- 009e64e0 (cl 13.10 Wwise reverb, 16 combs + 8 allpasses as inlined member helpers): cl 13.10 /O2 unrolls plain float loops x4 by itself, so write plain `for (i < n)` loops. Inlined helper placement follows where the member store sits.
- 0086c630: a `jl`-compared loop counter is signed. The copy order of two Vec3[12] arrays changes the code; their declaration order does not.

## PR 2303: 2 functions matched, 5 improved, 8 retry2 batches

- Same expression computed twice without CSE in the original: put Tn on ONE operand (`e - Tn(b)`); Tn on the whole result still gets CSE'd (00497030).
- `Set(Tn(obj))` in an early branch stops cl cross-jumping it into the shared tail (00497030).
- Tn on a dereferenced pointer arg (`Append(Tn(o->Name().p))`) fixed every later eax/ecx/edx rotation (005bcce0).
- A field the original reads twice as memory operands but cl CSEs: `*(volatile int*)&w` in one use (005dfee0 +6).
- An address-taken float out-param sharing a slot with a loop local: declare it in its own `{ }` block (005e2930).
- Check struct strides against the asm before trusting a score: a wrong layout can score higher by chance.
- sink.py `--rank insn` with greedy one-knob rounds; pick the final file by byte score.

## PR 2302: 4 functions improved (retry2_141, 235, 402, 1049)

- 007b97d0: comiss against `[__real]` means a literal (1.0f, 0.5f, -5.0f); an extern const float gives cvtps2pd + comisd, so read the .rdata values first. A same-file callee defined as `__declspec(noinline)` fixed the total size (32.9 -> 46.9%). `if (c) f(..,1,..); else f(..,0,..);` tail-merges into fld1/fldz, while `c ? 1.0f : 0.0f` comes out as SSE. An inline-allocation new next to an out-of-line `operator new(size)` is a placement `new (g_heap) T(...)`. An out-param `unrotate(Vec3& out, ...)` stores each component as soon as it is computed.
- 0056e4c0: on an `and esp,-16` frame one `__declspec(align(16)) struct { Mat4 vp; Frustum f; }` put the Frustum at its original slot. An old VOL_ on f.width/f.height had only made up for the wrong frame offset.
- 008f55a0 (Aimer::Update): two 16-aligned Mat3/Xform locals give the `and esp,-0x10` frame. Char pad arrays inside a frame struct add a /GS cookie; use separate char fields. Float struct fields reload as movss + cvtps2pd, spilled plain float locals as `cvtss2sd [mem]`, so keep scalars as plain locals and use a struct only for the aggregate area. `mov eax,[x]; shr eax,3; test al,1` comes from an inline `bool Bit3() const`.
- 00afb2e0 is hkCollideCapsuleUtilCapsVsTri with calcTrianglePlaneDirections inlined. Do not use the one-struct slot trick on x87 vector code: members lose scalar replacement. A field-by-field fld/fst vector copy is an explicit per-float assignment, not a struct copy.

## PR 2301: 3 functions improved (retry2_139, 140, 440, 808)

- 00b15a80 (MOPP long-ray VM shape): copying the real Havok 5.1 FPU hkVector4 bodies (setInterpolate4 with `float t = float(rt); hkReal s = 1-t;`, mul4 `x *= s`) gave the right x87 code where hand-written versions did not. An x87 value still on the FPU stack at a shared tail comes from small cross-jumping: compute it inside each case before the label. A store after `add edi,N`: read into a local, advance the pointer, then store. knobs took this 4.8 KB x87 function from 42% to 96.6% in 4 rounds; run it early on big Havok x87 functions.
- 00896190: a whole-frame slot struct also works on a 0x278-byte `and esp,-16` frame. Original slots come from compiling with /FAs, aligning `name$[esp+K]` operands to the original instructions and computing orig_disp - K (22.5 -> 48%). Spilled register values stay plain locals copied into the struct. `else if (!A) fail; else if (!B) fail; else ok;` instead of `if (!A || !B)` gave the original layout (+15). `Tn()` or a volatile read on a struct-field copy that the original loads straight into a callee-saved register (+17).
- 00b0d7c0: a static helper with args in eax/ecx/esi works as `static __declspec(noinline)` with every Vec4 helper `__forceinline`. A byte-index jump table over 0..13 needs an explicit `case 0:`, or cl rebases the switch. `PIN_(d.x)*d.x + ...` fixed the lengthSquared load order where reordering the plain sum did not.
- 00875820: in an EH function a by-value class argument gets a `mov [slot],esp` save, which vanishes inside a `__forceinline` helper; a local with an empty inline dtor brings it back. That save's slot drives the whole frame's slot assignment.

## PR 2300: 4 functions improved (retry2_136, 138, 278, 807)

- 006a7550: the "align(8) frame hole" was not about the spilled pointers. A Matrix in a sibling branch needed `__declspec(align(16))`. Hint: the original's unaligned locals all sat at 16-aligned offsets. When spill slots are off by a fixed amount, map every slot in the neighbouring branches and try align(16) on each matrix/struct local.
- 007c1570: the old 69.9% file read past the end of the 3x4 matrix (`a.m[8][0]`) in Multiply, which matched the length but not the semantics. With the correct indices the frame matches (67.7%); knobs joins/pad/pin then gave 70.3%.
- 009e52f0 is a Wwise reverb Process (cl 13.10, `/O2 /Gy /arch:SSE`) that inlines its sisters 009e3640/009e36e0/009e3b90/009e3ee0/009e38e0. The `(n-4)>>2 + 1` unroll with a remainder loop is cl 13.10 unrolling a plain loop; hand-unrolled bodies score far worse. `if (p >= end) p = start;` gives cmov if `start` is read into a local first, and jb if read after the wrap. sink.py and knobs.py need SR_VCVARS set to the 1310 vcvars for COMPILER 1310 files.
- 00aea4c0 is the MOPP planes VM queryRecurse, twin of 00aeb6e0. The implicit operator= of an hkAabb is emitted out of line; a `__forceinline` operator= gives the 8 fld/fstp copies. Caching `code[2]` before the first store reproduces the original's early load and spill.

## PR 2299: 4 functions improved (retry2_135, 137, 251, 476)

- 00af0870 is hkpMoppLongRayVirtualMachine::queryRayOnTree. Flags `/O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-`, a plain `while(1) switch` with gotos to shared tails, and `int axis = 999` at the top of the loop give the right structure. Case-block order in the exe follows the source case order. An early `PC += 7` with later reads at negative offsets reproduced the original `[edi-3]/[edi-2]` scheduling. Using a returned hkBool directly in an `if` adds a 16-byte frame slot; a named local keeps the frame right.
- 00b2eb10: a hkVector4 with a user memberwise operator= and no user copy constructor gives both copy forms in the exe: `hkVector4 v = arr[i];` copies with integer movs, `v = arr[i];` with x87 fld/fstp. When both if/else arms load the same value, VS2005 hoists the load above the branch; `_ReadWriteBarrier()` at the top of each arm stops it.
- 00732e60: on this 4.5 KB function the big knobs gain (14 -> 27%) came from `J_()` joins on the byte extracts inside the inlined Color::Set(argb). Loops compared with `jb` have unsigned counters.
- 006d8f70: in these SSE2 3x3/4x3 products cl ignores term and operand order inside a plain sum (all permutations gave identical bytes). The accessor form of each leaf, statement order and parentheses do change the code.
- On functions over 4 KB the byte score and sink's insn score can disagree by 10-25 points; steer by insn, choose the final version by byte score.

## PR 2298: 4 functions improved (retry2_133, 134, 284, 1048)

- 00b12630 (Havok TOI secant loop): Havok x87 functions with pointer params need /GS- (removes the cookie and param shadow copies, 9 -> 26%). TLS allocateStack/deallocateStack helpers need `__forceinline` in large functions. `hkTransform m; m = aTb;` with a user operator= gives fld/fstp copies; copy-construct gives rep movsd. The Havok FPU inline helper forms move the score where hand-written component math in any operand order does not.
- 00969950: jump-table targets show the source order of the cases. All three products converted before three `subss` from -0.0 is `-NormalizedOf(v)` (a Vec3-returning helper, then unary minus); unary minus on a float is `movaps xmm,[-0.0f]; subss`, not xorps. Three epilogues: `if (m_prev != 1) OnEnterIdle();` with no early return.
- 0088f550: a 0 the original keeps in a callee-saved register came from a pointer local initialised to 0 early (`Node* linked = 0;`) and set later through a forceinline out-param. Compiling with `/FAs` lists named locals with frame offsets, which maps each local to its original slot. On integer code run knobs with `--kinds join,pin,vol`.
- 00b038d0 is hkpBoxBoxCollisionDetection inlining two per-face neighbour-vertex helpers (sister 00b03200 is the out-of-line copy). On x87 `::fabsf(r)` gives the original fstp/fld rounding temp; `(float)fabs((double)r)` drops it. A signed `cmp; jl` table loop is `for (int i = 0; i < 7; i++)`, not a pointer loop.

## PR 2297: 3 functions improved (retry2_351, 395, 1042, 1047)

- 0062a1a0: double-promoted SSE2 vector code written as `__forceinline` hkVector4 helpers (setCross, lengthSquared3, normalize3, mul4) took it from 15 to 25% at once. Plain locals beat a Frame struct when the original spills into dead aggregate slots (25 -> 60%). A float stored in every if/else arm and read back from memory: address-taken local with `*(volatile float*)&tmp = v;` in each arm (67 -> 89.5%). knobs found `J_(J_(a.y))` inside setCross. A volatile read inside a double expression switches that statement to x87.
- 00b5a910 is hkCharacterProxy::integrateWithCollectors (sister 00b5ba00). An ignored hkBool return from a vcall gets its own 16-byte-padded temp slot: declare the vcall as `hkBool* castRay(hkBool* result, ...)` and pass `&frame.field` (21 -> 45%). Binding `hkThreadMemory& tm0 = getInstance();` before the pointer local left the TlsGetValue import uncached like the original (56 -> 70.7%). With align(16) members MSVC gives the vfptr a 16-byte slot: no explicit pad after it.
- 005e5ca0: putting register-held loop counters into a slot struct makes the code much worse; use the struct trick only for values that live in memory. EH state numbers follow source construction order.
- 00979dd0: a whole-frame struct must be a multiple of 8 bytes, or MSVC rounds it up and leaves a gap. Separate identical case bodies gave the original's sub/je chain.

## PR 2296: 4 functions improved (retry2_1032-1041, 384)

- 00b5ba00 is Havok 4.5 hkCharacterProxy::checkSupportWithCollector; the Havok 5.1 source shape fits almost line for line. `static __declspec(noinline)` addMaxSlopePlane in the same file gives the right register args. A class with an align(16) hkVector4 member puts the first data member at +0x10 after the vptr. Writing lengthInverse3 with the same `x*x+y*y+z*z` form as lengthSquared3 lets cl reuse lsq (60 -> 72%). After a countdown loop cl compared against a register it knew was 0; `_ReadWriteBarrier()` before the `if` restored `cmp [m],0` (81.8 -> 98.6%).
- 006654a0: error paths that all end in `packet->Destroy(1); packet = 0;` share one tail only if the source writes it once after the if/else (`goto` for the case that skips it). A `volatile bool` flag stops jump threading; a plain bool gets threaded like the original. Error-code checks are laid out in source order.
- 00bee170 is a driver that inlines partials 00bef750 and 00bef4e0; those helpers must be `__forceinline` (plain `inline` gets called out of line). `__restrict` on the output param hoisted loads the original does not hoist.
- 0062baa0: in normalize3 the original squares y before x for vectors copied from memory or built by setCross; no dot-product spelling reproduced it.
- 008e4880: in an inlined 4x3 Multiply, VS2005 loads right[0][j] into xmm0 first whatever the term order; code far earlier in the function (a named `long* r` in an addref) changes the later SSE2 roles.

## PR 2295: 0068dea0 81.5% -> 98.9% (retry2_958-959)

- `mov al,[x]; test al,al` followed later by `cmp byte [g], al`: copy the bool into a local first (`bool ig = s.inGame; if (!ig)`); the compiler then reuses al (known 0) for later compares.
- `last = current;` gave `movzx eax`; `bool c = current; last = c;` gave the original `mov al`.
- `mov [esp+N],1` right before a call that takes `&type` means `type = 1;` is written BEFORE the call (after it, the store is dropped as dead).
- ebx/ebp swapped across the whole function was fixed by wrapping one call argument in `J_(user)`; knobs.py found it.
- The retry2 hint text points to LESSONS_NEW.md, which is not in the repo.

## PR 2294: retry2_078/636/872/873: 1 new match, 7 partials

- 0060cd10 is a __thiscall (`mov [esp+N],ecx` before the first call, `ret 0x18`). In ray loops, index the input array and advance a local collector pointer by the stride (47% to 99.6%).
- When callee-saved pushes are split around an early return, move the body after `if (!x) return` into a __forceinline member helper.
- Paired Tn joins (`w_memset(Tn((char*)buf),...)` + `Tn(a1->id)`) fixed a scratch-register rotation that single Tn joins did not.
- A member array lea scheduled above the vptr store: write the first int member as a ref-form store and set the next member in the ctor body.
- An inline helper parameter `const T* const&` changed branch merging and closed a 3-byte length gap.
- A value in memory read as `((unsigned char*)&v)[1]` gives `cmp ah,N`. For a value kept in a register, only the first such byte read per function gets `cmp bh`.
- An x87 `fld; fxch; fcomi` double compare in game code means /arch:SSE.
- hkVector4 needs a __forceinline user copy ctor to get fld/fstp copies under x87.
- hkArray::setSize written as `int cap = getCapacity(); if (cap < n)` keeps the branchless clamp.
- Havok 4.5 FPU comparison masks are X=8 ... W=1, so `test al,0xe` is anyIsSet(MASK_XYZ).

## PR 2293: 1 function matched, 3 improved (retry2_1029-1040)

- 00913d60: the last SSE2 difference (addsd destination, then cvtsd2ss vs cvtpd2ps) needed TWO changes together: the earlier multiply in ref form `{ float& ox = offset.x; ox *= factor.x; }` and the add written as `origin.x + offset.x`. Neither helps alone, so sink the ref form and operand order as one cross-product. A cvtsd2ss/cvtpd2ps mismatch is really a choice of which operand becomes the addsd destination.
- 0053f4b0: the SSE2 dot-product order follows the store order of the scalarised local Mat3 copy; ref-form pins on those copy stores also change it (2000 random variants + hill climb, 92 -> 96.6%). An unused `const Vec4* sp = &sphere;` changed the product order with no code (87 -> 92%). The landscape is chaotic: random sampling beat hill climbing.
- 00648620: the store order dest.value, temp.value, temp.text, temp.vptr, dest.text comes from `T operator=(unsigned v) { value = v; T r(v); text[0] = 0; return r; }` (the returned copy keeps its own slot per call site). A single-use `unsigned bit = 1u << id;` local rotated the loop registers; writing `(1u << id)` inline at both uses fixed it. Reading a volatile field into a local first fixed the not/and registers.
- 0088a1f0: xmm roles in the final 3x4 block changed only through a join on an EARLIER integer pointer in the loop (`ResolvePre(J_(&g_HandleTable[...]), ...)`, found by knobs). Run knobs on the cleanest correct source, not a hand-hacked one.
- 0091c5b0: only the first of 8 identical inline Offset expansions matches; later ones differ from allocator state built up across the function. `VOL_` on a field of a scalarised inline-local struct is dropped entirely.

## PR 2292: 1 function matched, 1 improved (retry2_1024-1028)

- 005fc050: a spill the original keeps inside a 12-byte bad_alloc temp's slot (at +8), where ours used a dead param slot: put the value in a block-scope 12-byte aggregate with the value as the LAST field (`struct { int p[2]; Item* const* e; } es;`). It then shares the bad_alloc slot; with the field at offset 0 it scored lower. The slot fix flipped an unrelated bitfield XOR operand order, which a knobs dead Pad after the first statement restored.
- 005294e0: in SSE2 double-promoted float math, an explicit `x = (float)(a.y*b.z - a.z*b.y);` wrap on EVERY component of the inline SetCross/SetScaled helpers changes xmm roles and scheduling with no extra code (87.8 -> 92.6%). Operand order, (double) casts, declaration order and helper parameter order gave identical code.
- 00523600: a strength-reduced copy loop's source address can come out in 4 forms, decided function-wide: changing one array's element type or Resize specialization flips the form of LATER blocks only. An empty derived type plus a copied `Buffer<T2>::Resize` specialization is a safe way to give one array its own copy loop.
- 0082d860: random per-entry operand mixes can raise the byte score by 2 points while the instruction score drops 9; check insn% before accepting a byte gain.

## PR 2291: 3 functions improved (retry2_1019-1025)

- 00c1cf20 (hk1Lin2AngJacobian getVelocity loop): two `fldz` kept live for the whole loop come from a clamp `min2(0.0f, v)` with a by-value `T r; if (a < b) r = a; else r = b; return r;` body; ternary forms fold to one fldz (8 -> 97.9%). Declaration order feeds the function-wide x87 operand ranking (declaring `p` between `count` and `idx1` fixed two cases). Self-assigns/Pads guarded by `if (K==n)` in a template still act on the whole function.
- 00b24d00 (hk3AxisSweep querySingleAabb; sisters 00b20630, 00b253f0 have the same shape): `__declspec(noalias)` on the callee taking a local array's address stopped the reload after the call (6 -> 20%). One `__declspec(align(16))` Frame struct (unions for reused 16-byte slots, hkLocalArray with empty ctor + init()) fixed the frame size and slot order. Inside such a struct unused w lanes are no longer dropped: write the vector ops for x,y,z only.
- 005e3f10: defining a callee in the same file as `__declspec(noinline)` (copied from sister 005e2d30) tells VC8 it does not change a local, so the load becomes `cvtss2sd xmm,[mem]` (89.6 -> 93.0%). The allocator avoids registers a known callee clobbers.
- 00bd3b10: the dead Pad block after normal.Set only works with exactly 8 Pads (any leaf); 1-7 or 9-12 score lower.

## PR 2290: 1 function matched, 2 improved (retry2_1013-1023)

- 00aa6360 is the Havok 4.5 hkpWorld destructor, rewritten from the asm as an out-of-line `hkWorld::~hkWorld()` with /O2 /Gy, no /EHsc. A loop condition `while (n > 0 && arr[0]->x.size != 0)` added a `mov eax,edx` and shifted the whole register round robin; reading `island = arr[0]` into a local inside the loop fixed it (27.6 -> 98.7%). In hkDeallocateChunk-style frees the original loads the pointer argument BEFORE TlsGetValue: a template helper taking `void* p` that calls `getInstance().putOnFreeList(p, ROW)` gives that (MATCH).
- 00715b30: `g_idle != 0.0` as movsd/ucomisd/lahf next to x87 code means /arch:SSE2. An inline Equals() holding wcscmp is not inlined a second time in a big function (inline budget): write `p && !wcscmp(p, o)` out at each site. Tiny inline accessors fixed two early registers, but only when applied together.
- 00bc4cc0: swapped spill slots of compiler-made loop pointer-difference temps (unreachable by the one-struct trick) fixed by a knobs dead Pad x8 block right after the first const-ref declaration.
- 0074f540: when the `hi` dword is loaded before the `jne`, the whole __int64 was loaded into a local; 32-bit ternary joins on it fold away. When a variant changes the length, rank with `sink.py --rank insn`, not knobs' byte score.
- 006c87f0: the fldcw restore in an inline float-to-unsigned conversion is always placed right after the last integer op, ahead of the spill store, whatever the source shape.

## PR 2289: 2 functions improved (retry2_1001-1009)

- 008720a0: per-field store orders across vertices that no volatile order reproduced came from struct copies: `struct Vertex { Vec3 pos; Vec4 tex; }` with explicit memberwise operator=. Never put an address-taken local into a slot struct with non-escaped values (the whole struct escapes, +14 to +40 bytes). Plain stack temps follow the order of their first use in the loop. `for (...; ++i, v += 6)` fixed the loop-carried copy order. Rerun knobs after each structural step (one pin then gave 97.4 -> 99.2%).
- 005ee1e0: a bitfield clear as `mov eax,[m]; and eax,-0x10; mov [m],eax` instead of `and [m],-0x10`: read into a local, `_ReadWriteBarrier()`, store `v & ~0xf`. Barriers before `nodes.clear()` and at the while-body top stopped `_Myfirst` staying in esi across the back edge (85 -> 95%). `if (split > 0)` on an unsigned gives cmova; `if (split)` gives cmovne.
- 008debe0: an 8-byte local struct with both fields used stays in memory; 4-byte or padded ones are scalarised. In an `and esp,-0x40` frame one extra slot grows the frame by 0x40 and turns every disp8 into disp32. Aggregate slot packing follows lifetime, not scope. `extern T* const g` lets cl re-read the global instead of spilling it.
- 00616410: `T* volatile` on a by-value pointer param still caches the param in a register; only explicit `*(T* volatile*)&p` reads reload it. Copying a reference param into a local or a forceinline helper param gets copy-propagated.

## PR 2288: 1 function matched, 3 improved (retry2_999-1006)

- 004795b0: a loop bool kept in memory where the original holds it in bl: the cause was ANOTHER bool. A named `bool convert = enc != 1;` passed to a vcall homed both in memory; passing `encoding != 1` straight in the call freed the allocator. For a join register at a loop's call, reassign the loop variable itself in each branch (`slash = slash - 1; ... slash = next;`). Tn on the second of two identical calls fixed a late register rotation and a broken cross-jump at once.
- 0066d1f0: fix the real layout first even if the score drops for a while (66.9 -> 25 -> 99.4%). Bools in inline helpers share one byte slot unless passed as `bool&` from one local struct. An 8-byte POD returned by value from an inline helper adds `and esp,-8`. A repeated zero store in a loop condition came from `*(volatile unsigned*)&c.hi = 0;` on a loop-temp Pair.
- 005af4c0: wrong ctor-argument register: read it into a named local right before the ctor, then run knobs on top even though the score first drops (98.6 -> 97.5 -> 99.6%).
- 00959e00: a Havok hkVector4 with `float v[4]` is never scalar-replaced; named x,y,z,w fields with `operator()(i)` as `(&x)[i]` let field-only temps become scalars and fixed the 16-byte slot sharing.
- 004d7ce0: loop-head back-edge reload order follows the first reference in the first loop statement.

## PR 2287: 1 function matched, 1 improved (retry2_993-998)

- 008139f0: `Actor* __restrict actor` on the local holding the resolved handle let cl move loads above stores to an escaped local struct (three schedule spots at once). Unnamed sret temps in the wrong slot order: placement-new each into ONE local struct in the original slot order (`move.target = *new (&t.f) Vec3(zone->Front());`). Load order inside a store block: copy the leaves into locals in the original load order. A plain load the original does before a volatile reload: make it volatile too.
- 007a51a0: read a temporary's ctor to get its real size (Version, ctor 0x48dec0, is 4 bytes, not 12) and check every field offset against the exe's reads. A strength-reduced copy loop's IV anchor offset follows the element's operator= shape: a Vec4 member with its own memberwise operator= moved it to the original's +0x18. A copy-loop association came from a join in a DIFFERENT template instantiation (`J_(nd)[c]` in the generic Array<T>::Resize).
- 008ab530: to sweep volatile on/off, use template specialisations (`Acc<true>/Acc<false>`); a `cond ? VO(e).x : e.x` ternary does not reproduce the plain access.

## PR 2286: 4 functions improved (retry2_967-991)

- 0064f0b0: `mov byte [x],0` (immediate) where the original uses the zero register: the store sat in a base-class ctor; moving `text[0] = 0;` into the derived ctor body (no base ctor) let the zero CSE and fixed a +1-byte shift (85.8 -> 97.8%). A store the original places after a call: write it after the call and pin it in ref form so a later cmp stays behind it.
- 00528510: an SSE2 3x4 multiply written out as 12 statements is canonicalised (operand swaps, casts, Dot helpers all identical). Written as `for (j<3)` with the 4 row statements inside, cl fully unrolls it, and leaf forms (column pointer `pc[3k]`, flat `L[3i+k]`, accessor) then do move roles and order (66 -> 85%). Nested loops are not unrolled.
- 005535c0: in a double-precision matrix product, operand order, (double) leaf casts, helper parameter order and J_ on refs all compile identically; only `(double)(x*y)` casts on single products and leaf form (`b[3][0]` vs `b(3,0)`) moved it.
- 00c0bd10: Havok x87 fmul order on setMul4 element x was fixed by a self-assign placed AFTER the variable's last use, at a later statement.
- 0053fc80: a spilled field of a scalarised local aggregate goes to that field's own slot; a J_ temp stored into it spills to the generic area instead (fixes code but moves slots).

## PR 2285: 2 functions matched, 3 improved (retry2_978-985)

- 007111e0: a constant load (`or edi,-1`) placed one store too early is reproduced by a DEAD ref-form store of the same constant at the earlier point (`{ int& q = f_214; q = -1; } b_224 = 0; f_214 = -1;`): dead-store elimination drops the store but the register load stays there. Applies to any early `or reg,-1` / `xor reg,reg` / movss const.
- 008f9630: a this/&sync callee-saved swap (ebx vs edi, ~120 earlier compiles) fixed by a no-code select join on the lock pointer, `Sync* sp = world ? &sync : &sync;`, with the condition on a member loaded later (it folds away). Sync at +0x130 is the g_mgr/g_world lock; may help 0079feb0, 008e2f20, 008e30f0, 008e31b0, 008d0830.
- 006a5c30: SSE2 float*float->double product order changes when one product is split into named double temps (`double d24_b = b.m[1][2]; double d24 = a.m[0][1] * d24_b;`); random sinks changing ~25% of products at once beat greedy single-product sinks; `_ReadWriteBarrier()` between products forces reloads.
- 007254e0: cl canonicalizes `loaded - (taken - reserve)` as one sum regardless of spelling; only a separate statement keeps the order (but then flips the register choice).
- 00964f70: the SSE2 xorps zero and (double)dt are hoisted above an if/else only when both arms start with matching statements.

## PR 2284: 1 function matched, 3 improved (retry2_969-979)

- 00a63c90: for a caller of a register-arg static helper, copy the helper from a matched sister (00a62000), then sink every permutation of the helper's PARAMETER order: push/register-load order follows it, and it fixed a whole-function esi/edi swap (90.7% -> MATCH). Computing the vertex pointer inside BOTH branches of the 16/32-bit index `if` lets cl tail-merge like the original (44 -> 90.7%).
- 00ad9c60 is really Havok hkCpuAgentSectorJob (x87 Havok sister flags). Ctor stores scheduled late: raw `__declspec(align(16)) int store[]` + `new (store) T;` at the right source point (84.3 -> 91.5%). `hkpRelativePointer::val()` as an inline member fixed registers. `cmp; jle; sub; jne` = `soft <= used || soft - used == 0`.
- 00a56380 is hkpTriSampledHeightFieldBvTreeShape::queryAabb with hkVector4Util::convertToUint16 (sister 00a569c0) inlined twice; unrolled statements instead of `for (i<4)` fixed the x87 operand choice; a knobs dead Pad block fixed the AABB block. A hkVector4 member in a class with a vptr shifts fields by 0x10: put the virtuals in a separate base.
- 0075a5b0: widening a 4-byte slot struct to 8 bytes (dummy int or `__declspec(align(8))`) moves it above all spills and reverses spill slot order; 12+ bytes grows the frame.
- The one-struct slot trick does nothing for structs that are never address-taken: VS2005 scalar-replaces them (00ad9c60, 0075a5b0).

## PR 2283: 3 functions matched (retry2_960-966)

- 007d61e0: when a map loop should keep the node in esi across a vcall, define the range-init callee IN the file as `__declspec(noinline)` with its real body, so cl sees `&range` doesn't escape (82 -> 98%). Two swapped Range slots: one local struct. `__declspec(noalias)` on the callee that later takes `&ref` fixed the last cmp scheduling.
- 0080fd50: store order in a best-candidate update (`nearest = path; best = point; bestSq = score;`) picks the loop's callee-saved registers. An inline free wrapper `NavIndex(n, i) { return n->GetIndexValue(i); }` gave the late `mov ecx,eax`. Keep the structurally right fix even if its score drops (72.7 -> 39.8%), then knobs finished it (MATCH).
- 0065bca0: varargs log arguments as named locals in evaluation order; a `PeerList&` ref local computes the thiscall object early (a pointer local gives a late add). Fix the length first with `sink.py --rank insn`, then run knobs (it ranks by byte score).
- 00b0c840: knobs only worked after splitting `Vec4 a, b;` into one declaration per line; inlined mul4 `fld st(0); fmul [mem]` operand form didn't move with anything (dead end).
- 005017f0: the `and esp,-16` frame comes from a dead, scalar-replaced align(16) local; VS2005 /O2 never shared an address-taken local's slot with the inlined `throw std::bad_alloc()` temp in any form.
- 00698540: the one-struct slot trick does nothing when the struct isn't address-taken (scalar replacement); extra `__assume` uses don't change slot ranking.

## PR 2282: 8 functions matched (near2_080-085 retries)

- A dead `Pad` x8 block (knobs.py) after a call fixed x87 operand order in 00be3700 and 00c07e90.
- No-code self-assigns (`v.x = v.x;`) at the right spot flip fadd/fmul operand order: 00bdcd20, 00a70c40, 00c17fa0. Sweep positions/subsets; most do nothing, one does.
- Knobs pin on one store inside an inlined `set()` / `setCross()` (`{ float& q = y; q = ...; }`) fixed 00b417e0 and 00abcd90.
- The DECLARATION ORDER of `const V4&` reference locals changes x87 fmul operand order (00bf2950, also matched upstream meanwhile).
- Binding refs before an inline call (`const hkQsTransform& par = ...; hkQsTransform& out = ...; out.setMul(par, local)`) fixed the last dot3 x-term in 00a43a20.

## PR 2281: 3 Havok partials (fresh_0694)

- x87 Havok: hkVector4 field access (`.x` / `m_quad[i]`) instead of `operator()(i)` changes operand forms and slot sharing a lot (9 to 29%, 31 to 47%).
- A local hkMatrix3 written as 3 separate hkVector4 locals gets scalar-replaced columns and the right frame (88.7 to 92.9%).
- hkTransform copied as const column temps gives scattered integer movs; a whole-struct copy gives rep movsd.
- `setAll(0.0f)` gives a fldz/fst chain; a `= 0.0f` loop gives integer stores.
- A `memClear16(ptr, n)` __forceinline helper matched the stack-zeroing length and register; a hand-inlined loop did not.
- `__declspec(align(16))` on a 4-byte local pads the frame by 16; `align(8)` keeps the size but emits `and esp,-8`.

## PR 2280: 9 functions matched, 3 partials improved, 12 fresh batches

- SSE2 min/max with swapped xmm roles: `if (a->x < lo->x) lo->x = a->x;` (float compare, no double casts) on the lo side; `(double)a->x > (double)hi->x` on the hi side (0053d150).
- `T* p = x ? x : x;` before a test hoists the load above the compare (008bb5b0 71.7 to 100, 00782f40).
- Missing EH state store between two member dtors: declare the second cleanup `throw()` (0090b940).
- A byte stored before the vptr in a ctor is a non-virtual `Data` base declared first (`struct A : Data, Poly`) (00a73710).
- A `ret N` thiscall callee with ecx untouched is a member of the same object; a late `push edi` after `jle` fixed by moving the guarded loop into a `__forceinline` static helper (00af2f00).
- `__declspec(align(16))` on hkVector4 for x87 Havok code with an `and esp,-16` frame (00a5c650 10 to 68%).
- Headers can be stale (007a6160, 00b8ca9c): re-run check.py and re-read the asm before tuning a partial.
- In PowerShell, `ConvertTo-Json` unwraps one-element lists and breaks sink.py variant files; generate them from Python.

## PR 2278: 2 functions improved to 100% (fresh_1293)

- 00517ec0: a bit mask computed once before a `cmp x,0xffff` that picks `or` vs `and ~m`, with index/value kept in esi/edi, is an inline `SetFlag(i, bool b)` helper: `SetFlag(index, next == 0xFFFF); if (next != 0xFFFF) value = next;`. A named mask local hoists the shift and loses esi/edi.
- 00ac1f70: the old partial was only missing three trailing stores (an hkArray at +0x24 reset to 0/0/0x80000000). Check for a short length difference at the end before tuning registers.

## PR 2276: havok_001-012: 4 new matches, 5 partials

- "Release TLS block" helpers are hkArray<T>::releaseMemory. Copy 00505ed0 / 00505a60 and change sizeof(T).
- Under x87 flags, `(hkUint8)(int)f` gives an inline fnstcw/fistp with no _ftol2. A lone `fld; fstp [spill]` before byte conversions comes from the FPU `HK_TRANSPOSE4` swap macro.
- If an address-taken aligned out-param local sits in its own `{}` block, its slot is shared with later vectors. That fixed a frame that was 0x10 too big.
- An int that shares a dead accessor slot in the original must go in a sibling `{}` block, not at function scope (insn 68% to 97.6%).
- A byte flag store that was scheduled after a load: `{ unsigned char& f = flag; f = 0; }` keeps it in source order.
- hkClassMemberAccessor/hkVariant code (0xa99xxx-0xa9cxxx) copies hkVector4 with fld/fstp, which needs a user copy ctor and operator=.
- min/max against zero as `setMin4(zero, v)` with zero first fixed the `test ah,0x41/jne` vs `test ah,5/jp` shape.
- Every hkVector4/hkQsTransform helper must be `__forceinline`. Havok x87 code with a char[512] error stream and no EH needs `/O2 /Gy /GS-`.
- Dead end in x87 /O2: swapping commutative operands between memory/stack values never changed the code (about 1000 variants). Only the leaf form and the declaration order of double locals did, and only a little. The loop-invariant hoist order stays stuck too.

## PR 2275: 2 functions matched, 5 improved (near2_104, far_013-far_174)

- **Field read inside a call's argument list (007697e0, 71.4% to 98.7%):** copy the field to a named local first (`int bonus = pickupBonus; ReceiveMoney(id, bonus, ...)`). The compiler then keeps `&player->id` in ebp across the calls, as the original does. Removing an old `Actor* volatile` hack also helped.
- **`cvtss2sd xmm,[mem]` reloads (005e57d0):** these come from a callee. Defining `Length()` in the same file as `__declspec(noinline)` with its real body produced them. Using Vec3 locals instead of a float array fixed the length.
- **From scratch with sister types (00686de0):**
  - Each local list struct needs a trailing `int` (4 bytes) to fill the frame.
  - Sentinel links come from a `Node(next, prev)` init-list ctor.
  - Declaring the non-polymorphic base first sets the inlined ctor's store order.
- **Tail merging (008935f0):** writing math through `Transform* t` with full offsets stopped the compiler building `this = t+0x90` and merging two branch tails. A hidden-return Kind temp is really 16 bytes, and an `Actor&` ref breaks an address CSE.
- **Havok:**
  - In 00a95c30, the "prologue byte-load" residual was the store order inside the inlined `gsk.init`. A sink over the orders found `dimA, dimB, z0, maxDimA, maxDimB, z1`. Sister 00a962e0 probably takes the same fix.
  - In 00b05fa0, the final x87 dot product matched once written through named local pointers.
- **Tooling:** the "ours N calls" hint is wrong for functions with a jump table, because objdump stops at the `$LN` label. A `/FAs` listing, or `matched/scratch/far_013_view.py` (agent scratch), shows the whole body.

All MATCH files were re-checked with `check.py`. No inline asm.

## PR 2274: 33 functions matched, 15 partials, 20 unlisted batches (unlisted_8196-unlisted_8215)

- Array::Resize copy loops: the strength-reduction IV bias follows how the element's floats are grouped. Splitting them into sub-structs with their own operator= (sink over compositions) fixed 008d85d0, 00522a80, 005108d0.
- Vec::SetCount template from 004cff50 (`Reserve1(n); count = n;`) matches plain elements on the first compile. Merged early-exit tail: `if (n > cap) { ResizeKeep(...); count = n; return; } count = n; _ReadWriteBarrier();`.
- Havok x87 float constants stored from a global: write a literal; `extern const float` loads in the wrong place (00ac8a00). Game code epsilon was the opposite: `extern const float` needed (004886e0).
- `x ? x : x` joins on a pointer arg changed callee-saved register choice (00bd8ca0 65% to 95.5%, 0053dc10 90 to 92.9%).
- Ctor store order with the vptr stored last: set the plain fields in a `__declspec(novtable)` middle base or a non-polymorphic Data base (00a5ed60, 00a685a0).
- A void thiscall with ctor-like stores that never returns this is an `Init`, not a ctor (005da100).
- hkArray<float>::operator=: named local src/dst pointers fixed a TlsGetValue register swap (00a57b50, 69.5% to 97.9%).

## PR 2273: 9 functions matched (unlisted_8283-unlisted_8286)

- Float math done in double (cvtps2pd/mulsd/cvtpd2ps) is `(float)((double)a*b + ...)`. A `cvtsd2ss` result with reused conversions came from a double accumulator built statement by statement (77.6% to 92%, 004fd040).
- hkObjectArray::setSize/reserve: mark the helpers (reserve, swap, both dtors) `__forceinline`; plain `inline` stays out of line (00b4c410).
- Winsock called through `call rel32` stubs: declare plain `extern "C" __stdcall`, not dllimport. HK_REPORT's `char buf[512]` with no cookie needs /GS-. A late `add eax,1` came from select's nfds in a named local (00a51930).
- A 3x-unrolled array fill appeared only when the source was read through a `const T&` bound to the global before the loop (005e6f20).
- A frame 4 bytes too big in D3D code: the source reused one surface-pointer local instead of declaring a new one (00bd0fc0).
- 00ad55a0 (Havok 4.5 `_clipVelocities`): only mul4 differs (`fld st0; fmul [mem]` vs ours `fld [mem]; fmul st,st1`); about 160 variants all scored the same.
