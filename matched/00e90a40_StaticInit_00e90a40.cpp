// STATUS: MATCH
// DOES: [Startup] Fills the Havok type record of the class MeshShape at 01279fa0: name, two functions (probably to complete a loaded object and to clean it up) and vtable.
// NAME: HavokTypeInfo_Init_MeshShape
int __cdecl Make_6181d0();
void __cdecl Fn_618160();
void __cdecl Fn_617ff0();
extern int g_vt_f30ad4;

struct Sx_e90 {
  void* vt;
  void* f1;
  void* f2;
  int val;
};
extern Sx_e90 g_1279fa0;

// FUNCTION: 00e90a40
void __cdecl StaticInit_00e90a40()
{
  int v = Make_6181d0();
  g_1279fa0.vt = (void*)&g_vt_f30ad4;
  g_1279fa0.f1 = (void*)&Fn_618160;
  g_1279fa0.f2 = (void*)&Fn_617ff0;
  g_1279fa0.val = v;
}
