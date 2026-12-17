// STATUS: 00b73cc7 42.9% partial: arg a2 reloaded from its stack slot after the Lookup call (original keeps no copy)
// FLAGS: /O1 /Gy
struct Obj73_b73cc7 {
  __declspec(noinline) void Set(unsigned* p);
};
__declspec(noinline) Obj73_b73cc7* __stdcall Lookup_b73cc7(unsigned* h);
// FUNCTION: 00b73cc7
unsigned __stdcall FUN_00b73cc7(unsigned a1, unsigned* a2, unsigned a3) {
  Obj73_b73cc7* o = Lookup_b73cc7(a2);
  if (o != 0) {
    unsigned* volatile* pa = (unsigned* volatile*)&a2;
    if (**pa == 7) { o->Set(*pa + 1); return 0; }
  }
  return 0x80070057;
}
