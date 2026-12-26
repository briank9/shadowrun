// STATUS: MATCH
// DOES: [Physics] Clears +0x7c of the object and calls hkpWorldOperationQueue::executeAllPending (00ac9240) on the value at +0x78; used by Sim_DispatchGuardedStep and 21 more functions.
// FUNCTION: 0x00aa4650
struct ActionSub {
    void Sim_RebuildActionList();
};

struct Obj {
    char pad_0[0x78];
    ActionSub* sub78;
    int field7c;
    void ResetFieldAndFlush();
};

void Obj::ResetFieldAndFlush()
{
    field7c = 0;
    sub78->Sim_RebuildActionList();
}
