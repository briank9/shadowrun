// STATUS: 57.1% original loads the out pointer (eax) first, then copies v0..v3 in order with edx and reloads ecx=[v3] before the last store; our compiler loads v0 first and keeps the store order. Tried struct copy (2.4%) and field copies (57.1%).
struct BoundsSrc {
    char pad_0[0x170];
    int v0;
    int v1;
    int v2;
    int v3;
    void CopyBoundsOut(int* out);
};

// FUNCTION: 0069f360
void BoundsSrc::CopyBoundsOut(int* out) {
    out[0] = v0;
    out[1] = v1;
    out[2] = v2;
    out[3] = v3;
}
