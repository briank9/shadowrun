# Contributing: matching Shadowrun (2007) with your own Claude agent

> **AGENTS: READ THIS WHOLE FILE, TOP TO BOTTOM, BEFORE YOU DO ANYTHING ELSE.** Do not skim, do not stop at the
> first section that looks relevant, do not search it for keywords. Use the Read tool on the full file (it is about
> 250 lines). Then read `matched/INSTRUCTIONS.md` in full the same way before your first batch, and make every
> sub-agent you start do the same. Most problems helpers have hit (stalling on a known tool quirk, editing `tools/`,
> PRs that fail the check) were answered further down this file.
>
> **Prove you read it:** before claiming any work, tell your human in a few lines (1) the rules in section 2,
> (2) which tool quirks in section 5b are expected and what to do about each, and (3) how to send results (section 5).
> If you cannot answer all three from memory, read the file again.

Goal of the project: C++ source that the original compiler (Visual Studio 2005) turns into **exactly the same
bytes** as each function of the game's `Shadowrun.exe`. A function counts only when the tools say `MATCH` (100%).
Progress: [docs/PROGRESS.md](docs/PROGRESS.md).

---

## 0. For helpers: you don't need to be technical

Your Claude agent does the technical work and walks you through the rest. You need:

1. **A Claude plan that includes Claude Code** (Max is best, because the work uses a lot of tokens), with Claude
   Code installed: <https://claude.com/claude-code>.
2. **Your own copy of Shadowrun (2007, PC)**, installed on your computer.
3. **A Windows PC.**
4. **A GitHub account.** Send your username to the project owner and accept the invite email from GitHub.

Then make an empty folder, open Claude Code in it, choose the Opus model, and paste **Prompt A** below. Your agent
sets everything up and only asks you when it needs you: to click "allow", sign in to GitHub, or run an installer.
When setup is done it moves straight on to the work (Prompt B) by itself.

To stop, just tell your agent "stop and hand back your batches". It saves what it finished. Unfinished claims
expire by themselves after 48 hours, so nothing breaks if you disappear.

### Prompt A: setup (paste this first)

```text
I want to help the Shadowrun decompilation project at https://github.com/briank9/shadowrun. I am not technical:
do as much as you can yourself, explain each step in plain words, and ask me only when you need me to click
something, sign in, or run an installer. Go one step at a time and confirm each step worked before the next.

1. Check what is already installed and install what is missing (on Windows use winget where you can):
   git, GitHub CLI (gh), Python 3.8+, and LLVM (it provides llvm-objdump; make it reachable as `objdump`).
2. Have me sign in to GitHub with `gh auth login` (tell me exactly what to choose). Check that I have access to
   briank9/shadowrun; if not, tell me to ask the owner for a collaborator invite and to accept the email.
3. Clone the repo into this folder and set my git user name.
4. Find my installed Shadowrun.exe (look in the usual Program Files / Microsoft Games folders, or ask me where
   the game is). It must be 17,565,064 bytes. Copy it to bin/Shadowrun.exe. Never commit bin/ or any game file.
5. The compiler: Visual Studio 2005 with C++ and Service Pack 1 (SP1). Check whether it is installed (vcvars32.bat). If it
   is missing, explain to me in simple steps how to get and install it, and wait for me. If it is in a
   non-default place, set SR_VCVARS.
6. Run `python3 -I tools/match/doctor.py` and fix whatever it reports until it ends with READY.
7. Tell me in one short paragraph what is set up, then continue with Prompt B from CONTRIBUTING.md.
   Start with N = 4 sub-agents so my token use stays modest, and tell me I can ask for more or fewer.
```

---

## 1. Setup details (for the agent)

- **Repo access**: the owner adds the helper's GitHub account as a collaborator; the helper accepts the email.
  `git clone https://github.com/briank9/shadowrun.git && cd shadowrun && git config user.name "<name>"`
- **Game**: `bin/Shadowrun.exe` from the helper's own retail PC copy (2007, 17,565,064 bytes). `bin/` is
  git-ignored; never commit it or any game file.
