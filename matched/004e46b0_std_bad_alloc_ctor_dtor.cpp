// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Creates the table of named sound values.
// NAME: SoundValueTable_Create
#include <new>
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

inline void* GameNew(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char val[8];
    char color;
    char isnil;
    char pad[2];
};

struct Tree {
    int alloc;
    Node* head;
    unsigned int size;
    Node* Buynode();
    Tree() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
    }
    void* operator new(unsigned int n) { return GameNew(n); }
    void operator delete(void*, int);
};

struct CS { int d[6]; };
extern CS* g_cs;
extern Tree* g_tree;

// FUNCTION: 004e46b0
void InitGlobals()
{
    g_cs = (CS*)GameNew(sizeof(CS));
    InitializeCriticalSection(g_cs);
    g_tree = new Tree;
}
