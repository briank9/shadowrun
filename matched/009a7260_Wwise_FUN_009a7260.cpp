// STATUS: MATCH
struct GlobalA {
    char pad[0xa8];
    unsigned int flags;
};
struct GlobalB {
    void Callee();
};
extern GlobalA* g_pA;
extern GlobalB* g_pB;

// FUNCTION: 009a7260
void Wwise_FUN_009a7260() {
    if (g_pA->flags & 0x1000000)
        g_pB->Callee();
}
