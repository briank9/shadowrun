// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Takes each bit of a vector from one of two vectors, by a mask.
// NAME: XMVectorSelect
struct Quad { unsigned x, y, z, w; };

// FUNCTION: 00bb4289
Quad __stdcall Mask_BlendQuad(Quad a, Quad b, Quad mask) {
    Quad result;
    result.x = (a.x & ~mask.x) | (b.x & mask.x);
    result.y = (a.y & ~mask.y) | (b.y & mask.y);
    result.z = (a.z & ~mask.z) | (b.z & mask.z);
    result.w = (a.w & ~mask.w) | (b.w & mask.w);
    return result;
}
