// STATUS: MATCH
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
