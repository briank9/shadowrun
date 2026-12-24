// STATUS: MATCH
// DOES: [Input] Chooses one of the control layouts for the player, loads its button assignments and uses them at once.
// NAME: sr::ControlsManager::SelectLayout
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
};

struct ResId { unsigned __int64 v; };

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct ControlsManager;
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual int v16();
  char pad[0x100 - 4];
  unsigned index;
  void F2();   // 0x7c80c0
};
struct Releasable {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
};
struct List { int a; int count; };
struct Profile {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void Attach(ControlsManager* m, int v);
  unsigned h;
  void SetList(List* l, bool which);   // 0x76dd50
};
Profile* ControllerProfile_Create(int tag);
struct PHandle {
  unsigned h;
  Releasable* Get();   // 0x712cc0
};
struct Resource : Releasable {
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual bool Alternative();
    char pad[0x64 - 4];
    List entries;
};
struct Settings {
    void UpdateAlternate(const unsigned &, List *);
    void UpdateDefault(const unsigned &, List *);
};
extern int context;
extern int players[];
extern Settings settings;
extern Resource *Load(ResId *, ErrorLog *, int, int);
struct ControlsManager {
    char pad[0x10];
    unsigned handle;
    char gap[0xc];
    PHandle prof;
    int unused, current;
    char gap2[0x92 - 0x2c];
    bool alt;
    ResId *resources;
    void vf14(int);
};

// FUNCTION: 0079b320
void ControlsManager::vf14(int mode) {
    Obj *o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (!o || current == mode) return;
    current = mode;
    if (Releasable *old = prof.Get()) {
        old->Release();
        prof.h = 0;
    }
    ErrorLog log;
    ResId *resource = &resources[mode];
    Resource *data = Load(resource, &log, 4, context);
    Profile *profile = ControllerProfile_Create(4);
    if (profile) prof.h = profile->h;
    else prof.h = 0;
    profile->SetList(&data->entries, data->Alternative());
    alt = data->Alternative();
    unsigned index = o->index;
    if (players[index]) {
        if (alt) settings.UpdateAlternate(index, &data->entries);
        else settings.UpdateDefault(index, &data->entries);
    }
    Profile *active = reinterpret_cast<Profile *>(prof.Get());
    data->Release();
    active->Attach(this, o->v16());
    o->F2();
}
