// STATUS: 26.3% ring advance: original loads idx before the out-pointer arg (eax/edx roles differ)
// FUNCTION: 0063db90
struct Ring {
    unsigned int idx;
    void Advance(unsigned int* out);
};
void Ring::Advance(unsigned int* out) {
    unsigned int n = idx;
    n = (n + 1) & 0x1f;
    idx = n;
    *out = n;
}
