// STATUS: MATCH (automatch: template retconst)
// DOES: [Audio] Always returns 0; virtual function 05 in the vtable 00f63de0 (actor-mixer).
// NAME: Wwise_ReturnZero_009b27b0
// FUNCTION: 009b27b0
int __stdcall Wwise_FUN_009b27b0(int a0, int a1, int a2, int a3, int a4, int a5)
{
  return 0;
}
