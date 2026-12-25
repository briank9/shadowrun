// STATUS: MATCH (automatch: twin of 0060a020)
// DOES: [Shared] Copies 16 bytes from the second argument to the given record.
// FUNCTION: 004be390
void FUN_004be390(float* dst, float* src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
}
