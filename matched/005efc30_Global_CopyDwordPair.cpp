// STATUS: MATCH
// FUNCTION: 005efc30
extern int g_pairTable[][2];
void Table_LookupPair8(unsigned idx, int* out1, int* out2) {
    *out1 = g_pairTable[idx][0];
    *out2 = g_pairTable[idx][1];
}
