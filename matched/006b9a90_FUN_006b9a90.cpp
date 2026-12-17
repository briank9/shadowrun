// STATUS: 70.7% ctor: vptr store after the zero stores in ours (original stores vptr right after xor eax)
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
  int z = 0;
  vp = (int)&g_vt_f3f79c;
  f4c = 0.0f;
  f48 = z;
  f50 = z;
  return this;
}
