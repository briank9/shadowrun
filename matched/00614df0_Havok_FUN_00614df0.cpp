// STATUS: MATCH
// DOES: [Physics] Copies 16 bytes from the object to the given record, copies 16 bytes from the object (offset 0x10) to the second argument and copies 16 bytes from the object (offset 0x20) to the third argument.
struct Vec4 {
    float x, y, z, w;
    void Assign(const Vec4& src) {
        x = src.x;
        y = src.y;
        z = src.z;
        w = src.w;
    }
};
struct Mat3Rows {
    Vec4 rows[3];
    void GetRows(Vec4* a, Vec4* b, Vec4* c) const;
};

// FUNCTION: 00614df0
void Mat3Rows::GetRows(Vec4* a, Vec4* b, Vec4* c) const {
    a->Assign(rows[0]);
    b->Assign(rows[1]);
    c->Assign(rows[2]);
}
