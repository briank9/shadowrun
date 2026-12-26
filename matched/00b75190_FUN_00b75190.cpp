// STATUS: MATCH (automatch: template argfield)
// DOES: [UI] Returns the value behind the argument.
// NAME: Xui_Get_Computed_00b75190
struct T {
    int f_0;
};

// FUNCTION: 00b75190
int __stdcall FUN_00b75190(T* a0)
{
  return a0->f_0;
}
