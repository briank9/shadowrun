// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Compares two vectors part by part; equal parts give a full mask.
// NAME: XMVectorEqual
struct Vec { float x, y, z, w; };
struct Mask { int x, y, z, w; };

// FUNCTION: 00bb42de
Mask __stdcall Vec4_CompareEqMask(Vec a, Vec b) {
    Mask m;
    m.x = a.x == b.x ? -1 : 0;
    m.y = a.y == b.y ? -1 : 0;
    m.z = a.z == b.z ? -1 : 0;
    m.w = a.w == b.w ? -1 : 0;
    return m;
}
