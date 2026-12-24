// STATUS: MATCH
// DOES: [Weapons] Destroys the settings of a weapon.
// NAME: sr::Weapon::Model::~Model
// sr::WeaponModel dtor (sister of 007e6d40 ProjectileModel): releases six ref objects, then the member
// buffers / poison block are destroyed and the ObjectModel base dtor runs.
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
  char pad_4[0x334];
};

struct WeaponModel : ObjectModel {
  Buf b338;                                              // +0x338
  int pad_33c;
  PoisonBlock pb;                                        // +0x340
  int pad_3c8[(0x414 - 0x3c8) / 4];
  RefObj* r414;
  RefObj* r418;
  RefObj* r41c;
  RefObj* r420;
  RefObj* r424;
  RefObj* r428;
  int pad_42c[(0x4e8 - 0x42c) / 4];
  Buf b4e8;
  int pad_4ec;
  Buf b4f0;
  int pad_4f4;
  Buf b4f8;
  int pad_4fc[(0x588 - 0x4fc) / 4];
  Buf b588;
  int pad_58c;
  Buf b590;
  int pad_594[(0x5ac - 0x594) / 4];
  Buf b5ac;
  int pad_5b0;
  Buf b5b4;
  int pad_5b8[(0x5cc - 0x5b8) / 4];
  Buf b5cc;
  int pad_5d0;
  Buf b5d4;
  virtual ~WeaponModel();
};

// FUNCTION: 007e7970
WeaponModel::~WeaponModel() {
  if (r414 != 0) r414->Release();
  if (r420 != 0) r420->Release();
  if (r424 != 0) r424->Release();
  if (r418 != 0) r418->Release();
  if (r41c != 0) r41c->Release();
  if (r428 != 0) r428->Release();
}
}
