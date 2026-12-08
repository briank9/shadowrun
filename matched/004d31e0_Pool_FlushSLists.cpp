// STATUS: 40.7% code identical except our build pads the first loop head with a 6-byte lea ebx,[ebx] (original has no loop alignment); rest is a shift
struct SLIST_HDR { unsigned long long a; };
struct SNode;
extern "C" __declspec(dllimport) SNode* __stdcall InterlockedPopEntrySList(SLIST_HDR* h);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
void w_memset();

struct Del { virtual void Delete(int flags); };
struct SNode {
    SNode* next;
    Del* obj;
    void Run1();
    void Run2();
};
struct Eng {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Reset();
};
extern Eng* DAT_0127967c;
extern SLIST_HDR DAT_01279670;
extern SLIST_HDR DAT_01279668;
extern SLIST_HDR DAT_01279660;

struct Pool { char pad[0x28]; volatile bool dirty; };

inline void SafeDelete(Del* o) { if (o) o->Delete(1); }

// FUNCTION: 004d31e0
void Pool_FlushSLists(Pool* p)
{
    if (p && p->dirty) {
        p->dirty = false;
        w_memset();
        DAT_0127967c->Reset();
    }
    SNode* n = InterlockedPopEntrySList(&DAT_01279670);
    while (n) {
        SafeDelete(n->obj);
        Mem_FreeOrRelease(n, DAT_011e86d8);
        n = InterlockedPopEntrySList(&DAT_01279670);
    }
    n = InterlockedPopEntrySList(&DAT_01279668);
    while (n) {
        n->Run1();
        Mem_FreeOrRelease(n, DAT_011e86d8);
        n = InterlockedPopEntrySList(&DAT_01279668);
    }
    n = InterlockedPopEntrySList(&DAT_01279660);
    while (n) {
        n->Run2();
        Mem_FreeOrRelease(n, DAT_011e86d8);
        n = InterlockedPopEntrySList(&DAT_01279660);
    }
}
