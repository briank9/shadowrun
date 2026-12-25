// STATUS: MATCH
// DOES: [Core] Copies 12 bytes from the object to the given record.
struct Vec3_008f0f60 {
    float x, y, z;
    // the "d ? d : d" join makes cl load the destination pointer first (mov eax,[esp+4]), as the original does
    void CopyTo(Vec3_008f0f60* d) const { Vec3_008f0f60* q = d ? d : d; q->x = x; q->y = y; q->z = z; }
};
// FUNCTION: 008f0f60
void Vec3_008f0f60_CopyTo_wrap(Vec3_008f0f60* s, Vec3_008f0f60* d) { s->CopyTo(d); }
