// STATUS: MATCH (unlisted batch unlisted_3566)
struct S {
    int t;
    char pad_4[0x70];
    int a;
    int b;
    int FUN_005efef0();
};

// FUNCTION: 005efef0
int S::FUN_005efef0() { if (*(volatile int*)&t == 6) return b; return a; }
