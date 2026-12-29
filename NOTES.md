# Shadowrun decomp - project notes

Last updated: 2026-12-03. Newest entries at the bottom of "Log".

## MAINTAINER CHECKLIST (read this first every session - user asked not to re-derive it)
- **Start:** `python3 -I tools/match/doctor.py`. If the VM line says FIX: `prlctl start <uuid from doctor output>`.
- **cl2005.py is LOCAL ONLY** (VM no-console-window fix, logs/cl2005_system_unc.patch). Never stage it; always
  `git pull --autostash --ff-only`.
- **Claim:** `claim.py next big 10` (or `renew`). claim.py pushes its commit straight to origin WITHOUT moving local main
  and leaves matched/claims.tsv looking modified. After every claim/renew: `git checkout -- matched/claims.tsv &&
  git pull -q --autostash --ff-only`.
- **Agents:** max 10 at once (VM hangs at ~19). Opus, prompt = CONTRIBUTING.md section 4 + "check matched/<addr>_*.cpp,
  scratch/rc_*<addr>*, log/*.tsv first; continue from existing work". Before launching, grep for prior files per address.
- **Commit each batch when its agent finishes:** run check.py on every file in matched/log/<batch>.tsv (a STATUS: MATCH
  header must score MATCH), commit only those .cpp files + the log, message `big_N`, push to main.
- **"Who is working on what"** is rewritten by claim.py on every next/renew/release (tools/match/whoboard.py; only
  committed logs count as finished). Release batches you abandon. Run `claim.py renew` after the last batch of a
  round is committed so the section shows nothing open.
- **Commit a finished batch:** `tools/match/commit_batch.sh big_N` = check.py on every logged file (refuses if a
  STATUS: MATCH file does not score MATCH), commit + push the batch, then progress.py --files + commit + push the page.
- **GitHub progress page is NOT automatic** (no git hook, no CI). After each batch commit run
  `python3 -I tools/match/progress.py --files <the .cpp files just committed>`. WITHOUT --files it counts every .cpp on
  disk, including uncommitted files of agents still running (overcounts) - use the bare form only when no agent is
  running (e.g. after merging PRs). It rewrites README.md,
  docs/PROGRESS.md, docs/*.svg, docs/history.tsv, matched/status.tsv: commit those as `progress: N/25918 functions (P%)`
  and push. Do this after every batch commit and every PR merge round.
- **Contributor PRs (pre-approved by user 2026-12-09, ask only on problems):** fetch `pull/N/head` to a temp ref, check
  it only touches matched/, `python3 -I tools/match/verify_branch.py <ref>` (reads via git show, safe while agents run),
  then `gh pr merge N --merge --match-head-commit <verified sha>` (retry on "Base branch was modified"), then progress.py.
- **Shell gotcha:** the shell is zsh - `$list` of names does not word-split. Use arrays or a bash script.
- **Near-misses:** leave them for the end (more context and lessons by then); only quick-test brand-new tricks now.

## Goal
GFWL (Games for Windows Live) is dead, so the 2007 PC game can't be played.
1. Decompile Shadowrun.exe (own copy) -> fix / replace GFWL.
2. Later: Linux port, Vulkan renderer, new (original) maps.
3. Get local AI agents on the PC + other people (who own the game) helping.

## PRIORITY (user, 2026-12-03)
**Main focus = finishing the decompile.** Don't spend energy on making it playable yet
(GFWL fix / Steam / Wine are PARKED until the decompile is done).
Decomp order:
1. Free naming pass (tools/NameFree.java: RTTI virtuals, ctor/dtor, Class::Method strings, source-file comments, import wrappers).
2. Mark Havok 4.5.0 (`hk*` classes: 295 RTTI, 513 strings) as library -> skipped by agents. Leave Havok alone (no SDK; free Intel SDK was 5.5+/6.x and mirrors are unauthorised).
3. Group identical functions, name once.
4. Local agents on PC (24 GB VRAM) bulk-name the remaining FUN_ functions; Claude reviews.
5. Claude rebuilds structs / C++ classes (the slowest step).
6. Finish line: functional (compiles + runs) and/or byte-for-byte matching (needs VS2005 cl.exe) - user to decide.

Parked ideas (for later, when playing it matters):
- Replace GFWL with Steam inside our own xlive.dll: sign-in -> Steam user, sessions -> ISteamMatchmaking lobbies,
  traffic -> Steam networking relays (no own server/port forwarding), invites -> overlay. App ID 480 (Spacewar) for personal testing;
  real App ID impossible (Microsoft's game). Reuse BO1 Steamworks headers ~/bo1z-ios/src/steam. SDK never in public repos.
- Mac port: reuse BO1 layers (D3D9-on-Metal, Win32, AppKit, CoreAudio, Ptr32 arena for 32-bit pointers incl. Havok .hkx data, SIMD->NEON).
- Wine/CrossOver/Proton + DXVK quick route.
- Middleware (decided 2026-12-14): Havok 4.5.0-r1 (exe string `Havok-4.5.0-r1`, paths `G:\dev\external\Havok\4.5\PC\sdk`)
  and Wwise stay OUT of the decomp (third-party code, VS2003-built x87, not needed). Playable build: link their original
  bytes extracted at build time from each user's own exe (never committed). Port: replace Wwise with own .bnk/.wem player,
  Havok with Jolt/Bullet behind the game's Havok_*/Physics_* glue. Do NOT use leaked SDK mirrors (e.g. a "havok-v5.1.0r1"
  GitHub repo; also wrong version).
- END OF DECOMP: extract Havok's built-in hkClass/hkClassMember reflection tables (member names, offsets, types) from our
  own Shadowrun.exe into 4.5 struct headers -> needed for .hkx loading in a replacement physics layer.
- Scope leak FIXED 2026-12-14: Havok was linked as two blocks, 0x00a3c110-0x00b70990 and 0x00bd82a0-0x00c22cbb;
  1,675 functions in them had game-style names and counted as game code. tools/match/mark_havok.py (rerun it after
  any Ghidra re-export) prefixes them Havok:: in src/Shadowrun_exe_functions.tsv and moves their unclaimed queue rows
  to matched/batches/havok.tsv (187 unmatched left). ~1,900 Havok functions (16.5% of Havok bytes, mostly small) were
  already matched in matched/; they stay but no longer count. User (2026-12-14): keep the physics as is; thinks Havok
  needs decompiling to fix the game - the havok queue is kept for that. Public-release caveat: Havok source is
  third-party code.

## Layout
| Path | What | In git? |
|---|---|---|
| `bin/` | full game folder, 2.9 GB (from own install via Windows 11 VM, moved from ~/Downloads/Shadowrun) | NO - never commit |
| `ghidra/` | Ghidra 12.2 project database | no |
| `logs/` | Ghidra run log | no |
| `src/` | exported decompiled C (84 files, 500 functions each) + `Shadowrun_exe_functions.tsv` index | yes |
| `tools/run_ghidra.sh` | headless import + analysis + export (12 GB heap, JDK 25 from Homebrew) | yes |
| `tools/ExportDecompiled.java` | Ghidra post-script: decompile every function to src/ | yes |

Remote: github.com/briank9/shadowrun (PRIVATE). User OK'd pushing here.
Re-run: shut down the Parallels VM first (memory), then `tools/run_ghidra.sh > logs/ghidra.log 2>&1` (~20-30 min).

## What we know about the binary
- `Shadowrun.exe`: PE32 i386, 17.5 MB, `.text` 11 MB (0x00401000). Built with Visual Studio 2005 (imports MSVCR80/MSVCP80).
- NOT encrypted (code entropy 5.8 bits/byte), no SecuROM/SafeDisc/TAGES strings.
- Debug path inside: `e:\SR\sr\binaries\Shadowrun.pdb` - but no PDB shipped -> all functions unnamed.
- Renderer is **Direct3D 9** (d3d9.dll + d3dx9_31.dll), NOT DX10 (I said DX10 earlier - wrong).
  -> BO1 port's D3D9-on-Metal layer may carry over; DXVK also handles D3D9 for Linux/Vulkan.
- 116 imports from `xlive.dll` (GFWL, by ordinal) = the surface a GFWL replacement must cover.
- `SPAFILE` resource = the Xbox Live / GFWL config (XDBF): achievements, presence, property IDs, matchmaking searches, plus the
  developers' `.xlast` project with their internal names. Decoded in docs/spa.md by tools/spa.py. Raw files are kept out of git:
  `python3 tools/spa.py --extract bin/spa` recreates them. A relinked exe needs the resource unchanged.
- Other imports: binkw32 (video), DINPUT8, XINPUT1_3, WSOCK32, WINMM, PCCompat.dll.
- Game DLLs also worth decompiling later: `srsw_shadowrun.dll`, `srcompat.dll`, `PCCompat.dll`.

## Decompile result (2026-12-03, commit 91439db)
- 42,307 functions found; 41,703 exported; 6 failed to decompile.
- ~1.42M lines of C. Raw: names are FUN_xxxxxxxx.
- Next cleanup (in Ghidra): name functions starting from the xlive imports, Win32 calls and debug/assert strings; rebuild structs.

