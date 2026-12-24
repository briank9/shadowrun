// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Teams] Creates the table of the relations between teams.
// NAME: TeamRelations_Create
#include <new>

extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
extern void* g_heap;
struct Node {
    Node *left, *parent, *right;
    int key, value;
    char color, nil;
};
struct Table {
    int unk;
    Node* head;
    unsigned size, a, b;
    Node* newNode();
    __forceinline Table() throw() {
        head = newNode();
        head->nil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        a = 0;
        b = 0;
    }
    static __forceinline void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
extern Table* g_table;

// FUNCTION: 004ea740 ?InitTable@@YAXXZ
void InitTable() {
    g_table = new Table;
}