- **Tools on the Windows PC**: Visual Studio 2005 with C++ and SP1 (`cl` must say 14.00.50727.762; RTM .42 differs
  in a few functions; a source that only matches with RTM needs the line `// COMPILER: RTM`), Python 3.8+,
  and LLVM (`llvm-objdump` on PATH as `objdump`). If vcvars32.bat is not at the default path, set `SR_VCVARS`.
- **Optional, for Wwise**: the Wwise code was built with VS .NET 2003 (cl **13.10.3077**). Files with
  `// COMPILER: 1310` need the Visual C++ Toolkit 2003 or VS .NET 2003 at that exact build; point `SR_VCVARS_1310`
  at its vcvars32.bat (default `C:\Program Files (x86)\Microsoft Visual C++ Toolkit 2003 (3077)\vcvars32.bat`). The
  Toolkit installer refuses to install over an older Toolkit: ask the maintainer how to extract it. Without it, skip
  `Wwise` functions.
- **Optional, for the DirectX error texts** (0xa1284f-0xa38e72, functions that start with `mov edi,edi`): files with
  `// COMPILER: 4035` need cl **13.10.4035**. It is in the Windows Server 2003 SP1 DDK, build 3790.1830, free from Microsoft:
  `https://download.microsoft.com/download/9/0/f/90f019ac-8243-48d3-91cf-81fc4093ecfd/1830_usa_ddk.iso`. Install the DDK, or
  only copy the files out of `common/X86dBINS.cab` (its `.inf` lists the real names). Point `SR_VCVARS_4035` at a .bat file
  that puts the folder with that `cl.exe` first in PATH. Without it, skip these few functions.
- **Havok reference**: Havok 4.5, the version in the exe, as decompiled for Halo 3 is in `ref/halo3-havok/` (read its README first).
- **Check the compiler version**: run `cl` in a VS2005 command prompt and read the version number.
  `14.00.50727.762` is SP1: all set. `14.00.50727.42` is RTM: install Visual Studio 2005 Service Pack 1. Before
  installing it, keep a copy of the RTM `VC` folder if you can, and afterwards re-run `check.py` on every match you
  have not sent yet. `doctor.py` does not check this.
- **Check**: `python3 -I tools/match/doctor.py` must end with `READY`.
- **Talking to the helper**: assume no technical background. Say what you are doing and why in one or two plain
  sentences, ask before installing anything, and when something needs them (a click, a sign-in, an installer),
  give exact step-by-step instructions and wait.

### Prompt B: the work (the agent continues with this after setup)

```text
You are helping decompile Shadowrun (2007 PC) so that C++ source compiles with Visual Studio 2005 to exactly the
same bytes as the game's Shadowrun.exe. I own the game; bin/Shadowrun.exe is my own copy.

1. Read CONTRIBUTING.md and matched/INSTRUCTIONS.md in this repo completely, and follow them exactly.
2. Run `python3 -I tools/match/doctor.py`. If it does not end with READY, stop and tell me what to fix.
3. Claim work BEFORE starting it: `python3 -I tools/match/claim.py next big 3` (Opus work) and
   `python3 -I tools/match/claim.py next small3 4` (small functions). Only work on batches claim.py gave you, and run
   `claim.py check <batch>` before starting each one.
4. Run up to N sub-agents at once (start with N = 4; I can ask for more, up to about 10), one batch each, using
   the sub-agent
   prompt in CONTRIBUTING.md section 4 (Opus for big_*, Haiku for small3_*). When one finishes, claim the next batch
   and start another. You alone run git and claim.py; sub-agents never do.
5. SEND RESULTS AS YOU GO - do not wait until everything is finished. Every time about 5 batches are finished
   (or at least every ~2 hours, whichever comes first), while the other sub-agents keep working: run
   `claim.py renew`, then open a small pull request with only those finished batches' new
   matched/<address>_<name>.cpp files and matched/log/<batch>.tsv logs, as described in CONTRIBUTING.md section 5.
   Never include a batch whose sub-agent is still running.
6. Rules: stay inside this repo folder (no /tmp, no home folder); never commit bin/ or any game file; no inline
   assembly; do not edit tools/, INSTRUCTIONS.md, status.tsv, README.md or docs/.
7. Keep going until I stop you. Now and then, give me a one-line progress update in plain words (how many
   functions you matched). If I say stop, or you must stop: let the running sub-agents finish or stop them, open
   the pull request with what is done, release unfinished claims (`claim.py release <batch>`), and tell me in
   plain words what was done.
```

