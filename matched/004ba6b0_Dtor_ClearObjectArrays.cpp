// STATUS: MATCH
// DOES: [Animation] Removes a pose mix and all its nodes.
// NAME: PoseTree::~PoseTree
void __stdcall Mem_FreeOrRelease(void* ptr, void* owner) throw();
extern void* DAT_011e86d8;

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern _CRITICAL_SECTION g_cs_1277b38;

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct IntrusiveList {
    void PushFront(void* n);
};
extern IntrusiveList* g_list_0x1277b34;

struct Node {
    char pad_0[0x1c];
    ~Node();
    static void operator delete(void* p) { g_list_0x1277b34->PushFront(p); }
};

struct PtrVec {
    int count;
    int reserved;
    Node** data;
    int cap;
    ~PtrVec() { if (data != 0) Mem_FreeOrRelease(data, DAT_011e86d8); }
};

struct VecVec {
    int count;
    int reserved;
    PtrVec* data;
    int cap;
    ~VecVec() { delete[] data; }
};

struct Owner {
    PtrVec a;
    VecVec b;
    int pad_20[3];
    PtrVec c;
    ~Owner();
};

// FUNCTION: 004ba6b0
Owner::~Owner()
{
    ScopedLock l(&g_cs_1277b38);
    int n = a.count;
    for (int i = 0; i < n; i++) {
        Node* p = a.data[i];
        if (p != 0)
            delete p;
    }
    for (int j = 0; j < c.count; j++) {
        Node* p = c.data[j];
        if (p != 0)
            delete p;
    }
}
