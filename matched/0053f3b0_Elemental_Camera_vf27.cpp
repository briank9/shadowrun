// STATUS: MATCH
// DOES: [Rendering] Collects everything the camera sees as drawing steps for the next frame.
// NAME: Elemental::Camera::CollectDrawCommands
// Elemental::Camera::vf27
struct Obj;
struct Item;
struct Ctx;
struct Item {
  void InitOnce(Ctx* c);                       // 0x554150
};
struct V4 { float x, y, z, w; };
struct Ctx {
  char pad_0[0x1f8];
  int self;                                    // +0x1f8
  bool flag;                                   // +0x1fc
  V4 a;                                        // +0x200
  void Prepare();                              // 0x55cc50
  Item* AllocSlot(void* owner);                // 0x55c9b0
  void Release(Obj* o, Item* it);              // 0x555780
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern int g_cameraCount;                      // 0x1279924

struct SelfHandle {
  int d;
  int Resolve();                               // 0x401564
};

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Elemental {
struct Camera {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
  virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
  virtual void s36();
  virtual void Vf37(Ctx* c);
  char pad_4[0x168];
  int count;                                   // +0x16c
  int pad_170;
  unsigned* handles;                           // +0x174
  char pad_178[0x78];
  V4 a;                                        // +0x1f0
  char pad_200[0x240];
  SelfHandle self;                             // +0x440
  char pad_444[8];
  bool flag;                                   // +0x44c
  bool vf27(Ctx* c);
};

// FUNCTION: 0053f3b0
bool Camera::vf27(Ctx* c) {
  c->Prepare();
  Vf37(c);
  Item* it = c->AllocSlot(this);
  if (it == 0) return false;
  it->InitOnce(c);
  c->self = self.Resolve();
  c->flag = flag;
  c->a = a;
  for (int i = 0; i < count; i++) {
    unsigned* ph = &handles[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o != 0) c->Release(o, it);
  }
  g_cameraCount++;
  return true;
}
}
