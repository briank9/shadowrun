// STATUS: 4.4% x87 float block copy: register roles (dst ebp, done ebx) and arg loads differ
// FLAGS: /O2 /Gy /EHsc
// Havok x87 float array copy: copies `count` floats from src to dst four at a time (unsigned block count), then one
// at a time for the tail. Returns the number of floats copied by the unrolled part (ebx).
// FUNCTION: 00a579b0
int CopyFloatsHavok(float* dst, const float* src, int count)
{
    int done = 0;
    if (count >= 4) {
        unsigned total = (((unsigned)count - 4) >> 2) + 1;
        unsigned blocks = total;
        const float* s = src;
        float* d = dst;
        do {
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            d[3] = s[3];
            s += 4;
            d += 4;
        } while (--blocks != 0);
        done = (int)(total * 4);
    }
    for (int i = done; i < count; i++)
        dst[i] = src[i];
    return done;
}
