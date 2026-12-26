// STATUS: MATCH (automatch: template retconst)
// DOES: [Shared] Always returns the error "not implemented".
// NAME: Havok_Return80004001_00c22cb3
// FUNCTION: 00c22cb3
int __stdcall Havok_FUN_00c22cb3(int a0)
{
  return 0x80004001;
}
