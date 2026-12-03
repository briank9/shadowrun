# Function naming task (Shadowrun decomp, private project; user owns the game)
Work only with the input/output files named in your prompt. No Ghidra, git or heavy commands; write only the output file.

INPUT `batch_NNN.c` (PASS 3: these got only low-confidence guesses in passes 1 and 2; their callees/callers are now named, use them. A previous guess may appear in a comment - improve on it): ~300 decompiled functions, each starting `// ===== <address> <current name>` then Ghidra C (bodies may be cut at 80 lines). Read the whole file (Read tool in parts).

For EVERY function propose a descriptive name from what the code does: callees (Class::vf05, w_<import>, Windows APIs), strings, struct offsets, loops, return values.
- PascalCase verb-first (GetPlayerCount, InitRenderTargets, Vec3_Normalize), max ~40 chars, only [A-Za-z0-9_].
- Clearly belongs to a class -> prefix Class_ (GameState_Update).
- Tiny wrappers -> Wrap_X / Thunk_X.
- Can't tell -> structural name (Unk_SetField0x1C) with confidence low. Never skip a function.
- confidence: high = clear evidence (strings/API), med = reasonable guess, low = structural only.

OUTPUT `batch_NNN.names.tsv`: header `address	name	confidence	reason`, one line per function, reason max 10 words.
Reply with ONLY: lines written and high/med/low counts. Never paste names or code in the reply.

Scratch files: do NOT create any; use pipes only. Never write to /tmp.
Never use rm. Do not create temporary files in this folder; write only your output TSV.
