// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the present value of a switch group for a game object; a group that depends on a game value takes it from its curve.
// NAME: Wwise::RTPCMgr_GetSwitch

typedef void* LPCRITICAL_SECTION;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
}

// NOTE: Tn emits no code; the two uses in FadeUpdate only turn the scratch register order.
// NOTE: the lock pointer is held twice (plain and volatile) to get the original spill.
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct CurvePt {
    float x;
    float y;
    int interp;
};

struct Curve {
    CurvePt* pts; // +0x0
    int count;    // +0x4

    int Evaluate(float x); // 0x9a2070
    float GetMid() { float mid = 0.0f; if (pts && count) { int k = count - 1; mid = (pts[k].x + pts[0].x) * 0.5f; } return mid; }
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
    int* FindExact(int id, unsigned int subId) { for (PairNode* p = buckets[(unsigned int)(id + subId) % 0x1f]; p; p = p->next) { if (p->id == id && p->subId == subId) return &p->val; } return 0; }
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

// FUNCTION: 009a3a60
int SoundMgr::FadeUpdate(int id, unsigned int subId) {
    LPCRITICAL_SECTION p = cs; LPCRITICAL_SECTION volatile lk = p; EnterCriticalSection(p);
    for (FadeNode* n = fadeHead; n; n = n->next) {
        if (n->id == id) {
            float* pf = tblA.FindEntryByKeyPair(Tn(n->key), Tn(subId)); float x; if (pf) x = *pf; else x = n->curve.GetMid(); int r = n->curve.Evaluate(x); LeaveCriticalSection(p); return r;
        }
    }
    int* v = tblB.FindExact(id, subId);
    int res = 0; if (v || (subId != 0 && (v = tblB.FindPairEntry(id, 0)) != 0)) res = *v;
    int o = res; LeaveCriticalSection(lk); return o;
}
