// STATUS: MATCH
// DOES: [Physics] Destroys an object of the physics engine that belongs to a ragdoll and frees it when asked to.
// NAME: Havok_DeleteRagdollObject
struct MemMgr {
    char pad[0x34];
    int maxCount;
    char pad2[0x28];
    void* head;
    int count;
    void refill(int cls, int flag);
};
extern unsigned long g_tlsSlot;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct Obj {
    void* next;
    void destroy();
    Obj* deletingDtor(unsigned int flags);
};
// FUNCTION: 0061de60
Obj* Obj::deletingDtor(unsigned int flags) {
    destroy();
    if (flags & 1) {
        MemMgr* mgr = (MemMgr*)TlsGetValue(g_tlsSlot);
        if (mgr->count >= mgr->maxCount) {
            mgr->refill(5, 0);
        }
        void* old = mgr->head;
        mgr->count++;
        next = old;
        mgr->head = this;
    }
    return this;
}
