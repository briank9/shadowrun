// STATUS: MATCH
// DOES: [Core] Exchanges two bytes.
// FUNCTION: 00412030
void FUN_00412030(unsigned char* a, unsigned char* b)
{
    unsigned char t = *a;
    *a = *b;
    *b = t;
}