## Options discussed for fixing GFWL
1. Existing community fix: "Project Raven" (from memory, not checked - user prefers no web search).
2. Our own `xlive.dll` replacement: fake local profile + stub achievements/marketplace (bots/offline ~days),
   then LAN/direct-IP networking over plain UDP (~1-2 weeks), online matchmaking needs a small server (biggest).
3. Linux + Vulkan cheap path: Wine/Proton + DXVK + our xlive.dll (no decompile needed).
4. Full native port from the decompile: months (3-6 rough), like BO1 but without a ready decompile.

## Collaboration plan: local agents on PC + helpers
Tool looked at: github.com/FlyPhantomFly/Function_2_C_Decompiler (MIT, 0-star fork of decomp.wtf by i12bp8).
- What it does: AI agents write C per function, compiled with the ORIGINAL compiler, judged byte-for-byte (matching decomp).
  Supports local models (Ollama/LM Studio/llama.cpp), `decomp host` rooms for others (only work shared, never the game).
- Limits for us: Linux x86-64 only (no macOS) -> run on PC in WSL2; built mainly for consoles; x86 guide covers MSVC 4.x-7.1,
  compiler pack has only Xbox 360 MSVC -> we must supply **VS2005 cl.exe** for matching; no Shadowrun project on decomp.dev (not fully checked).
- Trust: installed via curl|bash from an unaffiliated fork -> read installer/code first, or use upstream decomp.wtf.
- Matching is not required for our goals (GFWL fix/port works from functional decompile, like BO1), but it's the clean way for helpers:
  each helper writes NEW C tested against THEIR OWN copy. Keep the raw Ghidra dump (src/) to user + Claude only.

PC: 24 GB VRAM. Suggested local models (from knowledge, may be newer ones): Qwen3-Coder 30B-A3B (Q4 ~18 GB, fast),
Qwen2.5-Coder 32B (Q4 ~20 GB), Devstral Small 24B. Local models for small functions / naming; Claude for hard matches.

### PC setup steps (user does the admin parts once)
Recommended: separate STANDARD Windows account `decomp` for agents + SSH (contains agent-run code and helper connections).
1. Admin PowerShell (own account): create user
   `$pw = Read-Host -AsSecureString "Password for decomp"; New-LocalUser -Name "decomp" -Password $pw -FullName "Decomp agents"; Add-LocalGroupMember -Group "Users" -Member "decomp"`
2. Admin: `Add-WindowsCapability -Online -Name OpenSSH.Server~~~~0.0.1.0; Start-Service sshd; Set-Service -Name sshd -StartupType Automatic; wsl --install --no-distribution` -> restart.
3. Log in once as `decomp`; normal PowerShell: `mkdir $HOME\.ssh -Force` then add the Mac key to `$HOME\.ssh\authorized_keys`:
   `ssh-ed25519 AAAAC3NzaC1lZDI1NTE5AAAAIMKZnJx3GPS//CKFC8BTrhxIclqwGaFI8t8mVrnqdch0 boros-mac-to-pc` (Mac side: ~/.ssh/boros_pc_ed25519).
   (Standard account -> NOT administrators_authorized_keys.)
4. Install Ollama from the user's own account (GPU system-wide).
5. User sends PC IP (`ipconfig`) -> Claude SSHes in as `decomp`: Ubuntu in WSL, review + install tool, Ollama model, Shadowrun project, `decomp host` private room.
   Same SSH access can serve the Boros Windows build.

### Open questions for the user
- PC IP once SSH is on.
- VS2005 (Pro or Express) install/disc for cl.exe?
- Who are the helpers; do they each own Shadowrun PC?
- Hosting over internet: router port vs Tailscale.

## Log
- 2026-12-02: discussed MW2019 (not feasible / declined: Arxan stripping, leaked dev builds); moved to Shadowrun.
  Found game in Windows 11 VM; user moved it to ~/Downloads/Shadowrun -> moved into bin/. First checks done.
  Repo set up; user denied first push, then OK'd pushing to private repo; setup pushed (969a093).
- 2026-12-03: Ghidra run done (no limits, 12 GB heap, VM off) -> src/ pushed (91439db).
  Looked at Function_2_C_Decompiler; plan for PC agents + helpers; user has 24 GB VRAM; recommended separate `decomp` account.
  RESUME: waiting for user to do PC setup steps 1-4 and send IP + answers to open questions.
- 2026-12-03: FREE NAMING PASS (tools/NameFree.java, tools/run_namefree.sh): 3,038 vftables -> 8,293 virtuals (Class::vfNN),
  3,786 ctor/dtor, 9 Class::Method strings, 490 import wrappers (w_<import>), 33 source-file comments = 12,578 renamed, 0 tokens.
  Unnamed FUN_ now 17,928 (was 30,506). 9,958 more are compiler exception handlers (Catch@/Unwind@, not real work).
  1,925 named functions are Havok (hk* classes) -> to be marked library/skip. Export index now uses Class::name.
  NEXT free steps: mark Havok, group identical functions; then PC agents. Waiting on user: finish line (functional vs matching), PC setup.
- 2026-12-03: MarkLibDup pass (a7006b0): 471 more Havok functions (Havok::hk_<addr>; 2,705 Havok total), 2,365 identical-code groups (19,412 members, src/dup_groups.tsv), 118 named _dup. Unnamed now 17,339.
- 2026-12-03: USER GOAL = BYTE MATCHING. Rich header of Shadowrun.exe: 1,635 C++ objs + 35 C objs from MSVC 14.00 build 50727 (VS2005;
  RTM .42 vs SP1 .762 not distinguishable from Rich - test both); ~160 objs from VS2003 7.10 builds 3077/4035 (prob. middleware libs e.g. Havok -> skip).
  Needed: VS2005 cl.exe/link.exe (user's own legit copy), flags found by trial. Approach: reccmp-style project (annotations
  `// FUNCTION: SHADOWRUN 0x...`, recompile + compare per function, as LEGO Island decomp does) driven by agents.
- 2026-12-03: HAIKU NAMING PASS 1: 58 batches x 300 (naming/, INSTRUCTIONS.md), 17,339 functions: high 1,589 / med 9,054 / low 6,696. ~3 min per batch per agent, ~230K Haiku tokens per batch, ran 8-20 agents in parallel. tools/ApplyNames.java applied high+med as names (10,643), low as comments. Unnamed FUN_ now 6,696. NEXT: pass 2 on the low ones with neighbours named, then quality spot-check.
- 2026-12-03: HAIKU NAMING PASS 2 (naming/pass2/, 23 batches): re-ran the 6,696 pass-1 lows with neighbours named -> high 170 / med 5,137 / low 1,389.
  Applied with `NAMING_DIR=naming/pass2 tools/run_applynames.sh` (5,307 renamed). UNNAMED FUN_ NOW 1,389 (of 17,339 after free passes).
  Spot-check of 12 random pass-1 high/med names: all reasonable (some generic, none wrong).
  NEW FINDING: Wwise audio engine is built in ("Bank contains rendered source effects ... Wwise", 32 string hits) = second middleware
  library like Havok (maybe the VS2003 objects) -> mark as library (Wwise:: namespace) so agents skip it.
  Note: names are DESCRIPTIVE (agent-made), not the original source names; fine for decomp, matching only needs code to match.
  RESUME (user: pass 3 another day): pass 3 = the 1,389 lows (5 batches, same flow: build batches from src/ FUN_ list,
  naming/pass3/, NAMING_DIR=naming/pass3). Then: mark Wwise, struct/class recovery, source-file split; matching blocked on
  user's VS2005 cl.exe + PC setup.
- 2026-12-03 PASS 3 ESTIMATE (asked by user, not run yet): ~25 min total = build 5 batches (~1 min) + 5 Haiku agents in
  parallel (~3-4 min, ~200K tokens each, ~1M total) + Ghidra apply + re-export (~20 min, VM must be off/suspended) + push.
  Expect only ~half of the 1,389 to get a med name (hardest ones: no strings/callers, tiny helpers); the rest are better
  left until struct/class recovery makes them readable - a pass 4 would not help much.
- 2026-12-03: HAIKU NAMING PASS 3 (naming/pass3/, 5 batches, ~3 min): the 1,389 pass-2 lows -> high 15 / med 1,007 / low 367.
  Applied (`NAMING_DIR=naming/pass3 tools/run_applynames.sh`): 1,022 renamed. UNNAMED FUN_ NOW 367 (from 17,339 at start of AI naming).
  NAMING PHASE DONE. Totals: pass 1 10,643 + pass 2 5,307 + pass 3 1,022 = 16,972 AI names. Leave the 367 for after struct recovery.
  User HAS a VS2005 copy (for matching later; not needed yet).
  RESUME NEXT: (1) mark Wwise as library (Wwise:: namespace, like MarkLibDup Havok); (2) struct/class recovery (core classes by
  Claude, rest Haiku); (3) source-file split; (4) PC setup + VS2005 -> matching.
