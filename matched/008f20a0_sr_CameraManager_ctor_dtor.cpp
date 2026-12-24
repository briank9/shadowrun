// STATUS: MATCH
// DOES: [Camera] Destroys the camera control of a player.
// NAME: sr::CameraManager::~CameraManager
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~WS() {
    if (s != 0) {
      if (InterlockedDecrement(Rc()) == 0)
        Free(s - 4);
    }
  }
};

struct RefObj {
  virtual void Release(int mode);
  short count4;
  short refcount6;
  void DecrementRefAndRelease();          // 0xac1820
};
struct Owned { char pad_0[8]; void* ptr; };
void ReleaseOwnedPtr8(Owned* h);          // 0x62e010

struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); };
struct V2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
            virtual void s5(); virtual void s6(); virtual void s7(); };

struct PoolBase {
  virtual ~PoolBase();                    // 0x46dee0
};

namespace sr {
struct CameraManager : PoolBase {
  char pad_4[0xd8 - 4];
  V1* d8;
  char pad_dc[0xf8 - 0xdc];
  WS f8;
  char pad_fc[0x12c - 0xfc];
  V2* p12c;
  V2* p130;
  char pad_134[0x14c - 0x134];
  RefObj* p14c;
  Owned* p150;
  char pad_154[0x1c0 - 0x154];
  WS n1c0;
  virtual ~CameraManager();
};

// FUNCTION: 008f20a0
CameraManager::~CameraManager()
{
  if (d8) d8->s4();
  if (p12c) p12c->s7();
  if (p130) p130->s7();
  if (p150) {
    ReleaseOwnedPtr8(p150);
    p14c->DecrementRefAndRelease();
    RefObj* o = (RefObj*)p150;
    if (o->count4 != 0) {
      o->refcount6 = o->refcount6 - 1;
      if (o->refcount6 == 0) o->Release(1);
    }
  }
}
}
