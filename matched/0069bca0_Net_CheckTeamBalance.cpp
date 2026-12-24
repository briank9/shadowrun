// STATUS: MATCH
// DOES: [Network] Tells whether a player may change to another team without making the teams too uneven.
// NAME: PCNetwork::GameUser::CanChangeTeam
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
void* operator new[](unsigned int size);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Query { bool IsListEmpty(); void CountUsersByTeam(unsigned* counts, unsigned n); };
struct NetMgr {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
    virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual unsigned GetTeamCount();
};
extern NetMgr* g_netMgr;

struct NetGame {
    char pad_0[0x18c];
    unsigned team;
    char pad_190[0x50];
    Query* query;
    bool CheckTeamBalance();
};

// FUNCTION: 0069bca0
bool NetGame::CheckTeamBalance()
{
    bool r = true;
    if (query->IsListEmpty() && team != 0x80000000) {
        r = false;
        unsigned n = g_netMgr->GetTeamCount();
        unsigned* counts = new unsigned[n];
        query->CountUsersByTeam(counts, n);
        for (unsigned i = 0; i < n; i++) {
            if (i != team && counts[i] < counts[team]) {
                r = true;
                break;
            }
        }
        delete[] counts;
    }
    return r;
}
