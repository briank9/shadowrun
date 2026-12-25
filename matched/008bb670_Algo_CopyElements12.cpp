// STATUS: MATCH
// DOES: [Containers] Builds a number of 16-byte entries in empty memory as copies of one value; used by Vec_EmplaceIndex16.
struct Rec12 {
    double d;
    int i;
    int pad_0;
};

// FUNCTION: 008bb670
void Algo_CopyElements12(Rec12* dst, unsigned int count, Rec12* src)
{
    if (count > 0) {
        do {
            if (dst != 0) {
                dst->d = src->d;
                dst->i = src->i;
            }
            count = count - 1;
            dst = dst + 1;
        } while (count > 0);
    }
}
