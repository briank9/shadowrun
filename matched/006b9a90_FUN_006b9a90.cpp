// STATUS: MATCH (ref-form on the first field store after the vptr store pins xor before it)
// NAME: PixelStorm::ParticleSystem::ParticleSystem
// DOES: [Core] Creates an object of the class PixelStorm::ParticleSystem: runs the constructor of the base class and sets the start values at offsets 0x48, 0x50 and 0x4c.
extern int g_vt_f3f79c;
struct Base90 { __declspec(noinline) void Init(int p); };

struct Obj90 {
  int vp;
  char pad4[0x44];
  int f48;
  float f4c;
  int f50;
  __declspec(noinline) Obj90* Make(int p);
};

// FUNCTION: 006b9a90
__declspec(noinline) Obj90* Obj90::Make(int p)
{
  ((Base90*)this)->Init(p);
  vp = (int)&g_vt_f3f79c; { int& q = f48; q = 0; } f4c = 0.0f; f50 = 0;
  return this;
}
