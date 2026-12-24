// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates an empty global sorted tree when the file system starts.
// NAME: FileSystemTree_Create
// g_tree = new Tree(): game operator new (Mem_AllocWithTlsHeap + throw bad_alloc) + VS2005 std::_Tree::_Init().
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_treeHeap;                 // 0x01268e30
void __cdecl GameDelete(void* p);        // 0x00401217

struct Node {
    Node* _Left;
    Node* _Parent;
    Node* _Right;
    char pad_c[0x14];
    char _Color;
    char _Isnil;
};

struct Tree {
    int comp;
    Node* _Myhead;
    unsigned _Mysize;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_treeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { GameDelete(p); }
    Node* _Buynode();
    Tree() { _Init(); }
    void _Init() {
        _Myhead = _Buynode();
        _Myhead->_Isnil = 1;
        _Myhead->_Parent = _Myhead;
        _Myhead->_Left = _Myhead;
        _Myhead->_Right = _Myhead;
        _Mysize = 0;
    }
};

extern Tree* g_tree;                     // 0x0127798c

// FUNCTION: 0049e4b0
void CreateTree()
{
    g_tree = new Tree();
}
