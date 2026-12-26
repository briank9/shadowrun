// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Adds two vectors to two others.
// NAME: hkVector4_AddTwo
// FUNCTION: 00bf0560
extern "C" void Havok_Add2Vec4Pairs(const float* a, const float* b, float* c, float* d) {
    c[0] = a[0] + c[0]; c[1] = a[1] + c[1]; c[2] = a[2] + c[2]; c[3] = a[3] + c[3];
    d[0] = b[0] + d[0]; d[1] = b[1] + d[1]; d[2] = b[2] + d[2]; d[3] = b[3] + d[3];
}