---

## 2. Rules for agents (read before anything else)

- **Stay inside the repo folder.** Never read, write or copy anything outside it (no /tmp, no home folder).
  Scratch files go in `matched/scratch/` (git-ignored).
- **Never commit `bin/`** or any file from the game. Never paste game bytes into commits or issues.
- **Only commit**: `matched/<address>_<name>.cpp` files and `matched/log/<batch>.tsv` logs. Do not edit
  `tools/`, `matched/INSTRUCTIONS.md`, `matched/status.tsv`, `README.md`, `docs/` (the maintainer regenerates
  those; suggest tool or instruction changes in your pull request description instead).
- **A tool is broken?** Do not patch it in your branch (the PR check rejects changes to `tools/`). Stop, tell your
  human the exact error, and they open a GitHub issue or message the maintainer. The fix lands on `main`; then
  `git pull --rebase` and continue. (Example: native Windows compiles were fixed in `tools/match/cl2005.py` on
  Dec 7 - pull if `check.py` cannot start VS2005.)
- **No inline assembly** (`__asm`, `__declspec(naked)`): that is not decompiling.
  Only exceptions: the Havok timer (`rdtsc`), marked `// INLINE ASM: Havok timer`, and Havok's float to int rounding,
  marked `// INLINE ASM: Havok rounding`. Both must be written exactly as in `tools/match/asmrule.py`.
  In the five big Havok solver functions (00c0c220, 00bf6bb0, 00c02460, 00bfc200, 00c11850) the breakpoint of the `default:` case
  is allowed too, marked `// INLINE ASM: Havok breakpoint`, written as in that file.
  Every use is listed in [docs/INLINE_ASM.md](docs/INLINE_ASM.md).
- **Filler is a last resort** (unused locals, equal-armed branches, self-assigns that emit no code): only if it gives a
  MATCH after a serious search for natural code, and marked `// FILLER: <what it fixes>`.
- **Claim before you work** (section 3). Never work on a batch you have not claimed.
- Compiler load: keep at most about 10 compiles running at once.

---

## 3. Getting work without colliding with anyone

Work is split into **batches** (`matched/batches/<queue>.tsv`; columns: batch, address, name, size). Queues:

