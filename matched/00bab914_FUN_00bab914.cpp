// STATUS: MATCH (automatch: template argfield)
// DOES: [Image] Returns the value at +0x50 of the argument; virtual function 0B in the vtable 00ff36d8.
// NAME: Get_Computed_00bab914
struct T {
    char pad_0[0x50];
    int f_50;
};

// FUNCTION: 00bab914
int __stdcall FUN_00bab914(T* a0)
{
  return a0->f_50;
}
