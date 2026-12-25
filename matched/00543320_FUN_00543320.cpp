// STATUS: MATCH
// DOES: [Lights] Stores the object as the light manager of the drawing library and returns it.
// The original returns the stored value in eax (eax = ecx, then store), so the function returns int.
extern int DAT_012799ac;
// FUNCTION: 00543320
int __fastcall FUN_00543320(int v)
{
  DAT_012799ac = v;
  return DAT_012799ac;
}
