// FUNCTION: 005c84c0
// FLAGS: /O2 /Gy /EHsc
double* __cdecl CopyQwordRange(const double* first, const double* last, double* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst) {
            *dst = *first;
        }
    }
    return dst;
}
