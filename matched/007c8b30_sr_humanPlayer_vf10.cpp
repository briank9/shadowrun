// STATUS: MATCH
// DOES: [Player] Loads the player from a saved game.
// NAME: sr::humanPlayer::LoadGame
// humanPlayer::LoadGame reads the animation state, biped binding and optional resource.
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8

struct WS {
  char* s;
  WS() : s(0) {}
  ~WS() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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
  virtual ~ErrorLog() throw() {}
};
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    if (o->f9 || o->fa || o->fb) {
      int threshold = o->f6c;
      if (level >= threshold) return true;
    }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)


struct Stream {
    V4(s0) virtual void s1(); virtual void s2();
    virtual void Read(void*, int);
};
void Stream_ReadWString(Stream*, WS*); // 0x490460

struct Vec3 {
    float x, y, z;
    void operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Animation {
    char pad_0[0x7c];
    Vec3 current;
    char pad_88[8];
    Vec3 previous;
    float delta, time;
    void SetStateWithDelay(int, float); // 0x8f2880
    void SetBlendAndStart(int, float);  // 0x8f9230
};
struct HandleEntry { Animation* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                       // 0x11e8cf0
struct Hnd {
  unsigned h;
  __forceinline Animation* Get() const {
    volatile HandleEntry* q = &g_handleTable[h & 0xffff];
    Animation* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
};

struct Id { unsigned lo, hi; Id() : lo(0), hi(0) {} };
extern Id g_nullId;
struct Resource;
Resource* Resource_LoadAndPublish(Id*, ErrorLog*); // 0x49d0f0
struct ClassInfo { bool IsAncestorOf(ClassInfo*); };
extern ClassInfo* g_classInfo;
struct ResourcePair { void Release(); }; // 0x56ce20
struct Target {
    V16(a) V16(b) V4(c) V4(d)
    virtual void e(); virtual void f(); virtual void g();
    virtual void SetResource(Resource*, float);
    int pad4;
    ClassInfo* type;
    char padc[0x450 - 0xc];
    ResourcePair pair;
};
struct TargetHandle { Target* Resolve(); };   // 0x4dbae0
struct Biped;
struct Registry { Biped* Find(const WS&, int); };  // 0x4b7160
extern Registry* g_registry;
extern void* g_changeHeap;
namespace sr { struct humanPlayer; }
struct Change {
    __forceinline static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_changeHeap); }
};
struct PlayerBindBipedChange : Change {
    int data[0x80 / 4];
    PlayerBindBipedChange(sr::humanPlayer*, Biped*, int, int); // 0x94c5e0
};
struct PlayerConnectToWorldChange : Change {
    int data[0x68 / 4];
    PlayerConnectToWorldChange(sr::humanPlayer*, int); // 0x949090
};
struct StateOfWorld { void QueueApply(Change*); }; // 0x7249d0
extern StateOfWorld* g_stateOfWorld;
namespace sr {
struct humanPlayer {
    V16(a) V16(b) V16(c) V4(d) V4(e) V4(f)
    virtual void g(); virtual void h();
    virtual bool IsSpectator();
    char pad4[0x108 - 4];
    int count;
    int pad10c;
    TargetHandle* targets;
    char pad114[0x250 - 0x114];
    float timer;
    char pad254[0x2e4 - 0x254];
    Hnd animation;
    void InitLinkedObject(); // 0x7c80c0
    void vf10(Stream* stream, int version);
};

// FUNCTION: 007c8b30
void humanPlayer::vf10(Stream* stream, int version)
{
    WS name;
    Stream_ReadWString(stream, &name);
    bool state;
    stream->Read(&state, 1);
    Animation* anim = animation.Get();
    if (state) anim->SetStateWithDelay(0, 0.0f);
    else anim->SetBlendAndStart(0, 0.0f);
    Vec3 pos;
    stream->Read(&pos, 12);
    anim->current = pos;
    anim->previous = pos;
    anim->delta = 0;
    anim->time = 0;
    Id id;
    stream->Read(&id, 8);
    Biped* biped = g_registry->Find(name, 1);

    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldencode");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "PlayerBindBipedChange -  humanPlayer::LoadGame");

    Change* change;
    if (!IsSpectator())
        change = new PlayerBindBipedChange(this, biped, 1, 0);
    else
        change = new PlayerConnectToWorldChange(this, 1);
    g_stateOfWorld->QueueApply(change);

    InitLinkedObject();
    timer = 999.0f;
    Target* target = count > 0 ? targets->Resolve() : 0;
    if (target->type->IsAncestorOf(g_classInfo)) {
        target->pair.Release();
        if (id.lo != g_nullId.lo || id.hi != g_nullId.hi) {
            ErrorLog errors;
            Resource* resource = Resource_LoadAndPublish(&id, &errors);
            if (resource)
                target->SetResource(resource, 0.0f);
        }
    }
}
}
