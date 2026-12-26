// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Creates a menu object of a named class with one entry for each parent class; takes over an existing object where the class agrees, and asks the program to load unknown classes.
// NAME: XuiObject_CreateChain
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct ClassInfo;
struct Node {
    unsigned handle;     // +0
    Node* child;         // +4
    int parent;          // +8
    Node* root;          // +c
    int pad10;
    int pad14;
    ClassInfo* cls;      // +18
    int clsData;         // +1c
    int instance;        // +20
};
struct BaseRef { int pad; const wchar_t* name; };
struct ClassInfo {
    char pad_0[0xc];
    int data;                                            // +c
    long (__stdcall *create)(unsigned h, int* out);      // +10
    char pad_14[0xc];
    BaseRef* base;                                       // +20
    char pad_24[8];
    long refs;                                           // +2c
};
struct Loader { virtual void s0(); virtual long __stdcall Load(const wchar_t* name, ClassInfo** out); };

struct FreeListHolder { void* Alloc(); void Free(void* p); };
struct SlotPool { unsigned AllocSlot(void* value); void Release(unsigned h); };

extern char g_xuiCS[0x18];
extern Loader* g_loader;
extern FreeListHolder g_nodePool;
extern SlotPool g_handles;

ClassInfo* __stdcall XuiFindClass(const wchar_t* name);   // 0xb7acff
int __stdcall Node_IsOwner(unsigned h, ClassInfo* cls);   // 0xb75ade
void __stdcall Node_FreeTree(Node* n);                    // 0xb77a2b

// FUNCTION: 00b7b83c
long __stdcall Node_CreateAndLinkChild(const wchar_t* name, int parent, Node* root, Node* existing, Node** out)
{
    if (out == 0)
        return 0x80070057;
    *out = 0;
    ClassInfo* found = XuiFindClass(name);
    if (found == 0) {
        if (g_loader == 0 || g_loader->Load(name, &found) < 0 || found == 0)
            return 0x80300004;
    }
    ClassInfo* cls = found;
    if (existing != 0 && Node_IsOwner(existing->handle, cls)) {
        existing->parent = parent;
        existing->root = root;
        Node* c = existing;
        while ((c = c->child) != 0)
            c->root = root;
        *out = existing;
        return 0;
    }
    EnterCriticalSection(g_xuiCS);
    Node* n = (Node*)g_nodePool.Alloc();
    LeaveCriticalSection(g_xuiCS);
    if (n == 0)
        return 0x8007000e;
    long hr;
    long err;
    int inst;
    {
        int* p = (int*)n;
        for (int i = 9; i != 0; i--) *p++ = 0;
    }
    unsigned h = g_handles.AllocSlot(n);
    if (h == 0) {
        err = 0x8007000e;
        EnterCriticalSection(g_xuiCS);
        g_nodePool.Free(n);
        LeaveCriticalSection(g_xuiCS);
        return err;
    }
    n->handle = h;
    if (root == 0)
        root = n;
    n->cls = cls;
    n->clsData = cls->data;
    n->parent = (int)parent;
    n->root = root;
    if (cls->base != 0) {
        hr = Node_CreateAndLinkChild(cls->base->name, (int)n, root, existing, &n->child);
        if (hr < 0) {
            g_handles.Release(h);
            err = hr;
            EnterCriticalSection(g_xuiCS);
            g_nodePool.Free(n);
            LeaveCriticalSection(g_xuiCS);
            return err;
        }
    }
    inst = 0;
    hr = cls->create(h, &inst);
    if (hr < 0) {
        if (n->child != 0)
            Node_FreeTree(n->child);
        g_handles.Release(h);
        err = hr;
        EnterCriticalSection(g_xuiCS);
        g_nodePool.Free(n);
        LeaveCriticalSection(g_xuiCS);
        return err;
    }
    InterlockedIncrement(&cls->refs);
    n->instance = inst;
    *out = n;
    return hr;
}