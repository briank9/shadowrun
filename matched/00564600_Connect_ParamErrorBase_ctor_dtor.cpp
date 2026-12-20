// STATUS: 34.2% (new from disassembly; /EHsc + MapNode::entry.Get() at +0x18, 0x6630 frame)
// FUNCTION: 00564600
// FLAGS: /O2 /Gy /EHsc
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
}
void __stdcall Mem_FreeOrRelease(void* p, void* heap); // 0x466680
extern void* DAT_011e86d8;
extern int DAT_01279b10;

struct StrBuf {
    char* s;
    ~StrBuf(); // 0x40114f
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
    StrBuf* p;
    int cap;
    MsgArray() : p(0), cap(0) {}
    ~MsgArray() { if (p != 0) delete[] p; }
};

struct ErrorLog {
    MsgArray msgs;
    int count;
    char buf[0x6608];
    ErrorLog(); // 0x485b10
    virtual ~ErrorLog() {}
    void Dump(); // 0x48e5a0
};

int __cdecl Debug_Assert(const wchar_t* msg, int extra); // 0x4811c0
void __cdecl NotifyLoaded(void* obj); // 0x47c770

struct LoadedObj {
    int vtbl;
    void* ptr4;
    int pad8;
    volatile long refCount;
};

struct RefPtr {
    void* ptr;
    RefPtr(LoadedObj* o) {
        if (o) {
            ptr = o->ptr4;
            InterlockedIncrement(&o->refCount);
        } else {
            ptr = 0;
        }
    }
    ~RefPtr(); // 0x40155f
};

struct MapSlot {
    void Assign(RefPtr* r); // 0x49b540
};

struct MapEntry {
    LoadedObj* Get(); // 0x49b1b0
};

struct MapNode {
    char pad[0x18];
    MapEntry entry;
};

struct MapBase {
    int pad0;
    MapNode* head;
    int pad8;
    char cs[0x18];
    volatile long lockRef;
    MapSlot* GetOrCreate(unsigned id); // 0x49cf00
};

extern MapBase* g_map; // 0x127795c

struct MapIter {
    MapBase* m;
    MapNode* node;
    MapIter(MapBase* map, unsigned id); // 0x49bc20
    ~MapIter() {
        InterlockedDecrement(&m->lockRef);
        LeaveCriticalSection(m->cs);
    }
};

struct Reader {
    virtual void v0();
    virtual unsigned GetId();
    char pad[0x24];
    int dbgInfo; // +0x28
};

LoadedObj* __cdecl Archive_ReadObj(Reader* r, ErrorLog* log, int a, int b); // 0x46dfc0

struct Stream {
    char pad0[8];
    Reader* reader;
    char padc[0x10];
    int* flag1c;
};

struct Param {
    Stream* s;
    void Release(); // 0x489100
};

namespace Connect {
struct ParamErrorBase {
    static int __cdecl ctor_dtor(Param* p);
};

int __cdecl ParamErrorBase::ctor_dtor(Param* p) {
    Reader* rd = p->s->reader;
    MapIter it(g_map, rd->GetId());
    LoadedObj* obj;
    if (it.node != it.m->head) {
        obj = it.node->entry.Get();
    } else {
        ErrorLog log;
        obj = Archive_ReadObj(rd, &log, 4, DAT_01279b10);
        if (log.count > 0) {
            log.Dump();
            if (Debug_Assert(L"failed load, check spew log", rd->dbgInfo)) __debugbreak();
        }
        RefPtr ref(obj);
        unsigned id = rd->GetId();
        MapBase* m = g_map;
        EnterCriticalSection(m->cs);
        InterlockedIncrement(&m->lockRef);
        m->GetOrCreate(id)->Assign(&ref);
        InterlockedDecrement(&m->lockRef);
        LeaveCriticalSection(m->cs);
    }
    int* f = p->s->flag1c;
    if (f && *f == 0) {
        NotifyLoaded(obj);
    }
    p->Release();
    return 0;
}
}
