// STATUS: MATCH (automatch: template setarg)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the given record to zero.
// FUNCTION: 0098e080
void __stdcall Wwise_FUN_0098e080(int* p)
{
  *p = 0;
}