- 2026-12-03 ~16:00-16:35: WWISE + NO-RETURN FIX + FIRST STRUCTS (timed sample, 17 min wall total).
  * tools/MarkWwise.java: Wwise block 0x0098b270-0x00a1284f -> 1,942 functions into Wwise:: (75 AK:: kept). Pushed 8283916.
  * BIG FIX tools/FixNoReturn.java: Ghidra had marked Mem_FreeOrRelease (0x00466680) "no return" -> ~6,900 call sites
    cut off ("Subroutine does not return"). Cleared: 8,270 calls, 8,057 overrides cleared, 1,579 tails disassembled,
    1,145 callers re-bodied. Remaining 2,445 no-return warnings are real (_CxxThrowException, longjmp).
  * tools/ApplyStructs.java + tools/structs/*.tsv (spec format in adept_entity.tsv; review/ NOT applied) +
    tools/run_structs.sh (SKIP_FIX=1 to skip the no-return step). -thiscallAll set __thiscall on 8,302 class
    virtuals/ctors -> `this` instead of in_ECX everywhere. Ghidra -noanalysis runs now take ~5-6 min, not 20.
  * tools/field_usage.py: lists this-offsets per class from src/ (handles in_ECX and this).
  * Specs: Adept::Receiver -> Component -> Entity (state/prevState, flags, owner, hParent...), sr::Biped (base sr::Object,
    11 of 318 offsets), sr::ProtectedValue, labels g_HandleTable (0x011e8cf0, entry {obj*, handle}, index = handle&0xffff).
  * FINDINGS: engine namespaces Adept (engine), gaia (AI), Netlib, PixelStorm, Elemental, sr (game). 1,071 game classes,
    8,524 methods. Biped values are GFWL-protected: value = a XOR b, and XLIVE ordinals 5020/5021 are called on them
    -> our GFWL replacement must implement 5020/5021. Wwise was only found by chance - check for more libraries.
  * Haiku sample (tools/structs/review/sample_haiku_01.tsv, NOT applied): 10 mid classes in 2 min, 81K tokens,
    ~126 fields; layouts OK, names shallow (flag_50, copy_f0), and it can't separate base fields because bases weren't
    done yet -> must go BASE-FIRST (hierarchy order).
  STRUCT ESTIMATE (from this sample): layer 1 = layouts for all 1,071 classes by Haiku, base-first, ~107 batches,
  ~9M Haiku tokens, ~1-2 h agent wall time + ~6 Ghidra rounds -> about 1 day incl. my review. Layer 2 = real meaning
  for the ~64 core classes (>=20 methods) by Claude: ~5-15 min each at Biped depth -> 3-5 sessions. Total ~1 week of
  sessions (was 1-2 weeks). Types deepen further during matching anyway.
  NEXT: (1) extract exact class hierarchy from RTTI (free, one Ghidra run) so agents know each base + order;
  (2) Haiku layer 1 base-first; (3) core classes by Claude.
- 2026-12-03 ~16:45: CLASS HIERARCHY from RTTI (tools/ClassHierarchy.java + run_hierarchy.sh, read-only, 6 s, 0 AI):
  src/class_hierarchy.tsv = 1,461 classes (1,084 non-library), exact direct bases + offsets, depth 0-9
  (107/469/279/255/223/83/38/5/1/1 per depth), 125 with multiple/virtual inheritance. Verified against hand work
  (Entity->Component->Receiver->Connect::Node; Biped->sr::Object->Havok::Collidable). Struct layer 1 runs one
  depth level at a time (bases first) - 10 waves, no Ghidra needed between waves (agents read base specs as TSV).
- 2026-12-03 ESTIMATE TO BYTE MATCHING (from measured pace: Ghidra run 5-6 min; Haiku 300 names/3 min, 10 structs/2 min;
  Claude ~2-5 min per class at evidence depth). Matching works PER FUNCTION (compile one function, compare bytes) -> structs
  and the source-file split are NOT on the critical path to the first match.
  Facts for the harness: exe KEEPS its .reloc table (0x96200 bytes) -> absolute addresses can be masked exactly when
  comparing; /GS is on (security cookie DAT_01106d90 xor stack); C++ EH on (ExceptionList frames).
  Plan: S1 struct layer 1 (Haiku, 10 depth waves, ~1.5 h agents + review + 1 Ghidra run).
        S2 matching harness on the Mac side (PE/COFF reader, reloc masking, per-function compare, score) + user installs
        VS2005 (PC, or Parallels Win11 VM - x86 emulation, try first; needs VM OFF only during Ghidra runs).
        S3 compiler flags by trial on ~20 small functions (VS2005 RTM vs SP1, /O1 /O2 /Oy /Ob /GS /EH) -> FIRST MATCH.
        S4 agent loop (local Ollama on PC + Haiku + Claude for hard ones), measure matches/hour -> real estimate for the grind.
  => first byte-matched function in ~3 sessions after VS2005 is installed; struct layer 2 (core classes) runs alongside.
- 2026-12-03 ~17:00 SESSION END (user: save here). Step times told to user:
  S1 struct layer 1 ~1.5 h (Haiku ~109 batches x 10 classes, 15 parallel, 10 depth waves ~45 min + checks ~25 min +
  1 Ghidra run 6 min + spot-check 10 min; ~9M Haiku tokens). S2 matching harness ~2 h (tool 1-1.5 h + self-test 15 min
  + cl.exe hookup Mac->VM 30 min); user installs VS2005 in parallel (~1 h; Parallels Win11 VM first, PC fallback +1 h).
  Both ~3-3.5 h if user installs VS2005 while S1 runs.
  RESUME: "continue the Shadowrun decomp" -> S1: build per-depth class lists from src/class_hierarchy.tsv (skip hk/Havok/
  AK/Wwise/std), write tools/structs/INSTRUCTIONS.md v2 (base specs given, only own fields above base size), run Haiku
  waves base-first into tools/structs/layer1/, then ApplyStructs (SKIP_FIX=1 tools/run_structs.sh - note: ApplyStructs
  reads tools/structs/*.tsv only, point it at layer1 too). Regenerate the tmp src copy for agents from current src/.
- 2026-12-05 S1 DONE + S2 MAC SIDE DONE (session run alongside a BorosCMF session; Claude Opus + Haiku waves).
  S1 struct layer 1: waves 0, 0p (phantom bases), 1-7 in tools/structs/layer1/wave_*/ (Haiku, 15 parallel, base-first),
  per wave: make_wave.py <d> -> agents -> check_layer1.py --fix -> find_gaps.py 8 --lists -> redo agents ->
  merge_redo.py <wave> --write --only batch_NNN (ALWAYS --only for a later redo; without it old redo files are re-applied
  and pre-review specs come back - happened once, reverted). consensus_bases.tsv = hand specs for bases with no methods
  (Netlib::PipeMessage 0x10) and Havok LIBRARY bases sized from their own ctors (size only).
  Tools: ctor_index.py -> src/ctor_index.tsv (misfiled ctors: last vftable stored into this = real class; ~500 functions
  are named std::bad_alloc::ctor_dtor etc.). field_usage.py bugs fixed: wrapped signatures, T** casts, and CLASS-TYPED
  in_ECX ("State *in_ECX" in a misfiled fn) is byte-based - offsets were x4 before.
  Review findings (all in spec comments, "review (Claude)"): Netlib::Moniker = vftable + char[0x40] name (0x44);
  NetworkTrunkPortAddress 0x44, NetworkAddress 0x74, UserIdentifier 0x50, DyconetConnectionIdentifier 0x50,
  PortAddress 0x50, KeyPair 0x1c0 (embeds TrunkPort@0x60, NetworkAddress@0xa4, UserIdentifier@0x118),
  PlayerIdentifier 0x150; Dycon messages: MessengerMessage embeds PortAddress@0x18, DyconetMessengerMessage 0x70,
  JoinRequest 0x230 = 0x70 + 5 embedded identifiers exactly. Adept::Player has NO second base: 3 embedded 0x50 identifiers.
  Identical vftables look FOLDED by the linker (/OPT:ICF) -> a vftable name alone does not prove the class.
  TriggeredThread 0x20, OrderForm 0x20 (placement block -> OrderFormWithPlacement), StateOfTheWorldChange 0x0c,
  TubeRenderer owns 0x51-0xa2, IO::Stream 0x38, DyconetConnection 0xf80, JoystickAxisBinding 0x20 (layout was FlyGhost's).
  Exact sizes seen: CRace 0x35158, CPublicMatch_Connecting 0x35168 (lobby screens ~217 KB are real).
  Ghidra apply: run 3 aborted (ApplyStructs reused structs from the 12-03 run; fixed: clear existing structs first, failing
  base = skip). Run 4: 1101 structs, 10392 fields, 1 skipped, thiscall 108, renamed 165; C re-exported, member accesses
  1692 -> 55363. PEAK MEMORY 560-660 MB (12G is only the heap limit), 6 min. Backup: ghidra.bak-20261205-pre-layer1/.
  S2: tools/match/ (pecoff.py pure-Python PE/COFF reader, compare.py per-function score with reloc masking, README).
  Self-test with clang -target i386-pc-windows-msvc: 00408fb0 and 00408300 (REL32 tail jump) 100%, wrong body caught.
  Exe has incremental-link-style jmp thunks at 0x401005.. (5 bytes each).
  NEXT (user): install VS2005 in the Parallels VM. NEXT (Claude): hook cl.exe (VM shared folder + prlctl exec), S3 flag
  search on ~20 small functions (RTM vs SP1, /O1 /O2 /Oy /Ob /GS /EHsc, /Gy) -> FIRST MATCH. Layer 2 (not blocking):
  retype misfiled functions' `this` from ctor_index.tsv (e.g. 0067cda0 is KeyPair's ctor but typed UserIdentifier),
  HUD field types, method name consistency (ScalarDtor/ScalarDeletingDtor/Destructor).
