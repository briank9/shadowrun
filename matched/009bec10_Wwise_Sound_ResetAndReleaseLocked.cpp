// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH - old hacks removed, natural source form
// DOES: [Audio] Ends a playing instance of a container for good: forgets the next sound and the list of open containers.
// NAME: Wwise::ContinuousPBI_Term
// FUNCTION: 009bec10
struct RefObj {
    void Release();
};

struct LockBase {
    void Lock();
    void Unlock();
};

struct Obj {
    unsigned char pad00[0x140];
    RefObj* m_pRef;           // +0x140
    unsigned char pad144[0x48];
    int m_val;                // +0x18c
    unsigned char pad190[0x4];
    unsigned char m_b0 : 1;   // +0x194
    unsigned char m_b1 : 1;
    unsigned char m_b2 : 1;

    int ReleaseResources(int a, int b);
    int Sound_ResetAndReleaseLocked(int a, int b);
};

static inline void SafeRel(RefObj*& p) { if (p) p->Release(); p = 0; }
int Obj::Sound_ResetAndReleaseLocked(int a, int b) {
    LockBase* pLock = (LockBase*)((unsigned char*)this - 8);
    pLock->Lock();
    m_val = 0;
    m_b2 = 1;
    if (m_pRef != 0) {
        SafeRel(m_pRef);
    }
    int res = ReleaseResources(a, b);
    pLock->Unlock();
    return res;
}
