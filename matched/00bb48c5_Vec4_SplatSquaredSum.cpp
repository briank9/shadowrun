// STATUS: MATCH
// FUNCTION: 0x00bb48c5
// FLAGS: /O1 /Gy /fp:fast
struct Vec4 { float x, y, z, w; };
Vec4* __stdcall Vec4_SplatSquaredSum(Vec4* dst, Vec4 v) {
    *(volatile float*)&v.w = v.y * v.y + v.x * v.x;
    v.z = *(volatile float*)&v.w;
    v.y = *(volatile float*)&v.w;
    v.x = *(volatile float*)&v.w;
    *dst = v;
    return dst;
}
