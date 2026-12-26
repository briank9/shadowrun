// STATUS: MATCH
// DOES: [Audio] Sends the list of active voices to the sound monitor if somebody listens to this kind of message (0x1000000).
// NAME: Wwise::Monitor_SendVoicesIfWanted_009a7260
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
