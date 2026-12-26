// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Copies a number of vectors with four parts (or other 16-byte entries).
// NAME: CopyVectors_00a5e400
struct hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
// FUNCTION: 00a5e400
void CopyVec4(hkVector4* dst, const hkVector4* src, int n)
{
    for (int i = 0; i < n; i++) dst[i] = src[i];
}
