// STATUS: 63.3% copy loop: original has src in ecx, dst in eax (ours swapped); flag/hoist variants do not fix the allocation
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00845bc0
void Copy_Range16NullCheck(unsigned int* a, unsigned int* end, unsigned int* d) {
    unsigned int* src = a;
    for (; src != end; src += 4) {
        if (d != 0) {
            d[0] = src[0];
            d[1] = src[1];
            *(double*)(d + 2) = *(double*)(src + 2);
        }
        d += 4;
    }
}
