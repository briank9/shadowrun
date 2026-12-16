# Family 3 (register priority swaps) - findings

Result: 4 MATCH (00671900, 00936eb0, 00ba9c1f, 0052c2a0), 1 improved (00648240 97.7 -> 99.8), 7 unchanged.
Log: matched/log/family_3.tsv. Probe sources: matched/scratch/family_3_p*.py/.cpp (compile with family_3_asm.sh).

## Rules found (probe-verified with cl 14.00, /O2)

R1. SCRATCH ROUND ROBIN. A single-def, single-use temp that may go in any scratch register is given the next
    register in the cycle eax -> ecx -> edx -> eax ..., skipping registers that are busy at that point. The counter
    is per function, moves in code order, and moves only for these temps. Probes: `ext2(g1); ext2(g2); ...` gives
    eax, ecx, edx, eax, ecx; one extra `g1 = g2;` before a loop moves every later lea/push register one step.
    Not counted: fixed-register temps (call results in eax, `this` in ecx, `mov ecx,[obj]` for a thiscall), the /GS
    cookie and EH prologue, callee-saved variables, dead code (if (0), dead locals, folded identity inline helpers).
R2. CSE'd (multi-use) temps and JOIN temps (more than one def, like the result of ?:) are NOT in the round robin.
    They are allocated first-fit (eax first) in their own pass and do not move the counter.
    `g1 = g2; g3 = g2;` does not move the counter; `g1 = g2;` moves it one step.
R3. CALLEE-SAVED: first-fit in the order esi, edi, ebx, ebp. Variables are taken in priority order: the one with
    more uses goes first, and on a tie the one defined first. A join changes a variable's class/priority, so it
    can swap two callee-saved registers too (00ba9c1f, 00648240).
R4. A load from a pointer that dies there tends to reuse that pointer's register (`mov eax,[eax+4]`). That
    preference beats the round robin (00648240 hi, 00936eb0 before the fix).

## The lever: `x ? x : x`
An identical-arm ternary makes NO code, but it turns the value into a join temp. The value leaves the round robin
(every later scratch choice moves back one step) and is placed first-fit (usually eax). Use it as a NEW value:
`r.Open(src ? src : src)`, `{ unsigned v = x->id; h = v ? v : v; }`, `int o = owner; return (o ? o : o) == g;`,
`Font* tmp = f ? f : f;`, `log = g_statusLog ? g_statusLog : g_statusLog;`. A self-assignment (`lo = lo ? lo : lo`)
and a join on a param that is already a variable (`next = next ? next : next`) did nothing.
`&local ? &local : &local` folds (the compiler knows the address is non-null).
Method: find the first differing scratch register. Work out how many round-robin steps it is off (mod 3) and
join-wrap one single-use temp before that point. Use family_3_joinwrap.py: it makes singles/pairs/triples of
edits for sink.py.

## Per member
- 00671900 MATCH: src push temp was 1 step ahead -> `r.Open(src ? src : src)`.
- 00936eb0 MATCH: id load -> `{ unsigned v = x->id; h = v ? v : v; }` (eax). `Find(k15c ? k15c : k15c, 0)` also matches.
- 00ba9c1f MATCH (/O1): `Font* f = FindMatch(); Font* tmp = f ? f : f; f = tmp;`.
- 0052c2a0 MATCH: `IsLocal(){ int o = owner; return (o ? o : o) == g_localOwner; }`. One -1 shift fixed both the
  vcall eax/edx and the later lea ecx/eax, as R1 predicts.
- 00648240 99.8: join on the lazy-log slow-path reload fixed the src/status-log edi/ebp swap. Left: `identity.hi`
  load reuses the dying pair register (R4). `identity = *pair` gives edx but loads lo after g_joinLog (99.3).
- 00723740 98.1: `p->Set(frame, arg ? arg : arg)` fixes the arg/`mov edi,eax` order. But p and the host log
  channel swap esi/edi (93.6). Second-level joins reach 97.4 at best. Lead: find a join that moves p's
  callee-saved priority back.

## Open / ruled out
- vcall trio 00803f80, 0083ef60, 008037a0: the original has slot=edx and BOTH arg leas=eax. Under R1 that needs ecx
  busy during the argument setup (this copied to ecx early, mov sunk later). In 00803f80 eax is also busy with the
  GetInfo result. Probes show a callee-saved `this` is always copied to ecx at the call. Ruled out: joins on args,
  on this, on inf and on &out/&tmp (`act ? &out : &out`); forceinline MK/TR wrappers; float locals; decl
  placement; volatile inf. Lead: find a source shape that evaluates the thiscall object into ecx BEFORE the
  arguments. In the 'vc' probe a this loaded from a global does this.
- 007cd9f0: the original has this=ebp while edi/ebx are free, which needs "phantom" callee-saved variables. A
  whole-function join on next (`AppState* N = nx ? nx : nx` in a forceinline helper) DOES give this=ebp, but it keeps
  next in edi (31%). Lead: a variable that is allocated edi/ebx but whose instructions all go away (no push).
- 008e23d0: the e (Resolve join) / &state ebx-edi swap did not react to joins or Resolve forms.
- 005b6510: push_back(const HRef&) gives the right where/node registers but stores the temp early (89.7). Joins did
  nothing.
- Unused locals, identity forceinline helpers, loop shapes, inline-expansion order and callee return types
  never move the round robin.
