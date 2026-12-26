// STATUS: MATCH
// DOES: [Audio] Sends a report to the sound monitor (function Audio_WriteStateRecord) if somebody listens to this kind of message (0x800000).
// NAME: Wwise::Monitor_SendStatesIfWanted_009a7280
struct GlobalA {
    char pad[0xa8];
    unsigned int flags;
};
struct GlobalB {
    void Callee();
};
extern GlobalA* g_pA;
extern GlobalB* g_pB;

// FUNCTION: 009a7280
void Wwise_FUN_009a7280() {
    if (g_pA->flags & 0x800000)
        g_pB->Callee();
}
