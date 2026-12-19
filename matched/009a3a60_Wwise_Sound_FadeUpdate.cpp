// STATUS: 6.5% (246/260B; exact instruction sequence, AutoLock keeps pCS in ebp instead of ebx+spill)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a3a60

typedef void* LPCRITICAL_SECTION;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
}

struct AutoLock {
    LPCRITICAL_SECTION m_pCS;
    __forceinline AutoLock(LPCRITICAL_SECTION p) : m_pCS(p) {
        EnterCriticalSection(m_pCS);
    }
    __forceinline ~AutoLock() {
        LeaveCriticalSection(m_pCS);
    }
};

struct CurvePt {
    float x;
    float y;
    int interp;
};

struct Curve {
    CurvePt* pts; // +0x0
    int count;    // +0x4

    int Evaluate(float x); // 0x9a2070
    __forceinline float GetMid() {
        float mid = 0.0f;
        if (pts && count != 0) {
            mid = (pts[count - 1].x + pts[0].x) * 0.5f;
        }
        return mid;
    }
};

struct FadeNode {
    FadeNode* next; // +0x0
    int id;         // +0x4
    int key;        // +0x8
    Curve curve;    // +0xc (8 bytes)
};

struct PairNode {
    PairNode* next;     // +0x0
    int id;             // +0x4
    unsigned int subId; // +0x8
    int val;            // +0xc
};

struct TableA {
    float* FindEntryByKeyPair(int key, unsigned int subId); // 0x9a3290
};

struct TableB {
    unsigned char pad0[4];
    PairNode* buckets[0x1f]; // +0x4 (+0x8c on SoundMgr)
    int* FindPairEntry(int id, unsigned int subId); // 0x9a33f0
};

struct SoundMgr {
    int f0;
    TableA tblA; // +0x4
    unsigned char pad1[0x88 - 0x4 - sizeof(TableA)];
    TableB tblB; // +0x88
    unsigned char pad2[0x14c - 0x88 - sizeof(TableB)];
    FadeNode* fadeHead; // +0x14c
    unsigned char pad3[0x18c - 0x150];
    unsigned char cs[0x18]; // +0x18c

    int FadeUpdate(int id, unsigned int subId);
};

int SoundMgr::FadeUpdate(int id, unsigned int subId) {
    AutoLock lock((LPCRITICAL_SECTION)cs);
    for (FadeNode* n = fadeHead; n != 0; n = n->next) {
        if (n->id == id) {
            float* pf = tblA.FindEntryByKeyPair(n->key, subId);
            float x;
            if (pf) {
                x = *pf;
            } else {
                x = n->curve.GetMid();
            }
            return n->curve.Evaluate(x);
        }
    }
    PairNode* pn = tblB.buckets[(unsigned int)(id + subId) % 0x1f];
    while (pn) {
        if (pn->id == id && pn->subId == subId) {
            break;
        }
        pn = pn->next;
    }
    int* pVal = pn ? &pn->val : 0;
    int res = 0;
    if (pVal || (subId != 0 && (pVal = tblB.FindPairEntry(id, 0)) != 0)) {
        res = *pVal;
    }
    return res;
}