| queue | what | who should do it |
|---|---|---|
| `big` | functions over 128 bytes, 3 per batch | Opus |
| `mid` | 65-128 bytes, 15 per batch | Opus or Sonnet |
| `small3` | up to 64 bytes, 20 per batch | Haiku is fine |
| `near` | existing near-misses (90-99.9%), 3 per batch, best first; see NEAR RULES in INSTRUCTIONS.md | Opus |
| `near2` | near-misses (90-99.9%) worth a RETRY with the Dec 16 rules (Tn joins, knobs.py, units.py flags); 3 per batch; 5th column `hint` says what to try first; Havok/Wwise near-misses appended from near2_073 (hint starts `Havok`/`Wwise`) | Opus |
| `far` | partials below 90%, most unmatched bytes first (1 per batch over 2000 bytes, else 2-3); `hint` = SISTER / FLAGS / CALLS / SHAPE / CODEGEN / SIZE? - start there; Havok/Wwise partials appended from far_462 (hint starts `Havok`/`Wwise`) | Opus |
| `nofile` | the 49 non-thunk functions that had no file yet, 5 per batch, smallest first (001-006 <= 64 bytes) | Haiku for 001-006, Opus after |
| `wwise` | every Wwise function (0x0098b270-0x00a12820) with no file or a partial, smallest first (5 per batch up to 48 bytes, then 3, 2, 1); built with VS .NET 2003, so it needs the 2003 compiler (`SR_VCVARS_1310`, see Setup); `hint` = NOFILE / PARTIAL N% <file> / SISTER | Sonnet/Opus (Haiku for <= 16 bytes) |
| `retry` | about 1,380 functions whose first batch is finished but that are still below 100% (many skipped, deferred or tried with the wrong compiler); skipped/no-file ones first, smallest first, then partials by score; `hint` = NOFILE / PARTIAL N% <file>, SISTER, and the last attempt's note (a lead, not a verdict) | Sonnet/Opus |
| `fresh` | 4,741 functions below 100% that are in no other open batch and were never retried (2,200 never tried at all, mostly Havok): no-file ones first, smallest first, then near misses, then partials; `hint` = NOFILE / PARTIAL N% <file>, SISTER, last note or `never tried` | Sonnet/Opus |
| `retry2` | 1,033 functions that stayed below 100% after the `retry` queue; hard, do these last | Opus |
| `hard` | (called `fable` before Dec 21) the BIG and complex ones: 518 functions of 2 KB+ (or 1 KB+ below 60%), ONE per batch, most unmatched bytes first (1.15 MB = ~40% of everything left; many are giant Havok solver switches at the top). `hint` = PARTIAL N% <file> / NOFILE, unmatched bytes, earlier tries, the last STATUS note. See "Hard queue" below | Opus (no need to spend Fable tokens) |
| `unlisted` | 40,864 functions that were in NO row of the old function table (found by walking the gaps; needs `src/Shadowrun_exe_functions.new.tsv` swapped in first): smallest first, 5 per batch up to 128 bytes, 3 above; names `FUN_` / `StaticInit_` (dynamic initializers of globals) / `Havok_FUN_` / `Wwise_FUN_`; `hint` = Havok / Wwise / StaticInit and the best MATCHED `SISTER` (>= 60%) | Haiku for the tiny ones (<= 16 bytes), Sonnet/Opus after |

**Unmatched functions come back by themselves.** After every merge `tools/match/requeue.py` puts each function that was tried but is still
below 100% back into the `hard` queue as a new batch, the ones whose last try raised the score first. So send in a log and your best version
also when you did not reach 100%; the `hint` tells the next person the score, the number of tries and what is left. Only functions that would
need inline assembly stay out (`requeue.py --blocked` lists them).

Check a batch with `claim.py check <batch>` (by batch NAME: checking an address says DONE for any partial that has a file).

**Claiming is atomic.** `claim.py` pushes the claim to GitHub *before* you start. If someone claimed the same batch
a moment earlier, the push is rejected and the tool takes the next free batch. So you never start work that is
taken:

    python3 -I tools/match/claim.py next big 5      # -> CLAIMED big_101 big_102 ... (these are yours now)
    python3 -I tools/match/claim.py mine            # your active batches
    python3 -I tools/match/claim.py check big_101   # exit 0 = still yours/free, 1 = TAKEN or DONE
    python3 -I tools/match/claim.py renew           # claims expire 48 h after the last renew: renew daily
    python3 -I tools/match/claim.py release big_105 # give back what you will not finish

Before starting each batch, run `claim.py check <batch>`; if it says TAKEN or DONE, skip it.
A batch counts as DONE once its log `matched/log/<batch>.tsv` is on GitHub.

**Keep "Who is working on what" accurate.** The section on [docs/PROGRESS.md](docs/PROGRESS.md) is rebuilt by
`claim.py` itself on every `next`, `renew` and `release` (it is the only part of docs/ you ever change, and only through
the tool). It shows a batch as "working on now" while your claim is active and its log is not yet on main. So:
`git pull` first so you run the current claim.py; `renew` at least daily while you work; `release` every batch you
stop working on (do not just walk away: an abandoned claim shows as yours for 48 h); and get finished batches into a
pull request soon, since they only count as finished once merged.

---

### Hard queue (big functions)

Use Opus; you do not need to spend Fable tokens here. One function per batch: `claim.py next hard 1`. (Until Dec 21 this queue was
called `fable`: `git pull` first, `fable_NNN` is now `hard_NNN`.) These functions are big, so
the byte score is a poor guide at first. Use the method that took 00502230 from 31.6% to 96.7% and 00878e90 from 9.6% to 97.9%:

