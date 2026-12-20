// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 00568da0
// FLAGS: /O2 /Gy
extern "C" void __cdecl FUN_00568da0(int limit, unsigned int* a, unsigned int* b) {
    unsigned int maxVal = (*a > *b) ? *a : *b;
    if ((int)maxVal > limit) {
        float scale = (float)limit / (float)(int)maxVal;
        *a = (unsigned int)((float)*a * scale);
        *b = (unsigned int)((float)*b * scale);
    }
}
