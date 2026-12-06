// STATUS: MATCH
// Returns the address of a class vftable (mov eax, imm32; ret).
extern int PTR_vftable_011109c0;

// FUNCTION: 00a96520
void** Class_GetVtablePtr() {
  return (void**)&PTR_vftable_011109c0;
}
