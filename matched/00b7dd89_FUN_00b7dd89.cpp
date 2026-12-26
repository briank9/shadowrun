// STATUS: MATCH (automatch: template argfield)
// DOES: [UI] Returns the value at +0x24 of the argument.
// NAME: Xui_Get_Computed_00b7dd89
struct T {
    char pad_0[0x24];
    int f_24;
};

// FUNCTION: 00b7dd89
int __stdcall FUN_00b7dd89(T* a0)
{
  return a0->f_24;
}
