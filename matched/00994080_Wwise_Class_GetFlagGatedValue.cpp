// STATUS: MATCH
// COMPILER: 1310
// FILLER: KEEP_USE(x) is a no-code knob (both arms are the same compiler barrier): it keeps b in its register.
// FLAGS: /O2 /Gy
// DOES: [Audio] Puts a value through one of the 2 by 2 environment curves; gives a fixed default when that curve is off.
// NAME: Wwise::Environment_ConvertDistance
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern const float g_zero; // 0.0f at 0x00f0b114, loaded from memory
struct Sub { int a, b, c; float Get(int x); };
struct Obj { char pad[0x31]; bool f[3][2]; char pad2; Sub subs[3][2]; float GetVal(int a, int b, int c); };
// FUNCTION: 00994080
float Obj::GetVal(int a, int b, int c) {
  int i = b + a * 2; if (f[0][i]) { KEEP_USE(b) return subs[0][i].Get(c); } return g_zero; // FILLER: see the header
}
