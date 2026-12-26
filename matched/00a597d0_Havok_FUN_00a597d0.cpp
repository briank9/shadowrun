// STATUS: MATCH
// DOES: [Physics] Works out a number of indices from a number of triangles and the kind of list: 3 for each, n + 2 for strips, 2n + 1 for kind 2.
// NAME: TriangleIndexSizeB_00a597d0
// The caller is in this file so cl gives the static callee the register convention (input in eax, base in ecx).
// FUNCTION: 00a597d0
static __declspec(noinline) int FUN_00a597d0(int a, int b) {
    switch (a) {
    case 1: return b + 2;
    case 2: return 2 * b + 1;
    default: return 3 * b;
    }
}

int use_00a597d0(int x) { return FUN_00a597d0(x, x + 1); }
