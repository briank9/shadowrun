// STATUS: MATCH
// FLAGS: /O2 /Gy
// FUNCTION: 00462210
void Copy_DwordArray(unsigned* dst, unsigned count, unsigned* src)
{
    if (count > 0) {
        do {
            if (dst != 0) {
                *dst = *src;
            }
            count = count - 1;
            dst = dst + 1;
        } while (count > 0);
    }
}
