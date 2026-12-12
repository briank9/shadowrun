// STATUS: 83.6% new IO::Resource + "resource" log (id 0x68); log-arg load order (t, mgr, v, owner) and scratch regs rotated one step (eax/ecx/edx vs edx/eax/ecx) from there on
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern void* DAT_01268e30;

struct String {
    char* s;
    String(const char* p);                 // 0x467360
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    long* Rc() const { return (long*)(s - 4); }
    ~String() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

struct LogObj {
    char pad_0[9];
    bool f9;
    bool fa;
    bool fb;
    char pad_c[0x60];
    int f6c;
};

struct LogStream;

struct LogSlot {
    LogObj* obj;
    int level;
    int pad_8;
    LogSlot(int level, const char* name);      // 0x473020
    bool Enabled() const {
        LogObj* o = obj;
        if (o->f9 != 0 || o->fa != 0 || o->fb != 0) {
            int t = o->f6c;
            if (level >= t) return true;
        }
        return false;
    }
    LogStream* Begin(unsigned id);                   // 0x472250
    void WriteStr(LogStream* s, const String* ps);   // 0x472220
    void End(LogStream* s);                          // 0x4721c0
    void WriteInt(LogStream* s, int v);              // 0x471e30
};

__forceinline void Emit(LogSlot* q, const String* n, int m, int o, int v)
{
    LogStream* s = 0;
    if (q->Enabled()) {
        s = q->Begin(0x68);
        if (s) {
            q->WriteStr(s, n);
            q->WriteInt(s, m);
            q->WriteInt(s, o);
            q->WriteInt(s, v);
        }
    }
    q->End(s);
}

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_resLog;

struct Target { char pad_0[0x18]; int id; };

namespace IO { struct Resource; }
struct ResMgr {
    void Register(IO::Resource* r, Target** t);     // 0x484fd0
};

namespace IO {
struct Owner { char pad_0[0x1c]; int id; };
struct Resource {
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_01268e30);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_01268e30); }
    Resource(const char* name, int a, int b);   // 0x489c90
    char pad_0[0x28];
    const char* name;
    Owner* owner;
    unsigned flags;
    ResMgr* mgr;
};
}

// FUNCTION: 0048a0c0
void Resource_Create(const char* name, Target** t)
{
    IO::Resource* r = new IO::Resource(name, 0, 1);
    if (g_resLog == 0) {
        CritSect_EnterAddRef();
        static LogSlot s_slot(0, "resource");
        g_resLog = &s_slot;
        CritSection_ReleaseRef();
    }
    if (g_resLog->Enabled()) {
        String n(r->name);
        Emit(g_resLog, &n, (int)r->mgr, r->owner->id, (*t)->id);
    }
    r->mgr->Register(r, t);
}
