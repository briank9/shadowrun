// STATUS: MATCH (automatch: template argfield)
// DOES: [Audio] Returns the float behind the argument.
// NAME: Wwise_Get_Computed_009e0a40
struct T {
    float f_0;
};

// FUNCTION: 009e0a40
float Wwise_FUN_009e0a40(T* a0)
{
  return a0->f_0;
}
