// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the output of a bus: destroys its effect and the effect's settings and memory, and frees the mixing buffer.
// NAME: Wwise::Bus_TermEffect
// FUNCTION: 0x009ceb60

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern void* g_Alloc;
extern long g_Pool2;

extern "C" AKRESULT AK_Free(long poolId, void* p);
extern "C" void GlobalLock();
extern "C" void GlobalUnlock();

struct IPlugin {
    virtual void Release(void* pAlloc);
    virtual void vf1();
    virtual void vf2();
    virtual void Term(void* pAlloc);
};

struct RegItem {
    unsigned char pad[0x18];
    unsigned long m_refCount;
};

struct RegNode {
    RegNode* pNext;
    unsigned long u04;
    unsigned long key;
    unsigned long u0c;
    RegItem item;
};

struct RegList {
    RegNode* m_pFirst;

    __forceinline RegItem* Exists(const unsigned long& in_Key) {
        RegNode* p = m_pFirst;
        unsigned long k = in_Key;
        while (p && p->key != k) {
            p = p->pNext;
        }
        return p ? &p->item : 0;
    }
};

extern RegList g_RegList;

struct Base4 {
    virtual void Destroy(int);
};

struct Obj44 {
    unsigned long m_u00;
    Base4 m_base4;
};

struct Sub0C {
    void Remove(IPlugin* p);
};

struct Sub10 {
    void Term();
};

class Voice {
public:
    unsigned char pad00[0x0c];
    Sub0C m_sub0c;
    unsigned char pad0d[0x03];
    Sub10 m_sub10;
    unsigned char pad11[0x13];
    void* m_p24;
    unsigned char pad28[0x1c];
    Obj44* m_p44;
    IPlugin* m_p48;
    unsigned char pad4c[0x14];
    unsigned long m_u60;
    unsigned char pad64[0x10];
    IPlugin* m_p74;

    AKRESULT Audio_TeardownVoice();
};

AKRESULT Voice::Audio_TeardownVoice() {
    m_sub10.Term();
    if (m_p48 != 0) {
        m_p48->Release(&g_Alloc);
        RegItem* pItem = g_RegList.Exists(m_u60);
        if (pItem != 0) {
            --pItem->m_refCount;
        }
        m_p48 = 0;
    }
    if (m_p44 != 0) {
        m_p44->m_base4.Destroy(1);
        AK_Free(g_Pool2, m_p44);
        m_p44 = 0;
    }
    if (m_p24 != 0) {
        AK_Free(g_Pool2, m_p24);
        m_p24 = 0;
    }
    if (m_p74 != 0) {
        m_sub0c.Remove(m_p74);
        GlobalLock();
        m_p74->Term(&g_Alloc);
        m_p74 = 0;
        GlobalUnlock();
    }
    return AK_Success;
}
