// STATUS: MATCH
// DOES: [Containers] Writes one 8-byte value into a number of new places.
// NAME: Fill_NewPairs_00bd63e0

// FUNCTION: 00bd63e0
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
