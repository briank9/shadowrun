// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Stores the path and the text table for a skin prefix (none: the common entry), or removes the entry when there is no path.
// NAME: XuiSkins_SetEntry
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern CRITICAL_SECTION_ g_xuiNodeLock;

void* __stdcall Mem_AllocNode(unsigned int n);
void __stdcall Mem_FreeNode(void* p);
int __stdcall Xui_LoadByPathExtension(int path);

struct Node {
    int a, b, c, d;
    __forceinline Node() : a(0), b(0), c(0), d(0) {}
    Node* Init() { a = 0; b = 0; c = 0; d = 0; return this; }
    void Clear();
    int SetFieldIfLoaded(int s, int value);
    int QueryAndReplace(int s, int value);
    static __forceinline void* operator new(unsigned int n) { return Mem_AllocNode(n); }
};

struct NodeTable {
    int count;
    Node** data;
    int Find(int id);
    int Append(int id, Node** n);
    unsigned int Remove(int id);
};

__forceinline void CreateNode(Node*& out) {
    Node* m = (Node*)Mem_AllocNode(0x10);
    if (m != 0) { m->a = 0; m->b = 0; m->c = 0; m->d = 0; *(Node* volatile*)&out = m; }
    else out = 0;
}
extern Node g_defaultNode;
extern NodeTable g_nodeTable;

// FUNCTION: 00b84ef3
long __stdcall Xui_CreateElementNode(int path, int id) {
    long hr = 0;
    int v = Xui_LoadByPathExtension(path);
    EnterCriticalSection(&g_xuiNodeLock);
    if (id == 0) {
        if (!g_defaultNode.QueryAndReplace(path, v))
            hr = 0x8007000e;
    } else {
        int idx = g_nodeTable.Find(id);
        if (idx == -1) {
            if (path != 0) {
                Node* n;
                CreateNode(n);
                if (n != 0) {
                    if (!n->SetFieldIfLoaded(path, v) || !g_nodeTable.Append(id, &n)) {
                        hr = 0x8007000e;
                        n->Clear();
                        Mem_FreeNode(n);
                    }
                } else {
                    hr = 0x8007000e;
                }
            }
        } else {
            Node* e = g_nodeTable.data[idx];
            if (path == 0) {
                if (e != 0) {
                    e->Clear();
                    Mem_FreeNode(e);
                }
                g_nodeTable.Remove(id);
            } else if (!e->QueryAndReplace(path, v)) {
                hr = 0x8007000e;
            }
        }
    }
    LeaveCriticalSection(&g_xuiNodeLock);
    return hr;
}
