// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Writes one 4-byte value into a number of new places.
// NAME: Fill_NewDwords_00bd6720
// FUNCTION: 00bd6720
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
