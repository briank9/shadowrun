// STATUS: MATCH (automatch: template argfield)
// DOES: [UI] Returns the value at +0x08 of the argument; virtual function 04 in the vtable 00ff2b64.
// NAME: Xui_Get_Computed_00ba1807
struct T {
    char pad_0[0x8];
    int f_8;
};

// FUNCTION: 00ba1807
int __stdcall FUN_00ba1807(T* a0)
{
  return a0->f_8;
}
