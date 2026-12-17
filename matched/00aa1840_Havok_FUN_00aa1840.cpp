// STATUS: MATCH
extern "C" __declspec(dllimport) void* __stdcall ImpGetObj_aa1840(void* p);
extern void* g_obj_195b754;
struct Obj_aa1840 {
  __declspec(noinline) void Thing(int a, int b);
};
// FUNCTION: 00aa1840
void FUN_00aa1840(int a, int b) {
  Obj_aa1840* o = (Obj_aa1840*)ImpGetObj_aa1840(g_obj_195b754);
  o->Thing(a * 48, b);
}
