// STATUS: PARTIAL 8.7%
// FUNCTION: 00568da0
// NAME: FUN_00568da0

extern "C" void __cdecl FUN_00568da0(int limit, unsigned int* a, unsigned int* b) {
    unsigned int va = *a;
    unsigned int vb = *b;
    unsigned int maxVal = (va > vb) ? va : vb;
    if ((int)maxVal > limit) {
        float scale = (float)limit / (float)(int)maxVal;
        *a = (unsigned int)((float)va * scale);
        *b = (unsigned int)((float)vb * scale);
    }
}
