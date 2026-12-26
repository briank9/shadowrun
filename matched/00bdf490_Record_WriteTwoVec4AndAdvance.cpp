// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes the solver command 0x15 with the mass values of both bodies and moves the write position on.
// NAME: hkSolver_WriteMassChange
struct Vec4 {
    float x, y, z, w;
    void Set(const Vec4& src) {
        x = src.x;
        y = src.y;
        z = src.z;
        w = src.w;
    }
};
struct Record {
    Vec4 first, second;
};

// FUNCTION: 00bdf490
void Record_WriteTwoVec4AndAdvance(const Vec4& a, const Vec4& b, Record** stream) {
    Record* record = *stream;
    record->first.Set(a);
    record->second.Set(b);
    record->first.x += 1.1920928955078125e-7;
    *(unsigned char*)record = 0x15;
    *stream = record + 1;
}
