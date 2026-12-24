// STATUS: MATCH
// DOES: [App] Saves the game into memory as soon as the world is ready for it, and gives up after 60 seconds.
// NAME: Adept::Application::SaveGameStep
// Connect::ParamErrorBase::ctor_dtor (0x4cbb30): when the service is ready, marks the slot, refreshes the
// object at +0x78 with an error-log local and publishes it to four services; otherwise clears the busy flag
// after a 60 s timeout.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long);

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

struct Item {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Reset(int);                                // +0xc
  int state;
};

struct Svc90c4 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual bool IsReady();                                 // +0x78
  virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
  virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
  virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32();
  virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c();
  virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
  virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
  virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void Publish(Item*, ErrorLog*);                 // +0x130
};

struct Svc99ac {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25();
  virtual void Publish(Item*, ErrorLog*);                 // +0x98
};

struct Svc905c {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15();
  virtual void Publish(Item*, ErrorLog*);                 // +0x58
};

struct Clock {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Register(Item*);                           // +0xc
  char pad_8[0x28];
  double now;                                             // +0x30
};

struct Flags { char pad[0x20]; char busy; };

extern Svc90c4* DAT_012790c4;
extern Svc99ac* DAT_012799ac;
extern Svc905c* DAT_0127905c;
extern Clock* DAT_0126deec;
extern Flags* DAT_0126de9c;

struct Slots { char b[1]; };

struct ParamErrorBase {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f();
  virtual void Prepare();                                 // +0x80
  char pad_8[0x5c];
  bool busy;            // +0x64
  char pad_65[7];
  bool done;            // +0x6c
  char pad_6d[3];
  double startTime;     // +0x70
  Item item;            // +0x78
  char pad_80[0x1c];
  char slots[0xc];      // +0x9c
  int slot;             // +0xa8

  void Update();
};

// FUNCTION: 004cbb30
void ParamErrorBase::Update() {
  if (!DAT_012790c4->IsReady()) {
    if (DAT_0126deec->now - startTime > 60.0) busy = false;
  } else {
    slots[slot] = 1;
    ErrorLog log;
    Prepare();
    SetLastError(0);
    DAT_0126de9c->busy = 1;
    Item* it = &item;
    it->Reset(0);
    it->state = -20;
    DAT_0126deec->Register(it);
    DAT_012799ac->Publish(it, &log);
    DAT_012790c4->Publish(it, &log);
    DAT_0127905c->Publish(it, &log);
    DAT_0126de9c->busy = 0;
    busy = false;
    done = true;
  }
}
