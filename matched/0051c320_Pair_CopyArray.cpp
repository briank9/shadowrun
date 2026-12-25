// STATUS: MATCH
// DOES: [Containers] Builds a number of 8-byte entries in empty memory as copies of one value.

// FUNCTION: 0x0051c320
void Pair_CopyArray(int* dst, unsigned count, int* src)
{
    if (count > 0) {
        do {
            if (dst != 0) {
                dst[0] = src[0];
                dst[1] = src[1];
            }
            count = count - 1;
            dst += 2;
        } while (count > 0);
    }
}
