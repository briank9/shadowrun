// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a value of the sound effect that belongs to the given environment and reports it; returns 14 when there is none.
// NAME: Wwise::EnvironmentMgr_SetFxParam

extern "C" void __cdecl NotifyHelper(int id, int a2, int a3, int a4);

struct Target {
    virtual int vf0(int a2, int a3, int a4) = 0;
};

struct Entry {
    Entry* pNext;
    int id;
    int pad08;
    Target* pTarget;
};

struct ListHolder {
    int pad00;
    Entry* pHead;

    int Wwise_FUN_00993e30(int id, int a2, int a3, int a4);
};

// FUNCTION: 00993e30
int ListHolder::Wwise_FUN_00993e30(int id, int a2, int a3, int a4) {
    Entry* p = pHead;
    while (p != 0) {
        if (p->id == id) {
            if (p->pTarget != 0) {
                NotifyHelper(id, a2, a3, a4);
                return p->pTarget->vf0(a2, a3, a4);
            }
            return 0xe;
        }
        p = p->pNext;
    }
    return 0xe;
}