- 2026-12-05 SESSION END (user: save here). User is downloading VS2005 (not installed yet - checked: no cl.exe in VM).
  VM facts: Parallels "Windows 11" {7c5bd206-97a9-4f2d-86e8-824d1d27cb43}, ARM64 (x86 cl.exe runs under emulation),
  Mac home shared as Z: -> repo = Z:\shadowrun-decomp; run commands with prlctl exec <uuid> cmd /c "...".
  VM can stay ON during Ghidra struct runs now (peak ~0.6 GB).
  Install advice given: Custom setup, Visual C++ only (+ Platform SDK); keep SP1 (VS80sp1) installer but do not install
  yet (test RTM first, then SP1). The game folder has no compiler/runtime (CRT is static in the exe).
  RESUME (user says "VS2005 is installed"): 1) cl.exe hookup script (Mac writes .c -> prlctl exec cl /c /Gy ... in Z: ->
  compare.py on Mac), 2) S3 flag search on ~20 small functions -> first match, 3) USER GOAL: match a few percent to MEASURE
  speed - stratified random sample by function size (~1-2% of 17,339), time per bucket, 4) extrapolate total decomp time
  (low/high) per size bucket.
- 2026-12-06 VS2005 INSTALLED + HOOKED UP. VM has cl 14.00.50727.42 (RTM) in C:\Program Files (x86)\Microsoft Visual
  Studio 8\VC\bin (first install attempt stopped at Document Explorer's reboot prompt; a run from \\mac\ paths fails -
  install from a local copy). The VM's Z: (\\Mac\Home) now shows only Desktop/Documents/Downloads/Movies/Music/Pictures,
  NOT Z:\shadowrun-decomp, and the SYSTEM session (plain prlctl exec) has no Z: at all -> tools/match/cl2005.py copies
  the source to ~/Downloads/srmatch/<job>/ and runs cl via `prlctl exec --current-user` (~1 s per compile).
  FIRST VS2005 MATCHES (/O2 /Gy, C++ empty dtors): 00408fb0 CXuiModule::ctor_dtor and 00408300 srPCRenderThread::ctor_dtor
  100%. NEXT = S3 flag search on ~20 small non-trivial functions (RTM first, SP1 only if RTM cannot match), then the
  timed stratified sample.
- 2026-12-06 S3 FLAG SEARCH (20 random game functions 32-128 bytes, 10 Haiku agents x 2, matched/batches/s3.tsv,
  logs matched/log/s3_*.tsv): 11/20 byte-identical + 1 at 98% + 1 at 74%. Total matched incl. List_ClearNodes = 12.
  Workflow tools: tools/match/info.py (Ghidra C + original asm via macOS objdump), check.py (VS2005 compile + score +
  side-by-side asm), progress.py (matched/status.tsv cache, docs/progress.svg + README bar; scope = 26,887 functions /
  5.70 MB = all minus Havok/Wwise/Unwind@/Catch@/XLIVE imports). matched/INSTRUCTIONS.md = agent guide.
  FINDINGS: game code = /O2 (+/EHsc for EH frames). 0x00b7-0x00bb region (odd addresses) = another lib, /O1 (some
  /O1 /Oy-). Exe imports MSVCR80.dll + MSVCP80.dll -> dynamic CRT (/MD) - the 12-05 note "CRT static" was WRONG.
  BUILT WITH /GL + /LTCG (very likely): (1) register-argument callees in the 0xb8 region, (2) 4 of the 9 misses share
  "8-byte handle-table entry spilled to stack + xor edx,edx/xor esi,esi/cmp" = leftover of cross-module inlining
  (VS2005 /O2 single-TU folds it away completely; an LTCG test link reproduced the stack spill + gave the callee a
  register convention), (3) operator new called as call [IAT] (LTCG turns import thunks into direct IAT calls).
  Simple functions come out the same without LTCG, hence 55% matched with plain cl /c.
  Speed: Haiku ~1-1.5 min per function (34-192 s per 2-function batch, 1-14 compiles each).
  check.py: Ghidra size can stop short of the final ret (004a35b0: 109 vs 112) -> reads up to our length if that does
  not cross the next function start.
  NEXT: LTCG link harness = compile /GL, ml.exe stubs for unresolved externals (non-GL so not inlined), link /DLL /LTCG
  /NOENTRY /NODEFAULTLIB /INCLUDE:<target syms> /MAP, extract the function from the DLL via the map, mask DLL .reloc
  + rel32 call/jmp targets. Then the timed sample matched/batches/sample.tsv (270 = 30 per size bucket, 9 buckets).
- 2026-12-06 TIMED SAMPLE (Haiku, 69 of 105 batches run; user stopped the rest after 512+ byte functions all failed).
  Verified with VS2005 (progress.py --all): 103 functions match in total (0.39% of 26,305; 5,927 bytes). Sample by bucket
  (tried/match): 0-16 26/26, 16-32 29/23, 32-64 30/22, 64-128 28/10, 128-256 30/9, 256-512 30/3, 512-1024 29/0,
  1024-2048 24/0, 2048+ not run. tools/match/sample_report.py -> matched/batches/sample_report.txt: first pass with Haiku
  would match ~7,900 of 18,287 unique functions (43% by count, almost all small), ~220 agent-hours = ~15 h wall at 15
  parallel. Median seconds per function: 4 / 7 / 14 / 44 / 48 / 80 / 70 / 184.
  Default flags now /O2 /Gy /EHsc /arch:SSE2 (game uses SSE2 floats: 67k movss vs 12k fld). Some float code is still
  x87 (Havok-like math at 0xa5-0xbe, needs no /arch). 0xb4-0xbe region = /O1 lib (some prologues `lea ebp,[esp-N]` look
  like VS2003). 629 5-byte linker jmp thunks removed from scope. Agents get matched/scratch/ (gitignored); rule: never
  outside the repo (two early agents used /tmp, cleaned up).
  WHY BIG FUNCTIONS FAIL: (1) LTCG handle-table inlining in most large game functions, (2) EH frames/state numbers need
  the right local objects with dtors, stack frame size/alignment (__declspec(align(16)) gives and esp,-16), (3) Haiku
  gives up / writes stubs on 1-2 KB functions. NEXT: LTCG link harness; Opus pilot on ~10 big functions to measure;
  permuter-style brute force on the PC for 90-99% near-misses.
- 2026-12-06 (later): tools/match/ltcg.py = /GL + /LTCG link-based checker (stubs.obj written in Python, exports, map).
  Finding: the "handle-table xor/xor/cmp" pattern is a plain 64-bit compare in source, NOT link-time codegen.
  tools/match/autostub.py matched 1,010 trivial functions straight from bytes (no agents). make_batches.py queues.
  6-byte `jmp [IAT]` import stubs and Catch_All@ funclets are out of scope (like 5-byte thunks / Catch@).
  check.py: inline `__catch$` blocks now stay inside their function (was under-scoring try/catch functions).
  Haiku bulk on <=64-byte non-trivial functions: 397/409 claimed (97%). OPUS PILOT on 7 big functions (574-1281 bytes,
  Haiku had 11-54%): 4 matched 100% (007df580, 007d2500, 005066b0, 004d4450; 1-7 min each), 3 improved to 41-72%
  (13-21 min each). Lessons in matched/INSTRUCTIONS.md. VM overloaded at 19 agents (cl.exe stuck optimising a
  variant under emulation, guest tools hung, user restarted VM): cap ~10 agents; cl2005.py now times out at 120 s.
  ESTIMATE (rest of game, ~16,300 functions): ~170-200 h continuous (~7-9 days) at ~10 agents, first pass ending at
  ~70-80% of functions; big-function rate based on only 7 pilot functions.
- 2026-12-06 Rich header of Shadowrun.exe: prodid 110/109 (VS2005 C++/C) build 50727 x1635/x35 objs; prodid 93/95/96
  builds 3077/4035 (VS2003 RTM/SP1 era) ~164 objs -> the odd-address library at 0xb4-0xbe is likely VS2003-built
  (explains /O1 + odd prologues; some may never match with VS2005). prodid 126 build 50327 x3. RTM vs SP1 of VS2005
  cannot be told apart (both 50727). Open question from big_001: 00472e20 NRVO+EH, our cl spills the hidden return
  pointer for the unwind funclet, original does not -> possibly SP1 (14.00.50727.762) codegen; watch for more cases.
