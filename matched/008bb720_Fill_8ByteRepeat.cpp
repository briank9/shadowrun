// STATUS: MATCH
// DOES: [Containers] Fills a number of 8-byte entries, one after another, with copies of one value.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 008bb720
void* __stdcall Mem_FillQwords(double* dst, int n, const double* src)
{
    unsigned c = n;
    double* p = dst;
    if (c > 0) {
        do {
            double v = *src;
            c = c - 1;
            *p = v;
            p++;
        } while (c > 0);
    }
    return dst + n;
}
