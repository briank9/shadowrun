// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
// FUNCTION: 0x00accf00
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells the listeners and takes a constraint out of the solver lists.
// NAME: hkWorldOperationUtil_removeConstraintImmediately
extern "C" void List_NotifyReverseVtbl08(void* a, void* b);
extern "C" void Phys_RemoveBroadPhaseEntry(void* b);
struct S_accf00 {
    char pad[0x11c];
    int m_11c;
};
void hk_00accf00(S_accf00* a, void* b) {
    if (a->m_11c != 0) {
        List_NotifyReverseVtbl08(a, b);
    }
    Phys_RemoveBroadPhaseEntry(b);
}
