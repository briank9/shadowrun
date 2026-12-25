// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Shared] Copies 16 bytes from the object to the given record.
// FUNCTION: 0047ce60
struct Vec4 {
    float x, y, z, w;
    void CopyTo(Vec4* d);
};
void Vec4::CopyTo(Vec4* d) { Vec4* q = d ? d : d; q->x = x; q->y = y; q->z = z; q->w = w; }
