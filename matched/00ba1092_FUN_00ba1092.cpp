// STATUS: MATCH (automatch: template argfield)
// DOES: [UI] Returns the value at +0x10 of the argument; virtual function 05 in the vtable 00ff2af4.
// NAME: Xui_Get_Computed_00ba1092
struct T {
    char pad_0[0x10];
    int f_10;
};

// FUNCTION: 00ba1092
int __stdcall FUN_00ba1092(T* a0)
{
  return a0->f_10;
}
