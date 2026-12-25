// STATUS: MATCH
// DOES: [AI] Returns whether the chosen number of the array at offset 0x260 plus the one at offset 0x270 is above zero; false when the chosen flag at offset 0x29c is set.
// FLAGS: /O2 /Gy
struct C { char pad_0[0x260]; int arr[4]; int counter; char pad_1[0x28]; bool b[4]; bool F(int i); __forceinline bool P(int i) { return arr[i] + counter > 0; } __forceinline int N(int i) { return arr[i] + counter; } };
// FUNCTION: 00804220
bool C::F(int i) { return b[i] ? 0 : N(i) > 0; }