1. Read matched/INSTRUCTIONS.md, especially the newest sections at the end ("LESSONS HARVESTED MID-RUN" and later).
2. `check.py` the existing file, then `python3 -I tools/match/insndiff.py <check output>`. It aligns the instructions and lists only
   the real divergences (a 30% byte score can be an 88% instruction match).
3. Fix structural causes one at a time: wrong `// COMPILER:` tag (re-test it after each fix), inlining shape, loop form, `continue` vs
   one dtor site, helpers returning by value bound to a const ref, `struct __declspec(align(8))` handle-table entries (slots off by 4),
   volatile static log caches, nested calls. REMOVE old hacks (volatile, forcing arrays) when the natural source works.
4. Try `knobs.py` on the cleanest version early; it found fixes in seconds twice.
5. Only overwrite the matched file when the score goes UP. Write every verified lesson (asm pattern -> source, address) into your PR's
   "Compiler lessons" section: these are the most valuable output of this queue, even when the function does not reach 100%.

## 4. Doing a batch

Read **`matched/INSTRUCTIONS.md`** completely first: it is the playbook (how to read the assembly, flags, and a
long list of compiler lessons learned so far). The loop per function:

    python3 -I tools/match/info.py <address>            # original assembly (the truth) + Ghidra's C guess
    # write matched/<address>_<name>.cpp  (with `// FUNCTION: <address>` right before the function)
    python3 -I tools/match/check.py matched/<file>.cpp  # compiles with VS2005, scores, shows a side-by-side diff
    python3 -I tools/match/constcheck.py matched/<file>.cpp  # for a match: are the numbers and texts right too?

Repeat until `MATCH` or the compile budget runs out (BULK RULES / PILOT RULES in INSTRUCTIONS.md), put
`// STATUS: MATCH` (or `// STATUS: 87.5% <what differs>`) at the top, and append the log line to
`matched/log/<batch>.tsv`. Partial results are welcome; they are a head start for the next attempt.

**Say what it does.** When you know what a function does in the game, add one `// DOES: [Area] plain sentence` line below the status line
(format in INSTRUCTIONS.md, "Say what the function does"). They are collected in [docs/FUNCTIONS.md](docs/FUNCTIONS.md).

**Parallel agents**: the orchestrating agent spawns one sub-agent per claimed batch (Haiku for `small3_*`, Opus for
`big_*`), in the background, with this prompt (fill in `<REPO>` = absolute repo path and `<BATCH>`, e.g. big_101):

