# Contributing: matching Shadowrun (2007) with your own Claude agent

This file is written for **a Claude (Opus) agent** helping a human collaborator. A human does the setup in
section 1 once (about an hour); after that the agent follows sections 2-5 on its own.

Goal of the project: C++ source that the original compiler (Visual Studio 2005) turns into **exactly the same
bytes** as each function of the game's `Shadowrun.exe`. A function counts only when the tools say `MATCH` (100%).
Progress: [docs/PROGRESS.md](docs/PROGRESS.md).

---

## 1. One-time setup (the human does this)

1. **Repo access**: the owner adds your GitHub account as a collaborator. Then:
   `git clone https://github.com/briank9/shadowrun.git && cd shadowrun && git config user.name "<your name>"`
2. **Your own copy of the game**: copy `Shadowrun.exe` from *your own* installed retail PC copy (2007,
   17,565,064 bytes) to `bin/Shadowrun.exe`. `bin/` is git-ignored; **never commit it or any game file**.
3. **The compiler (VS2005 C++, RTM or SP1, both give identical bytes)**, either:
   - **Windows PC (fastest)**: install Visual Studio 2005 (C++). Install Python 3.8+ and LLVM (for `llvm-objdump`;
     put it on PATH as `objdump`). If vcvars32.bat is not at the default path, set `SR_VCVARS`.
   - **Mac**: Parallels Desktop with a Windows VM that has VS2005 installed; share the Mac user folders so
     `~/Downloads` appears as `Z:\Downloads` in the VM. Set `export SR_VM="<VM name or UUID from prlctl list -a>"`.
     In the VM, set the default terminal to the classic console (Settings > System > For developers > Terminal:
     "Windows Console Host"), otherwise a window stays open after every failed compile.
4. **Check**: `python3 -I tools/match/doctor.py` must end with `READY`.
5. Start Claude Code in the repo folder and tell it: *"Read CONTRIBUTING.md and start working."*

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

**Parallel agents**: an orchestrating Opus agent can spawn sub-agents, one per batch (Haiku for `small3`, Opus for
`big`). Give each sub-agent: the repo path, "read matched/INSTRUCTIONS.md and follow it, stay inside the repo, do
not run git", its batch name, and the grep line for its functions. Only the orchestrator runs git and claim.py.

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
