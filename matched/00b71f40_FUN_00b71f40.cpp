// STATUS: MATCH
// DOES: [Memory] Gets 24 bytes from the Havok memory of the thread, sets +0x04 of the new memory to 24, calls 00b71e80 on the new memory and returns its result.
// NAME: Mem_Get_00b71f40
extern "C" __declspec(dllimport) void* __stdcall ImpGetObj_b71f40(void* p);
extern void* g_obj_195b754;
struct Sub_b71f40 {
  char pad_0[4];
  unsigned short w4;
  __declspec(noinline) Sub_b71f40* Make(int a, int b);
  __declspec(noinline) void* Fin();
};
// FUNCTION: 00b71f40
void* FUN_00b71f40() {
  Sub_b71f40* o = (Sub_b71f40*)ImpGetObj_b71f40(g_obj_195b754);
  Sub_b71f40* s = o->Make(0x18, 0x33);
  s->w4 = 0x18;
  return s->Fin();
}
