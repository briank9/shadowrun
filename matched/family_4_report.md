# Family 4 (scheduling / spill reloads) - findings

Result: 1 MATCH (00bcfd90 96.8 -> 100). 6 others tried (about 330 new sink variants), none moved.
The log is in matched/log/family_4.tsv.

## Rule found: spill reloads after a call follow SYMBOL order, and a named local is numbered before compiler temps
- When several values spilled around a call are reloaded after it, they come back in the order of their internal
  symbol (web) numbers, not by register or slot. Named locals and params are numbered first. Compiler-made temps
  (the CSE'd 0.0f constant, a re-read member value) come later, in the order they were created.
- 00bcfd90: the original reloads the zero (xorps) BEFORE m_width. `float w = m_width; ... x / w` made w a named
  local, so it came back before the zero. Each of these MATCHES:
  - `x / m_width` with no named local (now_t);
  - `float w = m_width; if (x < w) { ... x / m_width ... }`, where the compare uses the named copy and the value
    used after the call is the member re-read (CSE temp);
  - declaring w inside the block after the first sincf.
- How to use it: when reloads after a call come out in the wrong order and a value is held in a named local, write
  the use AFTER the call as the original expression (member or field read) instead of the local. Do this only if the
  callee cannot write memory (CRT/intrinsic such as sinf), otherwise the value is re-read from memory.
  Moving the declaration later also works.

## Ruled out / measured
- 0054d0f0 (reload order cz,cy,cx,r,zero): our reload order is ALWAYS register order cx,cy,cz,r. The zero's
  position is set by the scheduler. Slots follow field-INIT order (`c.z = ...` first gives cz the low slot; reversing
  the copy ctor body also swaps the slots), but the reload order still did not change. Tried and identical:
  - separate floats in all 24 declaration orders;
  - Vec3 init / copy ctor forms;
  - `operator-` forms;
  - by-value / by-ref forceinline Tail/Dist/Smooth helpers (inline params are copy-propagated away);
  - clamp forms.
  Dropping the named c or r reloads them from memory after the member call (big loss). Tool:
  family_4_reloads.sh (prints stores and reloads per variant).
- 00805170: the original's 2nd o->anim load is NON-volatile and comes after the by-value `Fl` copy store
  (`mov ecx,esp; fstp [ecx]`), just before the call.
  - Every volatile or _ReadWriteBarrier form still schedules the load at the top of the block, wherever it is in the
    source (Reach args, the this-expression `(an = ..., this)->Query`, comma inside Query args).
  - Non-volatile forms CSE it with the src load.
  - Open lead: a store that may alias, ahead of the load in IR order, so that the load is neither CSE'd nor hoisted.
- 009761c0: moving the counter's def into the `if` (any form) puts its def in the preheader as wanted. But the
  counter then wins ebp and `this` is spilled instead (40.5%). Reusing n as the 2nd-loop index (they share slot
  0x14 in the original) does nothing.
  - Open lead: give the counter's live range lower priority than `this` while keeping the def in the preheader.
- 00b98676 (hr=0 store after the TreeBuf zero stores): ref pin, volatile on hr / first / last ctor store, ctor body
  form, hr inside a member struct, _ReadWriteBarrier - no change.
- 0043cf70: inline vs named Count / f8 / g_opt locals and Count shapes - no change.
- 00754c70: by-ref Open() shapes (pointer, nested if, split Lt/Ne helpers, inner ref) keep ONE load. Every
  by-value shape changes the whole function (24%).
  - In the original, the first compare uses the direct indexed address and the second goes through a lea pointer.
    That suggests two different address expressions that CSE does not unify. No source shape tried yields that
    without also changing the rest of the function.

## Not studied this round
004725d0, 004edca0, 007048e0, 00b794ab, 00b97f28, 007a8360, 0075aa30, 0072b080, 006f7cc0 (each already had
90-1300 sink variants).
