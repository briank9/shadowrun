// STATUS: MATCH (automatch: template retconst)
// DOES: [Image] Always returns the error "not implemented"; virtual function 08 in the vtable 00ff38e4.
// NAME: Return80004001
// FUNCTION: 00baf46c
int __stdcall FUN_00baf46c(int a0, int a1, int a2, int a3, int a4, int a5)
{
  return 0x80004001;
}
