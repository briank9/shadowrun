// STATUS: MATCH
// DOES: [HUD] Creates the HUD of the player, the one the game type asks for.
// NAME: sr::humanPlayer::CreateHud
// Connect::ParamErrorBase::ctor_dtor (0x7c80c0): when active, looks up this object's id; if new, creates the linked object
// (ErrorLog local), registers it and clears the 10 doubles + 50 ints state block.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;
#include <string.h>
#pragma intrinsic(memset)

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
struct ResId { unsigned lo; unsigned hi; ResId() {} ResId(const ResId& o) : lo(o.lo), hi(o.hi) {} };
extern ResId g_nullId;                                    // 0x1277b08
extern char g_forceSlot0;                                 // 0x1942c0c

struct IdMgr {
  ResId Lookup(ResId key);                                // 0x7577b0
};
extern IdMgr* g_idMgr;                                    // 0x127905c

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void Activate(int on);                          // +0x38
  void SetOwner(void* o);                                 // 0x78ce00
};
struct Slots {
  int Find();                                             // 0x441f30
  void Add(Obj* o);                                       // 0x6f8080
};

namespace Connect {
struct ParamErrorBase;
}
struct Svc {
  Obj* Create(ResId* src, void* v);                       // 0x6f9e40
  void Notify(Obj* o);                                    // 0x6faf50
};
extern Svc* g_svc;                                        // 0x1942c18

namespace Connect {
#pragma pack(push, 4)
struct ParamErrorBase {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual char IsActive();                                // +0x4c
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual ResId* GetId();                                 // +0xc0
  char pad_4[0x564 - 4];
  double d[10];                                           // +0x564
  int z[50];                                              // +0x5b4
  int pad_67c[5];
  Slots slots;                                            // +0x690
  void ctor_dtor();
};
#pragma pack(pop)

// FUNCTION: 007c80c0
void ParamErrorBase::ctor_dtor() {
  if (!IsActive() && !g_forceSlot0) return;
  IdMgr* m = g_idMgr;
  ResId id;
  id.lo = 0;
  id.hi = 0;
  if (!m) return;
  id = m->Lookup(*GetId());
  if (id.lo == g_nullId.lo && id.hi == g_nullId.hi) return;
  if (slots.Find() != 0) return;
  ErrorLog log;
  if (id.lo != g_nullId.lo || id.hi != g_nullId.hi) {
    Svc* s = g_svc;
    Obj* o = s->Create(&id, this);
    o->SetOwner(this);
    slots.Add(o);
    s->Notify(o);
    o->Activate(1);
  }
  for (int i = 0; i < 10; i++) d[i] = 0.0;
  for (int j = 0; j < 50; j++) z[j] = 0;
}
}
