# One plain helper text for the Havok solver

These five files compile to the exact bytes of their functions (check.py 100%, constants OK) and share one set of helpers.
The installed files in `matched/` match as well, but each spells the helpers its own way. Use this text as the starting point
for the big solver functions 00c02460, 00bf6bb0, 00c0c220, 00c11850 and 00bfc200.

Known limits: with the same text 00bf2360 has 2 wrong rows and 00c08ac0 has 6, and in the big functions the whole text at once
scored worse than the installed files. Case 5 of 00c02460 is the best place to find out which spelling is still off.

The structure of the helpers was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT,
Copyright (c) 2026 Aaron Summers); the text is our own.
