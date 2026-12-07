// FLAGS: /O2 /Gy /EHsc
// STATUS: 12.9% original keeps dst in eax and end in esi after one push; ours reloads end first and the double copy uses a pointer-offset form
// FUNCTION: 00846170
void Array_CopyRecords16(unsigned* src, unsigned* end, unsigned* dst) {
    unsigned* d = dst;
    if (src != end) {
        int delta = (int)src - (int)dst;
        unsigned* s = src;
        do {
            *d = *s;
            d[1] = *(unsigned*)(delta + (int)d + 4);
            *(double*)(d + 2) = *(double*)(s + 2);
            s = s + 4;
            d = d + 4;
        } while (s != end);
    }
}
