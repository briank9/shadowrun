// STATUS: MATCH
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
