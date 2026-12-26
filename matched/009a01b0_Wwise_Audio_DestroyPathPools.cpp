// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a01b0
// STATUS: MATCH
// DOES: [Audio] Closes the manager of the fades: empties its two lists and destroys the memory pool.
// NAME: Wwise::TransitionMgr_Term

int __cdecl DestroyPool(int poolId);

struct Obj {
    int pad0;
    int pad4;
    int listA[3];
    int listB[3];
    int poolId;
    void ClearList(void* pList);
    void DestroyPools() {
        ClearList(listA);
        ClearList(listB);
        if (poolId != -1) {
            DestroyPool(poolId);
            poolId = -1;
        }
    }
};

void (Obj::*g_keep)() = &Obj::DestroyPools;
