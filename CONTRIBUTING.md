# Contributing: matching Shadowrun (2007) with your own Claude agent

Goal of the project: C++ source that the original compiler (Visual Studio 2005) turns into **exactly the same
bytes** as each function of the game's `Shadowrun.exe`. A function counts only when the tools say `MATCH` (100%).
Progress: [docs/PROGRESS.md](docs/PROGRESS.md).

---

## 0. For helpers: you don't need to be technical

Your Claude agent does the technical work and walks you through the rest. You need:

1. **A Claude plan that includes Claude Code** (Max is best, because the work uses a lot of tokens), with Claude
   Code installed: <https://claude.com/claude-code>.
2. **Your own copy of Shadowrun (2007, PC)**, installed on your computer.
3. **A Windows PC** (easiest). A Mac also works, but it needs Parallels Desktop with Windows, which is more setup.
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
5. The compiler: Visual Studio 2005 with C++ (RTM or SP1). Check whether it is installed (vcvars32.bat). If it
   is missing, explain to me in simple steps how to get and install it, and wait for me. If it is in a
   non-default place, set SR_VCVARS. On a Mac: guide me through Parallels + Windows + VS2005 using the "Mac"
   notes in CONTRIBUTING.md section 1.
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
- **Compiler (VS2005 C++, RTM or SP1, both give identical bytes)**:
  - **Windows PC (fastest)**: Visual Studio 2005 (C++), Python 3.8+, LLVM (`llvm-objdump` on PATH as `objdump`).
    If vcvars32.bat is not at the default path, set `SR_VCVARS`.
  - **Mac**: Parallels Desktop with a Windows VM that has VS2005 installed; share the Mac user folders so
    `~/Downloads` appears as `Z:\Downloads` in the VM. Set `export SR_VM="<VM name or UUID from prlctl list -a>"`.
    In the VM, set the default terminal to the classic console (Settings > System > For developers > Terminal:
    "Windows Console Host"), otherwise a window stays open after every failed compile.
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
4. Run up to N sub-agents at once (start with N = 4; I can ask for more, up to 10 on a Windows PC or 6-10 in a
   Mac VM), one batch each, using the sub-agent
   prompt in CONTRIBUTING.md section 4 (Opus for big_*, Haiku for small3_*). When one finishes, claim the next batch
   and start another. You alone run git and claim.py; sub-agents never do.
5. Every ~20 finished batches: run `claim.py renew`, then open a pull request with only the new
   matched/<address>_<name>.cpp files and matched/log/<batch>.tsv logs, as described in CONTRIBUTING.md section 5.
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
- **No inline assembly** (`__asm`, `__declspec(naked)`): that is not decompiling.
- **Claim before you work** (section 3). Never work on a batch you have not claimed.
- Compiler load: on a Mac VM keep at most ~10 compiles running at once (more hangs the VM). A Windows PC can do more.

---

## 3. Getting work without colliding with anyone

Work is split into **batches** (`matched/batches/<queue>.tsv`; columns: batch, address, name, size). Queues:

| queue | what | who should do it |
|---|---|---|
| `big` | functions over 128 bytes, 3 per batch | Opus |
| `mid` | 65-128 bytes, 15 per batch | Opus or Sonnet |
| `small3` | up to 64 bytes, 20 per batch | Haiku is fine |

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

---

## 4. Doing a batch

Read **`matched/INSTRUCTIONS.md`** completely first: it is the playbook (how to read the assembly, flags, and a
long list of compiler lessons learned so far). The loop per function:

    python3 -I tools/match/info.py <address>            # original assembly (the truth) + Ghidra's C guess
    # write matched/<address>_<name>.cpp  (with `// FUNCTION: <address>` right before the function)
    python3 -I tools/match/check.py matched/<file>.cpp  # compiles with VS2005, scores, shows a side-by-side diff

Repeat until `MATCH` or the compile budget runs out (BULK RULES / PILOT RULES in INSTRUCTIONS.md), put
`// STATUS: MATCH` (or `// STATUS: 87.5% <what differs>`) at the top, and append the log line to
`matched/log/<batch>.tsv`. Partial results are welcome; they are a head start for the next attempt.

**Parallel agents**: the orchestrating agent spawns one sub-agent per claimed batch (Haiku for `small3_*`, Opus for
`big_*`), in the background, with this prompt (fill in `<REPO>` = absolute repo path and `<BATCH>`, e.g. big_101):

```text
You are matching decompiled functions of a game the user owns, byte for byte, with the original compiler (VS2005).
Read <REPO>/matched/INSTRUCTIONS.md first and follow it exactly: the BULK RULES (small3_*) or PILOT RULES (big_*),
the lessons sections, NO INLINE ASSEMBLY, and STAY INSIDE THE REPO (never touch /tmp or anything outside <REPO>,
not even to read or redirect output; scratch files go in matched/scratch/, prefixed with your batch name).
Do not run git. Work in <REPO>. Your batch name is <BATCH> (log file matched/log/<BATCH>.tsv).
Your functions: `grep '^<BATCH>	' matched/batches/<QUEUE>.tsv` (QUEUE = big or small3; the separator is a tab).
Example matches: matched/00410ae0_List_ClearNodes.cpp, matched/005066b0_Vector_InsertCount12Byte.cpp,
matched/0070fe40_sr_srApplication_vf23.cpp.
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

Keep a pull request to at most ~20 batches so it is quick to verify. Renew your claims while a PR is open.

---

## 6. Useful facts (details in matched/INSTRUCTIONS.md)

- Default flags `/O2 /Gy /EHsc /arch:SSE2` fit most game code. Exceptions found so far: 0x004a3000-0x004abfff
  is built `/Od`; the library at 0x00b4xxxx-0x00bexxxx (odd addresses) mostly `/O1 /Gy` (+`/Oy-`, `/GS-`); zlib 1.1.4
  at 0x00bac000-0x00bbc000 is `/O1 /Oy- /Gy /Gz` and matches when written from the original zlib source.
- Out of scope (not counted): Havok and Wwise library classes (`Havok::`, `hk*`, `Wwise::`, `AK::`),
  compiler-made exception funclets, linker thunks and import stubs.
- `tools/match/ltcg.py <file>` builds with link-time code generation, rarely needed.
