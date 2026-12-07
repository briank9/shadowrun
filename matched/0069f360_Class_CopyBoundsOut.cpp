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
    int* o = out;
    o[0] = v0;
    o[1] = v1;
    o[2] = v2;
    o[3] = v3;
}
