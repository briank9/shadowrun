// STATUS: MATCH
// FUNCTION: 00684240
void Pair_CopyArray(int* dst, unsigned count, int* src)
{
    int* d = dst;
    if (count > 0) {
        do {
            d[0] = src[0];
            d[1] = src[1];
            count = count - 1;
            d += 2;
        } while (count > 0);
    }
}
