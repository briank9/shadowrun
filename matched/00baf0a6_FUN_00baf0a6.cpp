// STATUS: MATCH (automatch: template argfield)
// DOES: [Image] Returns the value at +0x54 of the argument.
// NAME: Get_Computed_00baf0a6
struct T {
    char pad_0[0x54];
    int f_54;
};

// FUNCTION: 00baf0a6
int __stdcall FUN_00baf0a6(T* a0)
{
  return a0->f_54;
}
