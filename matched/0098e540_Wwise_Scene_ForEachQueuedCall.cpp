// STATUS: MATCH - wrong parameter count (ret N of the original), __stdcall, real hash list iterator with Begin/End
// DOES: [Audio] Wwise: tells a listener about every object in the list of the sound scene, one after the other.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098e540

typedef void* LPCRITICAL_SECTION;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
}

extern int g_frameId; // 0x195aeec

struct SubObj {
    unsigned char pad0[0xd0];
    int fd0; // +0xd0
    __forceinline int ID() const { return fd0; }
};

struct QueuedCallItem {
    QueuedCallItem* next;  // +0x0
    int f4;      // +0x4
    SubObj* sub; // +0x8
    int fc;      // +0xc
    __forceinline int SubID() const { return sub ? sub->fd0 : -1; }
    __forceinline int SubID2() const { if (sub) return sub->fd0; return -1; }
};
struct QueuedCallTable {
    QueuedCallItem* m_table[0x1f];
    struct Iterator {
        QueuedCallTable* pTable; unsigned int uiTable; QueuedCallItem* pItem;
        __forceinline Iterator& operator++() { pItem = pItem->next; while ((pItem == 0) && (++uiTable < 0x1f)) pItem = pTable->m_table[uiTable]; return *this; }
        __forceinline QueuedCallItem* operator*() const { return pItem; }
        __forceinline bool operator!=(const Iterator& op) const { return pItem != op.pItem; }
    };
    __forceinline Iterator Begin() { Iterator r; r.pTable = this; r.uiTable = 0; r.pItem = m_table[0]; while ((r.pItem == 0) && (++r.uiTable < 0x1f)) r.pItem = m_table[r.uiTable]; return r; }
    __forceinline Iterator End() { Iterator r; r.pItem = 0; return r; }
};
struct SceneMgr {
    unsigned char pad0[0x8c];
    QueuedCallTable calls; // +0x8c
    __forceinline QueuedCallTable::Iterator BeginCalls() { QueuedCallTable::Iterator r; r.pTable = &calls; r.uiTable = 0; r.pItem = calls.m_table[0]; while ((r.pItem == 0) && (++r.uiTable < 0x1f)) r.pItem = calls.m_table[r.uiTable]; return r; }
    unsigned char pad1[0x18c - 0x8c - 0x1f * 4];
    unsigned char cs[0x18]; // +0x18c
};
extern SceneMgr* g_scene; // 0x195ae4c

struct Payload {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    unsigned char pad[0xf8 - 0x14];
};

struct Callback {
    virtual void Invoke(Payload* p);
};

void __stdcall Scene_ForEachQueuedCall(Callback* cb) {
    EnterCriticalSection((LPCRITICAL_SECTION)g_scene->cs);
    Payload p; for (QueuedCallTable::Iterator it = g_scene->BeginCalls(); it != g_scene->calls.End(); ++it) { QueuedCallItem* item = *it; p.f0 = 0x2000; p.f4 = g_frameId; int id; if (item->sub) id = item->sub->fd0; else id = -1; p.f10 = id; p.f8 = item->f4; p.fc = item->fc; cb->Invoke(&p); }
    LeaveCriticalSection((LPCRITICAL_SECTION)g_scene->cs);
}
