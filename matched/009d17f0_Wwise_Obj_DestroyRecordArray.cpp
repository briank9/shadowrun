// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d17f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the program about all markers in the sound that is being played out, and frees their list.
// NAME: Wwise::Sink_NotifyMarkers

struct Triple {
    int f0;
    int f4;
    int f8;
};

struct RecMgr {
    void Remove(int id, Triple* pT);
};

extern RecMgr* g_pRecMgr;
extern int g_poolId;
extern void __cdecl AK_Free(int poolId, void* p);

struct RecItem {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
};

struct RecHolder {
    char pad00[0xa];
    unsigned short uCount;
    RecItem* pRecs;
};

struct RecOwner {
    void Obj_DestroyRecordArray(RecHolder* pHolder);
};

void RecOwner::Obj_DestroyRecordArray(RecHolder* pHolder) {
    RecItem* pRec = pHolder->pRecs;
    if (pRec) {
        for (int i = 0; i < pHolder->uCount; ++i) {
            Triple t;
            t.f0 = pRec->f08;
            t.f4 = pRec->f0c;
            t.f8 = pRec->f10;
            g_pRecMgr->Remove(pRec->f00, &t);
            ++pRec;
        }
        AK_Free(g_poolId, pHolder->pRecs);
        pHolder->pRecs = 0;
    }
}
