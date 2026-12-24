// STATUS: MATCH
// DOES: [Objects] Removes the table in which objects of the level can be found by name.
// NAME: NamedObjects_Destruct
// Destructor: clears a global, unlinks the member at +0x28, then the base dtor (0x4b82a0, inlined here):
// DeleteCriticalSection(+0xc) and the tree's _Tidy (erase(begin,end), free head, head=size=0).
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* cs);
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern int g_77b18;

struct TreeNode { TreeNode* left; TreeNode* parent; TreeNode* right; };
struct TreeIter { TreeNode* p; };
struct Tree {
    int alnod;
    TreeNode* head;   // +4
    int size;         // +8
    TreeIter erase(TreeIter first, TreeIter last);
    TreeIter begin() { TreeIter i; i.p = head->left; return i; }
    TreeIter end() { TreeIter i; i.p = head; return i; }
    ~Tree() {
        erase(begin(), end());
        Mem_FreeOrRelease(head, DAT_011e86d8);
        head = 0;
        size = 0;
    }
};
struct CritSecData { int d[6]; };
struct LockedTree {
    Tree tree;          // +0
    CritSecData cs;     // +0xc
    int pad_24;
    ~LockedTree() { DeleteCriticalSection((_RTL_CRITICAL_SECTION*)&cs); }
};
struct ListLink {
    int d[4];
    void Unlink();      // 0x480fc0
};
struct Registry : LockedTree {
    ListLink link;      // +0x28
    ~Registry();
};

// FUNCTION: 004b8380
Registry::~Registry()
{
    g_77b18 = 0;
    link.Unlink();
}
