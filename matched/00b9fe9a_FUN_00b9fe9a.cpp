// STATUS: MATCH (automatch: template argfield)
// DOES: [UI] Returns the value at +0x10 of the argument; virtual function 05 in the vtable 00ff2ac0.
// NAME: Xui_Get_Computed_00b9fe9a
struct T {
    char pad_0[0x10];
    int f_10;
};

// FUNCTION: 00b9fe9a
int __stdcall FUN_00b9fe9a(T* a0)
{
  return a0->f_10;
}
