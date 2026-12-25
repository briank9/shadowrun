// STATUS: MATCH
// DOES: [Containers] Copies a 56-byte entry to the given address, unless that is null.
struct B56 { int d[14]; };
// FUNCTION: 0081cdd0
void FUN_0081cdd0(B56* dst, const B56* src) {
    if (dst != 0) {
        *dst = *src;
    }
}
