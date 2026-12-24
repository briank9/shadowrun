// STATUS: MATCH
// DOES: [Rendering] Frees the graphics objects that other threads handed over for deletion.
// NAME: Graphics_FreePendingObjects
// FILLER: volatile on Pool::dirty is a no-code knob that keeps the store in place; not proven to be in the original.
struct SLIST_HDR { unsigned long long a; };
struct Del { virtual ~Del(); };
extern void* g_heap;              // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
template<class T> struct SNode {
    SNode* next; T* obj;
    __forceinline ~SNode() { delete obj; }
    static __forceinline void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Node1; struct Node2;
template<> struct SNode<Node1> { SNode* next; void* obj; void Run(); __forceinline ~SNode() { Run(); } static __forceinline void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); } };   // 0x00530b30
template<> struct SNode<Node2> { SNode* next; void* obj; void Run(); __forceinline ~SNode() { Run(); } static __forceinline void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); } };   // 0x0052f6f0
extern "C" __declspec(dllimport) void* __stdcall InterlockedPopEntrySList(SLIST_HDR* h);
void Pool_Update();               // 0x0053c3f0
struct Eng { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Reset(); };
extern Eng* g_eng;                // 0x127967c
extern SLIST_HDR g_list0;         // 0x1279670
extern SLIST_HDR g_list1;         // 0x1279668
extern SLIST_HDR g_list2;         // 0x1279660
struct Pool { char pad[0x28]; volatile bool dirty; };
template<class T> __forceinline SNode<T>* Pop(SLIST_HDR* h) { return (SNode<T>*)InterlockedPopEntrySList(h); }
// FUNCTION: 004d31e0
void Pool_FlushSLists(Pool* p)
{
    if (p && p->dirty) {
        p->dirty = false;
        Pool_Update();
        g_eng->Reset();
    }
    while (SNode<Del>* n = Pop<Del>(&g_list0)) delete n;
    while (SNode<Node1>* n = Pop<Node1>(&g_list1)) delete n;
    while (SNode<Node2>* n = Pop<Node2>(&g_list2)) delete n;
}
