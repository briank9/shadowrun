// STATUS: MATCH
// DOES: [Core] Calls virtual function 00 of the Havok memory of the thread with the same arguments.
// NAME: Havok_CallVirtual_00
extern "C" __declspec(dllimport) void* __stdcall ImpGetObj_a4f430(void* p);
extern void* g_obj_195b754;
typedef void (__thiscall *VF3_a4f430)(void*, int, int, int);
// FUNCTION: 00a4f430
void FUN_00a4f430(int a, int b, int c) {
  void* o = ImpGetObj_a4f430(g_obj_195b754);
  VF3_a4f430 f = (VF3_a4f430)(*(void***)o)[0];
  f(o, a, b, c);
}
