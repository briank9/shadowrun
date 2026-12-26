// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the value in eax (16 bytes each, list given by the argument).
// NAME: Havok_List_GetEntryField_00a67580
// FUNCTION: 00a67580 ?Hk_a67580_body@@YAHHH@Z
static __declspec(noinline) int Hk_a67580_body(int x, int y) { return x * 16 + y; }
int Havok_a67580_user(int a, int b) { return Hk_a67580_body(a, b) + Hk_a67580_body(b, a); }
