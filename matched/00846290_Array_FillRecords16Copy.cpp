// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00846290
void Array_FillRecords16Copy(unsigned int* dst, unsigned int count, unsigned int* src) {
    if (count > 0) {
        do {
            if (dst != 0) {
                dst[0] = src[0];
                dst[1] = src[1];
                *(double*)(dst + 2) = *(double*)(src + 2);
            }
            count = count - 1;
            dst += 4;
        } while (count > 0);
    }
}
