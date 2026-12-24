// STATUS: MATCH (volatile store on i10 moves the xor eax,eax before push esi)
// DOES: [Camera] Creates an empty camera shot.
// NAME: sr::CameraShot::CameraShot
struct Bounds {
  int i0;
  float f4, f8, fc, f10;
  char b14, b15;
  Bounds* Init();   // 0x4b4c90
};

struct SlotA {      // 0x48 bytes
  bool on;          // 0x0
  float a;          // 0x4
  float b;          // 0x8
  char pad_c[0x30 - 0xc];
  Bounds bounds;    // 0x30
  void Reset() { bounds.Init(); a = 0.0f; b = 0.0f; on = true; }
};

struct SlotB {      // 0x30 bytes
  bool on;          // 0x0
  float a;          // 0x4
  float b;          // 0x8
  char pad_c[0x18 - 0xc];
  Bounds bounds;    // 0x18
  void Reset() { bounds.Init(); a = 0.0f; b = 0.0f; on = true; }
};

struct Obj {
  char pad_0[8];
  int i8;               // 0x8
  int ic;               // 0xc
  int i10;              // 0x10
  char pad_14[0x4c - 0x14];
  SlotA a1[4];          // 0x4c
  char pad_16c[0x1a0 - 0x16c];
  SlotA a2[2];          // 0x1a0
  char pad_230[0x234 - 0x230];
  SlotB b1[4];          // 0x234
  char pad_2f4[4];
  SlotB b2;             // 0x2f8
  void ResetRest();     // 0x979000
  Obj* ResetSubsystemArrays();
};

// FUNCTION: 009795d0
Obj* Obj::ResetSubsystemArrays()
{
  i8 = 0;
  ic = 0;
  *(volatile int*)&i10 = 0;
  a1[0].Reset();
  a1[1].Reset();
  a1[2].Reset();
  a1[3].Reset();
  a2[0].Reset();
  a2[1].Reset();
  b1[0].Reset();
  b1[1].Reset();
  b1[2].Reset();
  b1[3].Reset();
  b2.Reset();
  ResetRest();
  return this;
}
