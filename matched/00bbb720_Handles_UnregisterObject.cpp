// STATUS: MATCH
// FUNCTION: 0x00bbb720
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Containers] Finds the handle of an object in a list, clears it and puts the list on the common list for later cleaning (01268e5c).
// NAME: HandleList_Unregister

struct CRITICAL_SECTION { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

extern CRITICAL_SECTION g_cs;

struct HandleEntry {
    void* obj;
    unsigned int tag;
};
extern HandleEntry g_HandleTable[];

struct Node {
    Node* next;
    void* prev;
    unsigned int handle;
};

struct Reg {
    int pad_0;
    Node* head;    // +0x04
    int pad_8;
    Reg* nextFree; // +0x0c

    void Unregister(void* obj);
};

extern Reg* g_freeHead;

static __forceinline void* ResolveMid(unsigned int& h) {
    unsigned int idx = h & 0xffff;
    volatile HandleEntry* q = &g_HandleTable[idx];
    void* o = q->obj;
    unsigned int t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned int hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b)
        return e.obj;
    return 0;
}

void Reg::Unregister(void* obj) {
    for (Node* n = head->next; n != head; n = n->next) {
        if (ResolveMid(n->handle) == obj) {
            n->handle = 0;
            EnterCriticalSection(&g_cs);
            if (nextFree == (Reg*)-1) {
                nextFree = g_freeHead;
                g_freeHead = this;
            }
            LeaveCriticalSection(&g_cs);
            return;
        }
    }
}
