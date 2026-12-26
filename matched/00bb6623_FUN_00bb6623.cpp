// STATUS: MATCH
// DOES: [Core] If the argument is not zero, calls Obj_FreeTwoBuffers_00bb65c5 with the argument and frees the argument; then returns 0.
// NAME: CallIf_Obj_FreeTwoBuffers
void __stdcall FUN_00bb65c5(void* p);
void __stdcall FUN_00427720(void* p);

// FUNCTION: 00bb6623
int __stdcall FUN_00bb6623(void* p) {
  if (p) {
    FUN_00bb65c5(p);
    FUN_00427720(p);
  }
  return 0;
}
