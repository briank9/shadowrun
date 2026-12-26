// STATUS: MATCH
// DOES: [Containers] Exchanges two bytes.
// NAME: SwapBytes_00a61200
// FUNCTION: 00a61200
void Havok_Swap8(char* a, char* b) { char t = *a; *a = *b; *b = t; }
