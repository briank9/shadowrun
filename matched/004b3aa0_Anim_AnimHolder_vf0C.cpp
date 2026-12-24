// STATUS: MATCH
// DOES: [Animation] Loads the animation and prepares it for a skeleton.
// NAME: Anim::AnimHolder::Prepare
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
extern ResId g_nullResId;

struct Res { char pad[0x4c]; int count; };
Res* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

extern const float g_one;
extern const float g_minusOne;

struct Rig {
  char pad[0x30];
  float sign;
  int pad34;
  bool flag;
  void SetMirror(bool m) { if (m) sign = g_one; else sign = g_minusOne; }
  void SetFlag(const bool& f) { flag = f; }
  void FindAppropriate(Res* r, void* a, void* b, void* c);   // 0x4bf5e0
};

struct NodeRef {
  void* Resolve();             // 0x4b2aa0
  void Assign(Res* r);         // 0x47c770
};


#pragma pack(push, 4)
namespace Anim {
struct AnimHolder {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void vf0C(void* a, void* b, void* c);
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void Update();
  int f4;
  ResId id;
  char pad10[5];
  bool mirror;
  bool active;
  char pad17[0x11];
  Rig* rig;
  char pad2c[0x50];
  NodeRef node;
};
#pragma pack(pop)

// FUNCTION: 004b3aa0
void AnimHolder::vf0C(void* a, void* b, void* c)
{
  if (id.v != g_nullResId.v) {
    ErrorLog log;
    Res* r = Resource_LoadAndPublish(&id, &log);
    if (log.count <= 0) {
      rig->FindAppropriate(r, a, b, c);
      if (node.Resolve() == 0)
        node.Assign(r);
      rig->SetMirror(mirror);
      active &= r->count > 0;
      rig->SetFlag(active);
    }
  }
  Update();
}
}
