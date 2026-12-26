// STATUS: MATCH (automatch: template argfield)
// DOES: [Image] Returns the value at +0x48 of the argument.
// NAME: Get_Computed_00bac192
struct T {
    char pad_0[0x48];
    int f_48;
};

// FUNCTION: 00bac192
int __stdcall FUN_00bac192(T* a0)
{
  return a0->f_48;
}
