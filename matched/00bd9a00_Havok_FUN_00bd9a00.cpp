// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall Havok_TailCallee(void* p);
struct H { char pad_0[0xc]; char f_c[0x1c]; int f_28; int f_2c; void Init(int unused); };
// FUNCTION: 00bd9a00
void H::Init(int unused) {
  f_28 = -1;
  f_2c = -1;
  Havok_TailCallee((char*)this + 0xc);
}
