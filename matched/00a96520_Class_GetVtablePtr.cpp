// STATUS: MATCH
// DOES: [Physics] Returns the address of the global data at 011109c0; used by hkBvTreeAgent_updateShapeCollectionFilter and 5 more functions.
// Returns the address of a class vftable (mov eax, imm32; ret).
extern int PTR_vftable_011109c0;

// FUNCTION: 00a96520
void** Class_GetVtablePtr() {
  return (void**)&PTR_vftable_011109c0;
}
