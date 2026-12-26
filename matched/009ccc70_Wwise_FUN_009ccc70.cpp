// STATUS: MATCH (automatch: template retconst)
// DOES: [Audio] Always returns 2; virtual function 06 in the vtable 00f65154.
// NAME: Wwise_Return2_009ccc70
// FUNCTION: 009ccc70
int __stdcall Wwise_FUN_009ccc70(int a0)
{
  return 2;
}