- SP1 TEST CANDIDATES (differ from RTM output only in compiler-ish details): 00472e20 (NRVO+EH extra hidden-ptr
  spill), 0062ffe0 (original reads [this+0x2d0] twice, RTM CSEs it; Ghidra size 129, real 201 bytes), plus the
  recurring "vtable tail call uses eax vs edx" and "mov eax,ecx before stores" cases (004cb5b0, 0085b440, 004cd8b0,
  005f5eb0, 00668f30). RTM backup in VM: C:\vc8rtm\{bin,include,lib} (cl 14.00.50727.42).
  TODO ltcg.py: link fails for functions with EH frames (unresolved __ehhandler$/__unwindfunclet$ symbols).
- /Od MODULE: 0x4a3xxx-0x4abxxx (Anim) is built /Od /EHsc (no optimisation); small getters match with /Od /Gy.
  More SP1/flag candidates: 004a8700, 004a87f0 (96.9%, /Od factory, frame 0x10 bytes short = unexplained compiler
  temps; maybe /Zi (C1033 vc80.pdb error in VM, untested), /RTC or SP1). 0049b050 handle-table: entry spilled to an
  8-byte stack local and reloaded, only `volatile` reproduces it (24%, placeholder).
  + 00858bd0/bf0/c10 (orig `lea edx,[ecx+X]; push edx`, RTM gives `add ecx,X; push ecx`), 00ab2750/2770 (vtable
  tail call target in eax vs edx) - recurring register-choice patterns, test with SP1.
