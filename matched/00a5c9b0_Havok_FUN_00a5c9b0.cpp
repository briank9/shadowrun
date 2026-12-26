// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the value in eax (16 bytes each, list given by the argument).
// NAME: Havok_List_GetEntryField_00a5c9b0
// FUNCTION: 00a5c9b0 ?Hk_a5c9b0_body@@YAHHH@Z
static __declspec(noinline) int Hk_a5c9b0_body(int x, int y) { return x * 16 + y; }
int Havok_a5c9b0_user(int a, int b) { return Hk_a5c9b0_body(a, b) + Hk_a5c9b0_body(b, a); }
