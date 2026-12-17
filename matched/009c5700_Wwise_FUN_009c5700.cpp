// STATUS: MATCH
struct Tab16 { char pad_0[8]; int (*arr)[2]; int Get(unsigned short i); };
// FUNCTION: 009c5700
int Tab16::Get(unsigned short i) { return arr[i][0]; }
