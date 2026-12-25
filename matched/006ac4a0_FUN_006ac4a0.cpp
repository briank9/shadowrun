// STATUS: MATCH
// DOES: [Math] Returns three floats of the object, at offsets 4, 0x10 and 0x1c (one column of a matrix), through the first argument.
// FLAGS: /O2 /Gy /EHsc
// Copies three float fields (x, y, z at +4, +0x10, +0x1c) into an output vector.
struct Vec3 { float x, y, z; };
struct Src { int pad0; float x; float pad1[2]; float y; float pad2[2]; float z;
    void Get(Vec3* out); };

// FUNCTION: 006ac4a0
void Src::Get(Vec3* out)
{
    out->x = x;
    out->y = y;
    out->z = z;
}
