// STATUS: MATCH twin of 0055fca0
// DOES: [Loading] Background job that loads settings for brightness and colours, or takes them from the cache when they are already there.
// NAME: TonemapControl_LoadJob
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
  void Report();
};

struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct Lock {
    CriticalSection cs;
    volatile long count;
    void Enter() { EnterCriticalSection(&cs); InterlockedIncrement(&count); }
    void Leave() { InterlockedDecrement(&count); LeaveCriticalSection(&cs); }
};

typedef unsigned __int64 Key;
struct Stream {
    virtual void v0();
    virtual const Key& Id();
    char pad[0x24];
    const char* name;
    const char* Name() const { return name; }
};
struct Object {
    unsigned field;
    unsigned handle;
    unsigned field8;
    volatile long refs;
};
struct Ref49b540 {
    unsigned handle;
    Object* Get();
    void Assign(Object*);
    Ref49b540(Object* obj) {
        handle = obj ? obj->handle : 0;
        if (obj) InterlockedIncrement(&obj->refs);
    }
    ~Ref49b540();
    Ref49b540& operator=(const Ref49b540&);
};
struct Entry {
    char pad[0x18];
    Ref49b540 value;
};
struct Cache {
    int field;
    Entry* head;
    unsigned size;
    Lock lock;
    Ref49b540& operator[](const Key&);
    void Store(const Key& key, const Ref49b540& ref) {
        lock.Enter();
        Ref49b540& value = (*this)[key];
        value = ref;
        lock.Leave();
    }
};
extern Cache* g_cache;
extern void* g_type;
struct Lookup {
    Cache* cache;
    Entry* entry;
    Lookup(Cache*, const Key&);
    ~Lookup() { cache->lock.Leave(); }
};
struct Request {
    char pad[8];
    Stream* stream;
    char padC[0x10];
    Ref49b540* result;
};
struct Job {
    Request* request;
    void Complete();
};
Object* Serial_CreateObjectFromClass(Stream*, ErrorLog*, int, void*);
int Debug_Report(const wchar_t*, ...);

// FUNCTION: 0056d6b0
int LoadResource(Job* job)
{
    Request* request = job->request;
    Stream* stream = request->stream;
    const Key& id = stream->Id();
    Lookup lookup(g_cache, id);
    Object* object;
    Entry* end = lookup.cache->head;
    if (lookup.entry != end)
        object = lookup.entry->value.Get();
    else {
        ErrorLog log;
        object = Serial_CreateObjectFromClass(stream, &log, 4, g_type);
        if (log.count > 0) {
            log.Report();
            if (Debug_Report(L"%S : failed load, check spew log", stream->Name()))
                __debugbreak();
        }
        Ref49b540 ref(object);
        g_cache->Store(stream->Id(), ref);
    }
    request = job->request;
    if (request->result && !request->result->handle)
        request->result->Assign(object);
    job->Complete();
    return 0;
}
