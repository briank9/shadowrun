// STATUS: MATCH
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
