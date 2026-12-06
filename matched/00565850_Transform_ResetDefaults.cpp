// STATUS: 12.9% prologue differs (original has push ebp / and esp,-16 aligned frame, not reproduced: an unused align(16) local is dropped); body stores are right but the zero/one constant register reuse and the g_defA reload registers differ
// Transform_ResetDefaults: __thiscall, one stdcall-style int arg, returns this (ret 4); floats set from globals
struct Transform {
  char pad_0[0x120];
  Transform* ResetDefaults(int p);
  void InitTransformDefaults(int p);            // 0x5453a0 (thiscall, callee cleans)
};

extern const float g_zeroF;                      // 0xf1b18c
extern const float g_oneF;                       // 0xf1b190
extern int g_defFlags;                           // DAT_01277a04
extern float g_defA;                             // DAT_012779f8
extern float g_defB;                             // DAT_012779fc
extern float g_defC;                             // DAT_01277a00

// FUNCTION: 00565850
Transform* Transform::ResetDefaults(int p) {
#define TF(off) (*(float*)((char*)this + (off)))
  InitTransformDefaults(p);
  float z = g_zeroF;
  TF(0x120) = z;
  TF(0x124) = z;
  TF(0x128) = z;
  TF(0x12c) = z;
  if ((g_defFlags & 1) == 0) {
    g_defFlags |= 1;
    g_defA = z;
    g_defB = z;
    g_defC = z;
  }
  TF(0x140) = g_defA;
  TF(0x144) = g_defB;
  TF(0x148) = g_defC;
  TF(0x130) = g_zeroF;
  TF(0x134) = g_zeroF;
  float o = g_oneF;
  TF(0x13c) = o;
  TF(0x138) = g_zeroF;
  TF(0xc0) = o;
  TF(0xc4) = z;
  TF(0xc8) = z;
  TF(0xcc) = z;
  TF(0xd0) = o;
  TF(0xd4) = z;
  TF(0xd8) = z;
  TF(0xdc) = z;
  TF(0xe0) = o;
  TF(0xe4) = z;
  TF(0xe8) = z;
  TF(0xec) = z;
  TF(0xf0) = o;
  TF(0xf4) = z;
  TF(0xf8) = z;
  TF(0xfc) = z;
  TF(0x100) = o;
  TF(0x104) = z;
  TF(0x108) = z;
  TF(0x10c) = z;
  TF(0x110) = o;
  TF(0x114) = z;
  TF(0x118) = z;
  TF(0x11c) = z;
#undef TF
  return this;
}