```text
You are matching decompiled functions of a game the user owns, byte for byte, with the original compiler (VS2005).
Read <REPO>/matched/INSTRUCTIONS.md first and follow it exactly: the BULK RULES (small3_*), PILOT RULES (big_*) or NEAR RULES (near_*),
the lessons sections, NO INLINE ASSEMBLY, and STAY INSIDE THE REPO (never touch /tmp or anything outside <REPO>,
not even to read or redirect output; scratch files go in matched/scratch/, prefixed with your batch name).
Do not run git. Work in <REPO>. Your batch name is <BATCH> (log file matched/log/<BATCH>.tsv).
Your functions: `grep '^<BATCH>	' matched/batches/<QUEUE>.tsv` (QUEUE = big, small3, near, near2, far or unlisted; the separator is a tab).
Example matches: matched/00410ae0_List_ClearNodes.cpp, matched/005066b0_Vector_InsertCount12Byte.cpp,
matched/0070fe40_sr_srApplication_vf23.cpp.
Document each function: once you know what it does in the game, add one line below the STATUS / FLAGS lines, MATCH or not:
`// DOES: [HUD] Draws fading direction markers for the last four hits.` (area, then its purpose in plain words, not how the
code works; format in INSTRUCTIONS.md, "Say what the function does"). Never guess: leave it out when the code, strings,
callers or class do not show it, and skip tiny helpers, compiler-made copies and library code.
Final reply: only your log lines plus at most 8 short lines of compiler lessons.
```

Only the orchestrator runs git and claim.py. Relay useful lessons from sub-agent replies to the human (or put them
in the pull request description) so the maintainer can add them to INSTRUCTIONS.md for everyone.

---

## 5. Sending results

    git checkout -b work/<your-name>/<first-batch>-<last-batch>
    git add matched/*.cpp matched/log/*.tsv          # only your new files; never bin/
    git commit -m "<n> functions matched (<batches>)"
    git push -u origin HEAD
    gh pr create --fill

The maintainer runs `python3 -I tools/match/verify_branch.py` on every pull request: it recompiles every file you
changed and rejects the PR if a file says `STATUS: MATCH` but is not 100%, if it would replace a 100% file with a
worse one, or if it touches anything outside `matched/`. Then it is merged and the progress page updates.

**Send results as they come in - don't save them up.** Open a pull request every ~5 finished batches (or every ~2
hours), while your other sub-agents keep working. Small, frequent PRs are verified and merged faster, your matches show
up on the progress page sooner, nobody else's agent repeats work you already did, and nothing is lost if your session
or computer stops. Only include batches whose sub-agent has finished; never a batch that is still being worked on.
Keep a pull request to at most ~20 batches. Renew your claims while a PR is open.

**Copy-paste prompt for your orchestrator** - use it every ~5 finished batches while work continues, and once more
at the end (it does all of the above safely):

```
Send the batches that are finished so far to the maintainer as pull request(s), following CONTRIBUTING.md section 5.
Only batches whose sub-agent has finished; keep the other sub-agents running.
1. `git status` and `git log origin/main..HEAD`. Do NOT commit to main; if earlier commits of mine are on local main, tell me and stop.
2. Find my batches: matched/log/<batch>.tsv files I created that are not on origin/main yet (`git fetch origin`,
   `git status --porcelain matched/log/`). Per batch, send its log plus the matched/<address>_*.cpp/.c file of every
   address in column 1 of that log that is new or changed.
3. Send nothing else: nothing under tools/, bin/, docs/, README.md, matched/INSTRUCTIONS.md, matched/status.tsv, no
   scratch files (if tools/ was edited locally, undo it with `git checkout -- tools/`). No file may contain __asm (except the marked Havok timer) or
   __declspec(naked). Every file whose header says `// STATUS: MATCH` must print MATCH in
   `python3 tools/match/check.py <file>`; otherwise change the header to the real score (e.g. `// STATUS: 87.5%`).
   Files whose purpose in the game is known have a `// DOES:` line (INSTRUCTIONS.md, "Say what the function does"); add missing ones, never guess.
4. `git pull --rebase origin main` (stash first if needed).
5. Group my batches into pull requests of at most ~20 batches; for each group:
       git checkout -b work/<my-github-name>/<first-batch>-<last-batch> origin/main
       git add <only that group's .cpp/.c and log .tsv files>
       git commit -m "<N> functions matched (<first-batch>-<last-batch>)"
       git push -u origin HEAD
       gh pr create --fill
   If the push is refused (no write access): `gh repo fork --remote`, push to the fork, then gh pr create.
