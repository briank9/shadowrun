// STATUS: MATCH
// FUN_005bd780 (30 bytes): returns 0 when flag is clear and the global differs from f10, else 1 (int return in eax)
extern int g_1279de8;
struct S {
    char pad_0[0x10];
    int f10;
    int FUN_005bd780(bool flag);
};

// FUNCTION: 005bd780
int S::FUN_005bd780(bool flag) { if (!flag) { if (g_1279de8 != f10) return 0; } return 1; }
