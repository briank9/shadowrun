// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Registers the names of twelve kinds of world updates and creates the list of updates they share.
// NAME: NetUpdate_InitShared
// Static init (0x861fd0): init float consts, register 12 named entries (ids 0x400+i) with the global registry,
// then create the global map (VS2005 _Tree head init with the game allocator).
#include <new>
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    RefStr(const char* s);
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};
struct Registry {
    void AssignField18(int key, const RefStr& s);
};
Registry* Getter_GlobalValue_004f3da0();
void Table_InitFloatConsts();

struct Entry { const char* name; int a; int b; };
extern Entry g_entries[12];

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char val[0x14];
    char color;
    char isnil;
};
struct Map {
    int alloc;
    Node* head;
    int size;
    Node* Buynode();   // 0x85e9e0
    Map() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
    }
    static void* operator new(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int) {}
};
extern Map* g_map;

__forceinline void Reg(int id, const char* n) { RefStr s(n); Getter_GlobalValue_004f3da0()->AssignField18(id, s); }
// FUNCTION: 00861fd0 ?InitEntries@@YAXXZ
void InitEntries() {
    Table_InitFloatConsts();
    for (int i = 0; i < 12; i++) Reg(i + 0x400, g_entries[i].name);
    g_map = new Map;
}