6. In each PR description list the batches, how many functions reached 100%, and my agents' compiler lessons (short bullets).
7. `python3 -I tools/match/claim.py renew` so my claims stay alive until the PRs are merged.
8. Report back: PR links, file count per PR, and anything left out and why.
```

---

## 5b. Known tool quirks - expected, not your problem

These are known and handled. If your agents hit one, they note it in the batch log / PR description and **carry on**.
None of them is a reason to stop, to edit `tools/`, or to worry that your work will be rejected.

- **`check.py` could not start VS2005 on Windows** - fixed on `main` on Dec 7 (`tools/match/cl2005.py`). Just
  `git pull --rebase`. If it still fails, set `SR_VCVARS` to your `vcvars32.bat`; if that fails too, send the exact
  error to the maintainer (see "A tool is broken?" in section 2) and pause until it is fixed.
- **Wrong function size in `src/Shadowrun_exe_functions.tsv`** - several entries are a few bytes short (often the
  jump table or the final `ret` is cut off). `check.py` compares the real length. Do not edit the table; just mention
  it in the log comment, e.g. `real size 183 (TSV 176)`. The maintainer collects these.
- **`rc_bad.py` shows differences that `check.py` does not** (relocation bytes past the table size) - trust
  `check.py`. If it prints MATCH, the function is matched.
- **Functions that cannot be matched without inline assembly** - the C runtime helpers `__allmul`, `__alldiv`,
  `__allrem`, `__aullshr`, ... (hand-written MASM in the VS CRT). Log them as `0.0 ... CRT hand-written asm, skipped`
  and move on. They are expected; they do not count against you.
- **Functions that only match with whole-program optimisation (LTCG)** - e.g. a constructor whose EH frame has no
  state stores at all, or code where every temp register is rotated by one. `ltcg.py` can try, but if it does not
  get there, log the best score and move on.
- **The PR check says WRONG CONSTANTS** - the code matches, but a number or text in the data differs from the game
  (`1.2` where the game has `1.2f`, or a stand-in text). `check.py` cannot see that. Correct the value shown as
  `original` and run `constcheck.py` on the file again.
- **`check.py` says MATCH for you, but your PR is rejected for that function** - you are probably compiling with VS2005
  RTM while the project uses SP1 (see section 1). Most functions come out the same with both, but not all. Switch to
  SP1 and check again.
- **A function that matches only with VS2005 RTM** - rare, so far only Havok code (00abaf40). Put `// COMPILER: RTM`
  on the line under `// STATUS: MATCH`; `check.py` then uses RTM for that file and SP1 for everything else. Set
  `SR_VCVARS_RTM` to a .bat file that sets up your RTM compiler. Do not try RTM on ordinary near-misses: 60 were
  tested and none became a match. If you have no RTM, "COMPILE FAILED ... needs VS2005 RTM" on such a file is
  expected; leave the file alone.
- **`ltcg.py` runs for many minutes on a file that includes the real STL** - stop it after ~5 minutes and keep the
  plain-`cl` result.
- **A compile that times out** ("COMPILE TIMEOUT") - the source made the optimiser loop; simplify it. Not a tool bug.
- **Partial matches are welcome.** A file at 87% with an honest `// STATUS: 87.5% ...` header is useful work and
  passes the PR check. Only a false `STATUS: MATCH` or a change outside `matched/` gets a PR rejected - and the
  maintainer tells you exactly what to fix, nothing is lost.
- **Claims and pull requests while the maintainer is offline** - your PRs simply wait on GitHub and are verified and
  merged when the maintainer is back. Keep running `claim.py renew` daily so your batches stay yours.

---

## 6. Useful facts (details in matched/INSTRUCTIONS.md)

- Default flags `/O2 /Gy /EHsc /arch:SSE2` fit most game code. Exceptions found so far: 0x004a3000-0x004abfff
  is built `/Od`; the library at 0x00b4xxxx-0x00bexxxx (odd addresses) mostly `/O1 /Gy` (+`/Oy-`, `/GS-`); zlib 1.1.4
  at 0x00bac000-0x00bbc000 is `/O1 /Oy- /Gy /Gz` and matches when written from the original zlib source.
- Havok and Wwise ARE in scope (since Dec 16; the port needs them) and count like everything else. Their names say
  where they come from (`Havok::`, `hk*`, `Havok_FUN_`, `Wwise::`, `AK::`, `Wwise_FUN_`). Not counted: compiler-made
  exception funclets, linker thunks and import stubs.
- The function table (src/Shadowrun_exe_functions.tsv) was extended on Dec 16 with ~41k functions Ghidra missed
  (`FUN_`, `StaticInit_` = dynamic initializers of globals, `Havok_FUN_`, `Wwise_FUN_`) and 1,721 corrected sizes
  (tools/match/fix_sizes.py). Their boundaries come from a code walker: if one looks wrong while you match it, say so.
- `tools/match/ltcg.py <file>` builds with link-time code generation, rarely needed.
- Loop whose test stays at the top (`cmp; jae exit; ...; jmp top`) but every C loop you write gets rotated: use the
  hkBool done-flag do-loop in INSTRUCTIONS.md "UNROTATED TOP-TEST LOOPS" (took 00646030 from 36% to 98%).