- 2026-12-08 VM CONSOLE WINDOWS FIX (LOCAL ONLY, NOT PUSHED - user decides whether other Mac/Parallels helpers need it).
  Problem: every compile ran `prlctl exec --current-user cmd /c ...` = in the logged-in desktop session, so with 10
  agents the VM desktop flashed black console windows nonstop. Fix in tools/match/cl2005.py (uncommitted working-tree
  change; copy of the diff in logs/cl2005_system_unc.patch, logs/ is gitignored):
  * compiles run as SYSTEM (plain `prlctl exec`, no --current-user) = session 0, no windows at all;
  * SYSTEM has no Z: drive and cmd cannot `cd` into a UNC path, so cl gets full paths: new XCHG_UNC =
    \\psf\Home\Downloads\srmatch (same folder as Z:\Downloads\srmatch), `cl ... "<unc>\job\x.cpp" "/Fo<unc>\job\x.obj"`;
  * timeout kill of a stuck cl.exe also runs as SYSTEM (a normal user could not kill SYSTEM's cl.exe);
  * NOT pushd: pushd maps a drive letter that SYSTEM shares across processes and never frees if cmd exits (a test left
    Z: mapped for SYSTEM; removed with `net use Z: /delete`).
  Verified: same .obj code bytes as before (only the embedded job-folder path differs), known MATCH files still MATCH,
  00b94de0 still 40.9%, compile errors still printed, doctor.py READY, ~20 batches since compiled fine; user confirmed
  the windows are gone. Native Windows path unchanged. ltcg.py still uses --current-user + `cd /d Z:` (opens a window
  when used; rare) - convert the same way if wanted. If pulling a main that changes cl2005.py: stash, pull, re-apply
  logs/cl2005_system_unc.patch.
  Also checked: the VM's default cl is VS2005 SP1 14.00.50727.762 (C:\vc8rtm = RTM .42). All matching since the
  "SP1 candidates" notes above has been on SP1, so SP1 does not fix those register-choice near-misses.

## 2026-12-08: 10-agent big_* session, stopped early (out of tokens)

Ran 10 Opus agents on big_* batches all session, committing straight to main. Result: 227 new matches in 98
batches (big_1390..big_1447), all checked with check.py before each commit (header STATUS == check.py score, no asm).

### Stopped mid-batch: resumed and finished 2026-12-08 (later)
big_1448/1451/1453/1454 were resumed from their drafts and committed (+7 matches: 00b9970d, 00506cc0, 00479da0,
00518a80, 006ee8a0, 0075cdf0, 00ae6ab0; partials 00431410 16.9->55.3%, 0087d360 85.8%, 00b8bb11 74.6%,
00660c30 44.9%, 007696b0 66.9%). 0087d360: matched/scratch/big_1451_y1.cpp is structurally closer (1 byte short).
big_1455 was never started and has been released.

### Unsolved near-miss patterns seen this session (don't re-brute-force them)
- Handle double-resolve where the 2nd lookup reuses the 1st's reloaded handle (`mov eax,ecx`): 00448d10, 00515360.
- Loop over g_localUsers (0x153cdc0) kept unrotated (top-test + jmp back): every C loop form gets rotated (006ef700).
- `if (o) return o; ...` where the original copies o eax->ebp: cl folds it to xor eax,eax (007beea0, 0077d7f0).
- Two inlined `throw bad_alloc` temps each in their own slot (00534900); push_back(new T) slot sharing (00847770).
- x87 commutative multiply operand order is canonicalised; can't be steered from source (00a3eb40).
- 10-arg vcall with by-value Tag(0) (0069d900); 0 kept in edi + dead `sub eax,ebx` (00429190).
- Original zeroes esi at entry and returns it via `mov eax,esi`; ours shrink-wraps the esi save into one branch
  (00431410, likely LTCG reg alloc; ltcg.py drops the out param entirely).
- Constant 0 kept in ebx for the whole function (`cmp r,ebx`) vs our `test r,r` (007696b0, 24 variants + 4 flag sets;
  same family as 0066aed0 / 00429190).
- Unrotated `cmp i,4; jae; ...; jmp back` slot loop again (00660c30): for/while/goto/continue/inline/LTCG all rotate.
- Shared `return E_INVALIDARG` block kept inline after the first test in the original, ours merges it at the end
  (00b8bb11, /O1 XUI lib; goto/label/helper/hr var failed).

## 2026-12-08 (evening): big_1541..big_1550, 10 Opus agents
26 of 30 functions matched (all rechecked with check.py before each per-batch commit). Partials: 0070d540 97.5%
(xmm0/xmm1 role swap), 00b9d2c9 95.4% (/O1 x87: two address-taken int slots swap -4/-8 + canonical fadd order),
00912640 81.7% (branch threading; bool kept in al as a known zero), plus nothing else open.

### Promising new tricks (try them on the older near-misses)
- Commutative SSE2 `a*s + b*t` operand order: swapping the source does nothing, but splitting through a named
  `double` temp does (`double a; a = cx*s; v.x = a + o->x*t;`, 007d3ad0). Retry 005ab770, 0080a8d0.
- "Constant 0 kept in a callee-saved register" family: declaring the touched globals `static` (internal linkage,
  address never taken) let cl keep the 0 in edi and sink the store (0070d540). Retry 007696b0, 0066aed0, 00429190.
- Virtual call on a local stack object gets devirtualised; `((T*)(void*)&r)->f()` keeps the vcall (0062e360).
- `if (p) x = p->f; else x = 0;` = one store per branch; `?:` merges into one store after xor (007fc890).
- Unexplained `and esp,-16` in Havok code: an aligned `hkVector4 tol; tol.setAll(eps);` that gets scalar-replaced (00bbb930).
- A no-ret-check search that threads -1 past `cmp eax,-1`: __forceinline member search returning -1 (00436970).
- Big std::sort pieces 0x4440xx-0x4446xx: copy 00443e30 and change only the mangled symbol (004444a0).

## 2026-12-09: big_1577..big_1591, 15 batches at max 10 agents
36 of 45 functions matched (each rechecked with check.py before its per-batch commit). Partials: 0065c380 96.7%,
008f04c0 94.6%, 004bab60 89.6%, 007d46b0 81.1%, 0086e330 71.7%, 008cb5a0 56.7% (better variant in
matched/scratch/big_1589_n2.cpp), 00646030 36.4% (unrotated loop), 00ba00de 30.3%, 00afc610 28.3% (x87 cached elements).
00bb7fe4 (zlib fill_window) is now MATCH at 337 bytes; 0xbb8135-0xbb8875 (1,856 B, deflate_stored/fast/slow) is NOT in
the function table. Also unlisted: 0x6c0930 (Array<Elem>::Resize, sister of 006c0a20).

### Retry leads for older near-misses
- 008037a0 (State_Patrol vf36, 95%): 0x5bdcd0 is a no-arg getter and 0x5f0140 takes 9 args; it declares MakeR with 6
  and Run with 4. Re-read the pushes as args of the later call (see 00815480).
- 00534900 (97.6%, two bad_alloc temps): the slot sharing is controlled by a by-value empty-struct default arg on the
  second class's inline ctor with throw() ctors (00779620).
- Vec::SetCount tail duplication (004bab60, 004778d0, 00477af0): `return` in ResizeKeep's delete branch gives the
  separate early exits; the esi/edi swap of this/n is still open.
- Inlined vector erase/clear with an out-of-line _Copy_opt: real <xutility>, _SECURE_SCL 0, declared-but-undefined
  _Copy_opt specialization (005b1d50, 008a6610).

## 2026-12-09: big_1649..big_1658, 10 Opus agents
24 of 30 functions matched (00475ee0 was already a match; check.py before each per-batch commit). Partials: 009753c0 and
00459c90 90.5% (Vec::SetCount esi/edi swap family with 004bab60, 004778d0, 00477af0), 00537620 77.3% (register naming
only), 0089b630 59.9% (one missing 4-byte flag reset after a WString temp dtor; same in 0082c230), 00b419b0 52.4% and
00b3a670 35.6% (x87 product operand order, canonicalised).

### UNROTATED LOOP - SOLVED 2026-12-09 (now in matched/INSTRUCTIONS.md 'UNROTATED TOP-TEST LOOPS'; 006ef700 96.2%, 00646030 97.9%, 00660c30 50.5%)
`hkBool done = false; do { if (done) break; ... } while (i != 3);` kept the top-of-loop `cmp byte [esp+N],0` test in
00b3a670: hkBool is a struct wrapping a char, so it stays in memory and the loop is not rotated. Plain bool, volatile
bool, while(!done) and for(;;) all rotate. Adapt the idea (a memory-resident struct flag tested at the top of a do-loop).

### Other tricks
- SSE2 `x = w * c->f` operand roles: re-index through the array in the expression (`w * (*arr.data[i]).weight`) (004ba160).
- Handle Resolve whose result is reloaded from the entry slot with no spill: end with `return ((HandleEntry&)e).obj;` (00576b20).
- Ctor EH frame with no state stores: non-polymorphic data base + dead `int z=0; if(z) Foo();` (00426250).
- Constant arg as `mov eax,imm; push eax`: 4-byte POD by value from an inline MkSlot(int) (00414420).

## Session big_1669-1688 (2026-12-09)
- 54/60 functions matched in 20 batches + retries 00710190, 007116a0, 0066a630 (all 100%). 69.05% functions.
- Unrotated-loop trick SOLVED (INSTRUCTIONS "UNROTATED TOP-TEST LOOPS"); also pointed to from CONTRIBUTING section 6.
- Near-misses from this session: 00781f80 93.1% (slot/code ebx/edi swap), 008736b0 36.1% (ebx/ebp swap), 0066c9a0 77.7%
  (log-ptr ebx/ebp swap), 008c2610 + 008c5620 97.6% (dead end), 008efe30 46.7% + 007a0950 65.3% (switch tail merge, dead end),
  00477df0 28.2% (map iterator gets own stack slot in original; ltcg.py hangs on it), 00671c50 (inline asm, out of reach),
  006ef700 96.2%, 00646030 97.9%, 00660c30 50.5%.
- Retry leads: try int->void* param type on the register-swap near-misses (00781f80, 008736b0, 0066c9a0);
  0052b4a0 (38.6%) try the align(16) Frame {float m[9]; Vec3 pos;} + ascending explicit copy ctor from 006d55d0.
- Retry3 result (2026-12-09): int->void*/unsigned/const int& did NOT fix 00781f80, 008736b0, 0066c9a0 (register-priority swaps,
  type-independent) - treat as dead ends. 0052b4a0: 006d55d0 Frame layout gives store order but not the m[10]/m[11] early loads
  (those come from later pos reads in 006d55d0). Variants in matched/scratch/retry3_*.cpp.
- Retry lead: 00658ec0 (35.6%) is the out-of-line map Lookup inlined in 00658f00: copy `MNode* q = p;` before the `if (p != &head)` test.

## Session 2026-12-17: unlisted batches, family fixes, research backlog
- Reached 62,602/71,469 functions (87.59%), 57.06% bytes. 88 queued unlisted batches released (list in
  matched/scratch/queue_released.txt); ~166 free unlisted batches still have non-Wwise work (~400 functions).
- Family fixes that each matched 8-49 files at once (all in matched/scratch/_prompt_small2.txt):
  - Partial whose only diff is `ret 8` vs `ret 4`: drop the unused parameter (ResizeKeep, 8 files).
  - Vec SetCount/ResizeKeep at 95.8%: replace `if (n == capacity) return;` with `if (n != capacity) { ...body... }` (19 files).
  - Array SetN at 97.5%: store capacity through a reference, `int& cr = capacity; cr = n;` (9 files).
  - Literal absolute addresses (`(void*)0xfca5a0`) cost 4 bytes: use an extern symbol (near-miss sweep 3, 48 files).
  - "One register off" with the out pointer in eax = by-value struct return via hidden pointer (hkBool, 1-/4-byte structs).
  - `test ah,0x44; jnp` = source used `!=`; swapped first compare operands = `x < 0` vs `x > 0`.
- Twin search 2026-12-17: `similar.py --batch --lo 30 --min-sim 90` finds only 10 partial/sister pairs; cloning gave
  4 big improvements, no new MATCH. GOTCHA: sister files may write `// FUNCTION: 0x<addr>`; replace that form too, or
  check.py silently scores the sister (a fake MATCH on 0051e120 was reverted). automatch --methods twin --retry found
  no new exact twins. Partial twins are nearly exhausted.

### Finding 2026-12-17: part of the exe was built with VS .NET 2003 (cl 13.10), not VS2005
- The exe's Rich header (decode: XOR key after "Rich", entries from "DanS") lists the compilers of every linked object:
  Utc1400_CPP build 50727 x1635 and Utc1400_C x35 (VS2005 = our VM's cl 14.00), but also **Utc1310_CPP build 3077
  x133** (VS .NET 2003 RTM, cl 13.10.3077) and Utc1310_CPP/C build 4035 x5 (VS2003 SP1 / Toolkit). Prebuilt
  third-party libs (Wwise SDK, maybe Havok) are the likely source.
- Supporting test: Wwise plugin factory 00a12820 written in the real SDK shape (placement `new(alloc) CFx()`, CAkLock
  base calling InitializeCriticalSection, WwiseIncludes 2016.1 used as a map) reaches the same 95.7% as the hand version;
  the last diff is lea eax vs lea ecx, and NO flag set changes it (/O1 best; /O2,/Ox,/Os,/Oy-,/Gr much worse;
  /EHsc,/GS-,/Ob1,/arch:SSE2,/GX identical). Register choice that no source/flag moves = a different compiler build.
- DONE 2026-12-17: cl 13.10.3077 extracted (admin install of VCToolkitSetup's MSI with the IS custom actions removed)
  to `C:\Program Files (x86)\Microsoft Visual C++ Toolkit 2003 (3077)`; `// COMPILER: 1310` in check.py uses it.
  Rescore: 28 matches (13.10.3052 pass) + 27 (3077, `/O2 /Gy`) = 55 Wwise partials to MATCH. Gemini R1 report:
  Wwise = VS2003 /O2, no /EHsc, no /GS, FPO; core 0x0098b270-0x009c7fff pure x87, DSP 0x009e0000-0x00a12820 /arch:SSE.
  ~2,500 Wwise functions still have no file: now a real target for agents.
- WwiseIncludes (github.com/audiokinetic/WwiseIncludes, Apache-2.0 dual license) starts at 2016.1: layouts differ from
  the 2007 SDK (e.g. IAkPluginMemAlloc::Malloc is vtable slot 0 in the exe, slot 1 in 2016), but class names, CAkLock,
  AK_PLUGIN_NEW, AkArray etc. are a good map. Clone at /Users/serdalkocak/WwiseIncludes-2016.1 (not in the repo).

### Havok reference (2026-12-17)
- Since 2026-12-29 the reference is `ref/halo3-havok/` (Havok 4.5 from the Halo 3 decompilation). The Havok 5.1.0 headers were taken out of the repo.
- The exe uses Havok 4.5.0, which has no product prefixes: exe `hkRigidBody` = 5.1 `hkpRigidBody`, `hkAnimationBinding` = `hkaAnimationBinding`
  (prefixes hkp/hka/hkg/hkd/hkx). 272 of the exe's 292 Havok RTTI classes are there; layouts may differ slightly from 4.5, so
  check member offsets against the disassembly.
- Use it to understand layouts, names and inline helpers. Write your own minimal declarations in matched files: never paste
  Havok header text or banners into the repo.

## Gemini helper run (2026-12-17): setup, results, lessons
Ran 3-4 sandboxed Gemini agents (g1-g4) alongside Claude in two stints on 2026-12-17 (stopped when Gemini ran out of
tokens, then again at the end of the day).

**Setup (local, not in the repo):**
- Gemini works in a git worktree `/Users/serdalkocak/shadowrun-decomp-gemini` (branch work/gemini/nearmiss) and never
  runs git/gh or the VM itself. Its rules and auto-start loop are in that worktree's `GEMINI.md` (git-excluded).
- It asks for tools by writing JSON into `.broker/in/`. `/Users/serdalkocak/gemini-broker/broker.py` (run outside the
  sandbox: `python3 -I /Users/serdalkocak/gemini-broker/broker.py`) checks each request against an allowlist (check,
  check_many, similar, claim, submit), runs the main checkout's tools, and writes `.broker/out/`. Up to 10 compiles
  at once; claims and submits are serialized.
- `submit` copies `outbox/<agent>/` (matched files + batch logs) onto a fresh branch from main, runs
  verify_branch.py, and only if it passes pushes and opens a PR. It now also normalizes log addresses (strips `0x`).
- Claims run claim.py in the bot clone `/Users/serdalkocak/gemini-broker/repo` under the claim NAME `briank10` (keeps
  Gemini's batches apart from the maintainer's own agents, which claim as briank9), but are committed and pushed with
  the main account's credentials. PRs: branch `work/gemini/<agent>-<topic>`, opened by briank9, title "Gemini helper (...)".
- Merging: `matched/scratch/merge_loop.sh` (one round; `--loop` = every 10 minutes) lists open PRs from trusted
  authors, audits each from its branch (audit_bot.sh: verify_branch, only matched/, every 100.0 log row backed by a
  file), squash-merges the clean ones and holds the rest. Verified rewrites of already-MATCH files are merged with a
  note. Progress commits happen in a separate checkout `/Users/serdalkocak/shadowrun-decomp-merge` (detached HEAD at
  origin/main, own bin/ copy and local cl2005.py), so the loop never collides with work in the main checkout, and the
  loop copies the fresh matched/status.tsv into the Gemini worktree after every round.

**Results (all merged after the usual audit):** 171 PRs over the day, 1,279 files (1,255 MATCH; 850 of them Wwise).
First stint alone: 92 PRs, 439 MATCH, 324 batch logs (289 unlisted, 33 wwise). The R1 research report (g3) independently confirmed the VS .NET 2003 build of Wwise from
the Rich header and instruction habits, which led to `// COMPILER: 1310`. On the new `wwise` queue Gemini matched
162 of 165 functions (98%): small Wwise functions are easy with the right compiler.
Progress: 62,986 functions (88.13%) after the first stint; 63,807 / 71,469 (89.28%), 57.84% of bytes at the end of the
day. Wwise: 2,833 of 4,354 functions MATCH, but only 71 KB of its 520 KB (the big DSP/mixer functions remain).

**Problems and fixes:**
- GitHub's spam filter flagged the new `briank10` account after ~80 PRs and ~115 claim commits on its first day.
  Its PRs became invisible to everyone else (404 to the main account; visible only when logged in as briank10).
  Already-merged commits stay in main. Fix: the broker now pushes and opens PRs as the main account `briank9`
  (branches `work/gemini/<agent>-<topic>`); hidden PRs were audited from their branches and merged through the bot's
  own login. To get briank10 back: open a GitHub Support ticket while logged in as it.
- Logs with `0x00681720` addresses (fixed in main by hand several times): now stripped by the broker on submit, and
  GEMINI.md shows the exact log format with examples.
- g2 rewrote files that already printed MATCH (byte-identical, harmless). GEMINI.md: never rewrite a MATCH file.
- A clone of a sister file kept the sister's `// FUNCTION: 0x...` line and scored the sister (fake MATCH on
  0051e120, reverted). The audit's "unbacked 100" check catches log claims without a file.
- Gemini's worktree had a stale matched/status.tsv, and the `wwise` queue was built before Gemini's hidden unlisted PRs
  merged, so agents redid ~30 already-matched Wwise functions. Fix: the merge loop refreshes the worktree's
  status.tsv after each round and GEMINI.md says to look every address up there first (score 100.0 = skip).
- Outbox files named just `<address>.cpp` are ignored by submit ("nothing to submit"): the broker only accepts
  `<address>_<Name>.cpp`.
- The merge loop and a manual commit once ran git in the same checkout at the same moment and left a half-done rebase
  (recovered; nothing lost). Hence the separate merge checkout. Don't run git in the main checkout while an old-style
  loop is running there.
- `refs/pull/N/head` can lag right after a PR opens: audit from the PR's branch instead
  (matched/scratch/audit_bot.sh takes number/branch/sha rows). gh can fail with a transient GraphQL error: retry.

**To resume:** start the broker (`python3 -I /Users/serdalkocak/gemini-broker/broker.py`), have each Gemini agent read
GEMINI.md (it picks a name g1-g5 and starts claiming, `wwise` queue first), and run
`bash matched/scratch/merge_loop.sh --loop` to audit + merge. At the end: stop the broker once no claim/submit is in
.broker/running, run one last merge round, and release Gemini's claims
(`claim.py release <batches> --who briank10`; claim.py takes at most 12 batches per call).
State at the end of 2026-12-17: broker and merge loop off, no open PRs, no Gemini claims held.

## Research backlog (not started; ranked by expected payoff)
1. **Wwise build fingerprint.** Wwise operator!= and memory-operand vcalls are the largest blocked group (agents log 0.0).
   Check Wwise code for /GS cookies, frame-pointer use, stack-check calls, inlining style; try flag sets on 2-3 samples to
   see if it is a different flag set / compiler version rather than hard source.
2. **Ctor vptr store order.** Lead from an agent: put member zeroing in a `__declspec(novtable)` intermediate base ctor body
   (0041afa0, 0083cb60 matched that way). Sweep it over ctor partials stuck at 80-98%.
3. **Cluster the ~440 near misses (90-99.9%) by exact diff signature** (which insns differ) to find shared causes
   (source order, temporaries, const/ref shapes) and turn each cluster into a sweep.py fix.json.
4. **x87 ordering / rounding in Havok.** Determine /fp:precise vs /fp:fast vs /QIfist per area; fistp-dword rounding helpers
   are likely inline asm (out of reach) - mark them instead of retrying.
5. **Big-function triage.** Rank unmatched functions by size x solvability; bytes (57%) move fastest there.
6. **Relink feasibility.** Can the matched objects be linked back into a working exe, and what is missing (port readiness).
   PLANNED for the week of 2026-12-21 (agreed 2026-12-17). Why it is needed even if matching reaches 100%: check.py
   MASKS relocations, so a 100% function can still call the wrong function or read the wrong global; and the exe also
   needs data, vtables/RTTI, static-init order, resources, imports (XLIVE.DLL) and layout, which matching never covers.
   Plan and estimates:
   a. Experiment, 1-2 days: one small area; VS2005 link.exe with functions pinned to original addresses vs a small
      tool that writes our compiled code into a copy of the exe. Pick one.
   b. Reference checker, 3-5 days: for every matched file, check each relocation target (call, global, vtable) is the
      same address the original uses (name->address mapping is the hard part: files name callees their own way).
      Run it over all files and add it to the normal checks. Fixes: unknown until it runs.
   c. Mixed build that runs, 1-3 weeks after b: our functions at their original addresses + original bytes for the
      rest; launch and debug until it plays (needs an xlive.dll, GFWL is dead).
   d. Full source build: months, moves with matching. Later: replace the ~110 XLIVE.DLL calls (GFWL) with stubs.
   Resources are data, not code: they are not decompiled and not counted in the 71,469 functions. Copy them unchanged from
   the original exe into a full source build through a .rc file (c. keeps the original exe's own). The exe has:
   - `SPAFILE` (RT_RCDATA, language 1033, file offset 0xD996B8, 664,622 bytes), e.g. `SPAFILE RT_RCDATA "SPAFILE.spa"`.
     Already extracted by tools/spa.py (the raw files stay in the git-ignored bin/spa). It contains the compressed
     `4D5307D6.original.xlast`.
   - icons + icon groups, one dialog, string tables, version info, manifest, and the Games Explorer data
     (type `DATA`: `__GDF_XML`, `__GDF_THUMBNAIL`), most of them in several languages. Not extracted yet.
   The code that uses the SPAFILE IDs (achievements, presence, matchmaking) is normal matching work. TODO: find where the IDs
   from docs/spa.md appear as constants in the game code and use the developers' names there.
7. **Other VS .NET 2003 code.** The Rich header lists 133 Utc1310_CPP objects + 5 at build 4035; not all are Wwise:
   00b8de36, 00ba4f52, 00ba4ecc matched only with COMPILER 1310. Scan the whole exe for 2003 habits (inc/dec under /O2,
   `call dword ptr [reg+N]`, no /GS cookie), map the 2003 ranges, rescore partials there with 1310.
8. **libpng 1.0.5** (version string in the exe; a few functions already matched near zlib with `/O1 /Gy /Gz`): match the
   rest from the original libpng 1.0.5 source like zlib. zlib 1.1.4 is now complete (last 5 functions 2026-12-17).

## State 2026-12-19, late evening: Gemini run ended, ready to continue
66,977 / 71,469 functions (93.71%), 62.80% of bytes, 632 at 90-99.9%. No open PRs, all claims released; `retry2` goes from
small to large. Agents stopped because the maintainer is low on tokens.

Results by size (1,357 functions worked on from 19:55 to 21:55): under 300 B and not written yet 34% matched; under 300 B at 10-90% 15%;
300-600 B 7%; over 600 B 1% (4 of 390). The rest mostly got a better partial. So: Gemini for small ones, a stronger model for large ones.

Queue rules that mattered: no function without a file, no placeholders, at least 3 compiled versions for everything under 100%.

### Next steps, best payoff first
1. **Twin finder** (local script): compare the instruction patterns of all unmatched functions with the matched ones and give
   each agent the closest solved source.
2. **Variant search on the 632 near misses** (local + VM): generate and compile variants (declaration order, conditions, types).
3. **Shared headers from the exe**: collect class sizes, member offsets and vtables for Wwise, Havok and game classes from the functions
   already matched. Most useful for the large functions.
4. **Fable test** (agreed idea, not run: no tokens): 12 functions at 5-50%, six of 600-1,500 B and six of 1,500-3,000 B; one Fable and
   one Opus agent each do all 12 with the same limits; compare matches, points gained and tokens.
5. **Wrong names**: large functions called `std::bad_alloc::ctor_dtor` (one is 3,434 B) are probably mislabelled.

### Wwise version
- The bank loader near 00995fd9 checks the bank header for version **14** (0x0E); the exe was linked on 2007-07-24, so the SDK is from
  2006 to mid-2007. wwiser says it does not support the first two bank versions and names Shadowrun (X360) for one of them.
- The oldest SDK found so far is 2016.1: use it for names and logic only, take sizes and offsets from the exe.
- The maintainer asked Audiokinetic for a 2006/2007 SDK on 2026-12-19; waiting for an answer. Keep any SDK files out of the repo
  until the terms are clear.

### Checker blind spot: wrong constants inside 100% matches (found 2026-12-19)
- check.py masks addresses, so a function can be a byte-identical MATCH and still refer to a different constant than the exe.
  Example: 0087efd0 `sr::Resurrection::vf1D` used `0.05`; the exe's constant at 00f2e0b8 is 3fa99999a0000000 = `0.05f` promoted to
  double. Found and fixed by FiveDollarBagel in PR #2267, confirmed against the exe.
- TODO (part of the reference checker, research backlog item 6, planned for the week of 2026-12-21): for every matched function,
  compare the data its masked references point to (float/double literals, strings, tables) with the bytes at that address in the
  exe, and list the differences. Local script, hardly any tokens. Needed before a relinked exe can behave like the original.
- Until then, when a float is compared with or multiplied by a double constant, read the constant from the exe: a value that
  ends in 0000000 (like 3fa99999a0000000) usually means an `f` literal.

### Loose ends from the 2026-12-19 run
- About 95 functions (mostly Wwise) have agent scores from 2026-12-18 far above main (009ca8c0 97.8% vs 15.8%, 00992f70 98.9% vs 20.9%)
  that none of the surviving files reproduce. Cause unknown; inline assembly that was later removed is one possibility.
- Every unmatched function is in the queue again: 4,164 added as retry2_1052-3093, after the batches that were already waiting.

## Night run 2026-12-19/20 (one session plus one helper agent)

Start 66,979 matches. The current total is in README.md. What worked, best first:
1. **Groups**: unfinished functions with the same size and score are usually the same code. Solve one, copy it to the rest.
2. Families by cause: ranged random values (27), Havok linear-cast agents (16), Havok array destructors (about 30, `havok_dtor.py`),
   Wwise list RemoveAll, std::list/map wrappers, UI CreateInstance, callees that receive `this` unchanged.
3. Wrong numbers hidden in 100% matches: `constcheck.py` now also compares switch jump tables. 338 wrong constants were found in
   58,350 matches and most repaired with `constfix.py`; about 45 are left (for example 0042e670 005f05f0 005bf930 0076b2a0 00732670).

Used up, do not repeat without a new idea: twin copying (`twinport.py`, `twins_all.py`), `numfix.py`, plain `shuffle.py`,
the flag and idiom sweep (`idioms.py`, also with --wwise), `litconst.py`. `shuffle.py --deep` is slow: use it on ONE member of a group.

Solved but not saved because contributors hold the claim: 00b10f50 (BumJamas2), 004eb6c0 (Steve).
Probably inline assembly in the original (cannot count): 009e0e70 009e0f20 009f68c0 00a06520 00a11240.
Open leads: 009391d0/00939280 (16 functions; the value cell is right, only the id counter store is early), 00614f80 (5) and
005293e0/00529400 (tail jump register), 005511a0/00552d60/00552480 (esi/edi swapped), 0098e990 (4), 009a32e0 (2).
The Windows VM crashed once at 00:21 under about 12 compiles at a time. Keep it at 6 to 10.
Open contributor PRs #2269 to #2272 were not touched; the merge loop is off.


### Added in the morning of 2026-12-20
- Found the file-local helper pattern (see INSTRUCTIONS.md, "File-local helpers"). Candidates not solved yet, found by looking for registers
  read before they are written (a few are false hits):
  004276e0 0042fb20 004442f0 005dc7f0 005dccb0 0060d7e0 00610072 00701f40 0077bcb0 0079ffe0 009bfa60 009c7950
  009d8d90 00a11a50 00a1284f 00a129d9 00a3ca30 00a40a80 00a42e70 00a53c20 00a5eb70 00a5f1a0 00a62000 00a62e30
  00a63b40 00a642c0 00a66230 00a7b1d0 00a7b460 00a869f0 00aa3800 00ab4d20 00ab9210 00ab92e0 00ae4e60 00ae5a50
  00ae6150 00af3550 00afcca0 00afcd10 00b06c60 00b0c430 00b0e9e0 00b117e0 00b19a70 00b2a8b0 00b2a8e0 00b32220
  00b35270 00b4a0d0 00b4a5e0 00b4f7f0 00b59380 00b60e60 00b62210 00b7478e 00b77a9a 00b8d04e 00bb1d11 00bb2518
  00be3960 00bed4d0 00c1cb30 00c1d790 00c1e230 00c1f260
- Worth requeueing: every unfinished function with a `switch`, also those below 80%; contributors only saw the part before the first case.
- Solved but not installed because a contributor has them claimed: 00b10f50, 004eb6c0, 0052e010.

## State 2026-12-21, end of day (maintainer shutting down)
67,928 / 71,469 functions (95.05%), 64.73% of bytes, 562 at 90-99.9%. No open PRs; merge loop off; no agents, saves or caffeinate running.
Merged today: #2275-#2286 (BumJamas2, bryman360), all passed the audit. Their lessons are in INSTRUCTIONS.md
("LESSONS FROM CONTRIBUTOR PRs #2279-#2286"); every lesson from now on goes into INSTRUCTIONS.md with the address that showed it.

Solved from the "file-local helper" list above (2026-12-20): 00b2a8e0 00b2a8b0 00a53c20 00a63b40 00a62000 00b4f7f0 00b4f790 00b35270
009d8d90 00afcd10 (needs RTM) 00aa3800 00b8d04e 00bb1d11 00ab4d20. Key new rule: an argument left on the stack while eax/ecx/edx are free
is a pointer wrapped in a one-field struct passed by value, in a `static __declspec(noinline)` helper (see INSTRUCTIONS "NIGHT RUN").
Tried without success: 004276e0 (41% under every compiler), 00afcca0 (73%), 00b7478e (probably CRT asm), 00ae5a50 (x87 order only),
00b117e0 (7.5%). 009c7950 matches only with `__asm`: marked out of reach (project rule: no inline asm).

Fable (model) on the hardest functions works: 00ab4d20 6% -> 99.4% (finished to 100% with `hkSimdReal` by value), 00b59380 68% -> 97.2%.
00b59380 still differs in the load order before the squares (z,y,x vs y,x,z) and one mul4 operand; restart from
matched/scratch/fable2/o1.cpp (structurally closer than the 97.2% g5.cpp).

### Next steps
1. Sibling scan + requeue: find unfinished functions with the struct-wrapper / hkSimdReal patterns and requeue them in retry2 with hints.
2. More Fable runs on single hard functions (brief fully, re-check its result, write its lessons into INSTRUCTIONS.md).
3. This week: link plan / reference checker (item 6 of the research backlog).

## PLAN (2026-12-22, for the next session): document what the functions do in the game
Decided by the user: every purpose we learn gets written down. Set up on 2026-12-22, the catch-up has NOT started.
- **How:** `// DOES: [Area] sentence`, optional `// NAME:` and `// SEEN:` lines in `matched/*.cpp` (format: INSTRUCTIONS.md, "Say what
  the function does"). `python3 tools/match/funcdocs.py` builds docs/FUNCTIONS.md; matched/scratch/merge_loop.sh and recount.sh run it.
- **State:** 57 of 71,501 files have a DOES line. About 12,500 (18%) have a comment of 6 or more words above the code; in a sample of 22 nearly all
  described the code, not its purpose in the game. About 33,800 have only an address as name; about 11,800 only a class plus a slot, or ctor/dtor.
  Other names are partly AI guesses from early December, and several checked on Dec 22 were wrong: use NAME.
- **Not needed for everything:** skip tiny helpers, compiler-made copies and library code (Havok, Wwise, STL).
- **Step 1:** large game functions that already match, one area at a time in small batches: read the source, write one line, no compiling
  except one check.py per changed file. Start with the HUD (easiest to check in the game), then AI, spells and weapons, networking.
  Leave the line out when the code does not support a clear answer.
- **Step 2:** the recorder (who called, which object, marker key, screenshots) shows which functions run on a given action, for example a
  spell or a hit. Add `// SEEN:` to the ones confirmed that way.
