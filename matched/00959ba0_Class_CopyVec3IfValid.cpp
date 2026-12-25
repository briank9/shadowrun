// STATUS: MATCH
// DOES: [Player] Stores a place at offset 0x3d0, when the health of the object is above the limit of the given settings or these have none.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00959ba0
struct CopyVecClass {
    char pad_0[0x3d0];
    float v0;
    float v1;
    float v2;
    char CheckThresholdActive(int a);
    void CopyVec3IfValid(int a, float* src);
};

void CopyVecClass::CopyVec3IfValid(int a, float* src) {
    if (CheckThresholdActive(a)) {
        v0 = src[0];
        v1 = src[1];
        v2 = src[2];
    }
}
