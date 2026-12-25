// STATUS: MATCH
// DOES: [Containers] Builds a number of 4-byte entries in empty memory as copies of one value.
// FLAGS: /O2 /Gy
// FUNCTION: 0058d4a0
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
