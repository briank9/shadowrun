// STATUS: MATCH
// DOES: [Objects] Creates the table in which objects of the level can be found by name.
// NAME: NamedObjects_Construct
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(_RTL_CRITICAL_SECTION* cs);
extern void* g_77b18;

struct TreeNode {
    TreeNode* left; TreeNode* parent; TreeNode* right;
    int val[2];
    char color;
    char isnil;
};
struct Tree {
    int alnod;
    TreeNode* head;   // +4
    int size;         // +8
    TreeNode* Buynode();          // 0x4b6f70
    void Tidy();
    Tree() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
    }
    ~Tree() { Tidy(); }
};
struct CritSecData { int d[6]; };
struct LockedTree {
    Tree tree;          // +0
    CritSecData cs;     // +0xc
    int pad_24;
    LockedTree() { InitializeCriticalSection((_RTL_CRITICAL_SECTION*)&cs); }
    ~LockedTree() { DeleteCriticalSection((_RTL_CRITICAL_SECTION*)&cs); }
};
struct ListNode;
struct List {
    int alnod;
    ListNode* head;     // +4
    int size;           // +8
    int cur;            // +0xc
    ListNode* Buynode();          // 0x46c750
    List() { head = Buynode(); size = 0; cur = -1; }
};
struct Registry : LockedTree {
    List link;          // +0x28
    Registry();
};

// FUNCTION: 004b82e0
Registry::Registry()
{
    g_77b18 = this;
}
