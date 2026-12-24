// STATUS: MATCH
// DOES: [Core] Frees all entries with text keys of a part of a sorted tree.
// NAME: TextTree_EraseSubtree_00534470
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;

struct String {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    void Release() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
    ~String() { Release(); }
};

struct Pair {
    String first;
    String second;
};

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    Pair value;
    char color;
    char isnil;
};

template <class T> __forceinline void _Destroy(T* p) { p->~T(); }

struct Tree {
    void _Erase(Node* root);
};

// FUNCTION: 00534470
void Tree::_Erase(Node* root)
{
    for (Node* p = root; !p->isnil; root = p) {
        _Erase(p->right);
        p = p->left;
        _Destroy(&root->value);
        Mem_FreeOrRelease(root, g_heap);
    }
}
