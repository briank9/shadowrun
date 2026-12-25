// STATUS: MATCH (100.0% byte-identical)
// DOES: [Rendering] Makes a width and a height smaller by the same factor, so that the larger one fits into the given limit.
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
