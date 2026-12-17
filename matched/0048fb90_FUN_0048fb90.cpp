// STATUS: 91.4% d is loaded into eax after the vcall; original loads it into edx (out byte shares the arg slot)
typedef void (__thiscall *VF0048fb90)(void*, unsigned char*, int);
struct D0048fb90 {
  char pad0[4];
  unsigned char b4;
  char pad5[0x44 - 5];
  unsigned w44;
};
// FUNCTION: 0048fb90
void FUN_0048fb90(void* p, D0048fb90* d) {
  unsigned char v;
  VF0048fb90 f = (VF0048fb90)(*(void***)p)[6];
  f(p, &v, 1);
  d->w44 = v;
  d->b4 = 0;
}
