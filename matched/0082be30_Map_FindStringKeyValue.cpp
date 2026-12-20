// FLAGS: /O2 /Gy /EHsc /GS /MD
extern "C" long __stdcall InterlockedIncrement(long volatile*);
extern "C" long __stdcall InterlockedDecrement(long volatile*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* h);

struct WStr {
    wchar_t* p;
    WStr(const WStr& o) : p(o.p) {
        if (p) InterlockedIncrement((long*)(p - 2));
    }
    ~WStr() {
        wchar_t* s = p;
        if (s && InterlockedDecrement((long*)(s - 2)) == 0) {
            Mem_FreeOrRelease(s - 2, g_heap);
        }
    }
};
struct Node {
    char pad[0xc];
    WStr key;
    int val;
};
struct Pair {
    WStr k;
    int v;
    Pair(const WStr& a, int b) : k(a), v(b) {}
};
struct Map {
    void* pad0;
    Node* end;
    Node* lower_bound(const WStr* k);
    Node** insert_hint(Node** out, Node* hint, const Pair& p);
    int* FindOrInsert(const WStr* k);
};
#include <string.h>
#pragma intrinsic(wcscmp)
// FUNCTION: 0082be30
int* Map::FindOrInsert(const WStr* k) {
    Node* it = lower_bound(k);
    if (it == end || wcscmp(k->p, it->key.p) < 0) {
        Pair pr(*k, 0);
        Node* tmp;
        it = *insert_hint(&tmp, it, pr);
    }
    return &it->val;
}
