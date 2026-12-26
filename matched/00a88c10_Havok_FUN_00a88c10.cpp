// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes the byte at +0x00 of the object to the place given by the argument.
// NAME: Havok_Value_Write_00a88c10
struct Bc { char v; void Get(char* d); };
// FUNCTION: 00a88c10
void Bc::Get(char* d) { char c = v ? v : v; *d = c; }
