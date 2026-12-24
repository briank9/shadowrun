// STATUS: MATCH
// DOES: [Core] Frees all entries with text keys of a part of a sorted tree.
// NAME: TextTree_EraseSubtree_005b9df0
// VS2005 std::map _Erase: node value = pair<RcStr, {int, RcStr}>, deallocate via Mem_FreeOrRelease
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct RcStr {
    wchar_t* p;
    long* Rc() const { return (long*)p - 1; }
    ~RcStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Mem_FreeOrRelease(Rc(), g_heap);
        }
    }
};

struct Val { RcStr key; int a; RcStr b; };
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    Val val;
    char color;
    char isnil;
};

struct Tree {
    void Erase(Node* root);
};

// FUNCTION: 005b9df0
void Tree::Erase(Node* root)
{
    for (Node* p = root; !p->isnil; root = p) {
        Erase(p->right);
        p = p->left;
        root->val.~Val();
        Mem_FreeOrRelease(root, g_heap);
    }
}
