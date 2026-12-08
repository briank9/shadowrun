// STATUS: 38.1% ours keeps the buffer address in esi; original recomputes lea eax,[ebp-0x14] before each call and has an extra push ebx frame slot
// FLAGS: /O1 /Gy
static __declspec(noinline) void ZeroInitF(float f, int* buf) { buf[0] = (int)f; buf[1] = 0; }
unsigned __stdcall Fun_b75ba6(unsigned a, void* b);
unsigned __stdcall Resource_b7adf4(unsigned h);

// FUNCTION: 00b7b58f
unsigned __stdcall Prop_ReadStringTag4(unsigned p1, unsigned p2, int* p3) {
  unsigned r;
  if (*p3 == 4) {
    int buf[5];
    ZeroInitF(*(float*)&p3[1], buf);
    r = Resource_b7adf4(Fun_b75ba6(p2, buf));
  } else {
    r = 0x80070057;
  }
  return r;
}
