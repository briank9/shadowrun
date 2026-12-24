// STATUS: MATCH
// DOES: [Weapons] Destroys the settings of a projectile.
// NAME: sr::Projectile::Model::~Model
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct Buf {
  void* p;
  ~Buf() { if (p != 0) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct PoisonBlock {
  ~PoisonBlock();                                        // 0x4eaa00
  char pad[0x88];
};
struct RefObj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Release();                                // +0x10
};

namespace sr {
struct ObjectModel {
  virtual ~ObjectModel();                                // 0x7f45c0
  char pad_4[0x35c];
};

struct ProjectileModel : ObjectModel {
  Buf buf;                                               // +0x360
  int pad_364;
  PoisonBlock a;                                         // +0x368
  RefObj* ref;                                           // +0x3f0
  int pad_3f4;
  PoisonBlock b;                                         // +0x3f8
  virtual ~ProjectileModel();
};

// FUNCTION: 007e6d40
ProjectileModel::~ProjectileModel() {
  if (ref != 0) ref->Release();
}
}
