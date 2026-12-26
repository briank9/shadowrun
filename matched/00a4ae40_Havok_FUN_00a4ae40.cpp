// STATUS: MATCH (automatch: template argfield)
// DOES: [Debug] Returns the value behind the argument.
// NAME: Havok_Get_Computed_00a4ae40
struct T {
    int f_0;
};

// FUNCTION: 00a4ae40
int Havok_FUN_00a4ae40(T* a0)
{
  return a0->f_0;
}
