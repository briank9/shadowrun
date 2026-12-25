// STATUS: MATCH
// DOES: [Containers] Returns the value before the chosen entry of the array at offset 0x14, or zero for the number 0.
struct L61 { char pad_0[0x14]; int* data; int At(int i); };
// FUNCTION: 0061dbe0
int L61::At(int i) { if (i == 0) return i; return data[i - 1]; }
