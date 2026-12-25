// STATUS: MATCH
// DOES: [Core] Copies 48 bytes from the object to the result object and returns it; used by ParameterScope::AddWorldMatrix and ParticleManager::Render.
struct Vec4 {
    float x, y, z, w;
    void Assign(const Vec4& src) {
        x = src.x;
        y = src.y;
        z = src.z;
        w = src.w;
    }
};
struct Mat3x4 {
    Vec4 rows[3];
    Mat3x4* CopyTo(Mat3x4* dest) const;
};

// FUNCTION: 005013d0
Mat3x4* Mat3x4::CopyTo(Mat3x4* dest) const {
    dest->rows[0].Assign(rows[0]);
    dest->rows[1].Assign(rows[1]);
    dest->rows[2].Assign(rows[2]);
    return dest;
}
