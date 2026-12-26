// STATUS: MATCH
// DOES: [Startup] Fills the Havok type record of the class hkStiffSpringChainData at 01985efc: name, two functions (probably to complete a loaded object and to clean it up) and vtable.
// NAME: HavokTypeInfo_Init_hkStiffSpringChainData
int __cdecl Make_ab0eb0();
void __cdecl Fn_ab0e60();
void __cdecl Fn_ab0c80();
extern int g_vt_fd5e90;

struct Sx_ee2 {
  void* vt;
  void* f1;
  void* f2;
  int val;
};
extern Sx_ee2 g_1985efc;

// FUNCTION: 00ee2b50
void __cdecl StaticInit_00ee2b50()
{
  int v = Make_ab0eb0();
  g_1985efc.vt = (void*)&g_vt_fd5e90;
  g_1985efc.f1 = (void*)&Fn_ab0e60;
  g_1985efc.f2 = (void*)&Fn_ab0c80;
  g_1985efc.val = v;
}
