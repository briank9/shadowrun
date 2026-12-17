// STATUS: MATCH
struct L61 { char pad_0[0x14]; int* data; int At(int i); };
// FUNCTION: 0061dbe0
int L61::At(int i) { if (i == 0) return i; return data[i - 1]; }
