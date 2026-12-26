// STATUS: MATCH (automatch: template argfield)
// DOES: [UI] Returns the value behind the argument.
// NAME: Xui_Get_Computed_00b9fa82
struct T {
    int f_0;
};

// FUNCTION: 00b9fa82
int __stdcall FUN_00b9fa82(T* a0)
{
  return a0->f_0;
}
