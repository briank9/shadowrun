// FUNCTION: 0x005f4da0
// STATUS: PARTIAL (4.1%)
// FLAGS: /O2 /Gy /EHsc
struct Record44 {
    float f[11];
    void CopyFrom(const Record44* other);
};
void Record44::CopyFrom(const Record44* other) {
    f[0] = other->f[0];
    f[1] = other->f[1];
    f[2] = other->f[2];
    f[3] = other->f[3];
    f[4] = other->f[4];
    f[5] = other->f[5];
    f[6] = other->f[6];
    f[7] = other->f[7];
    f[8] = other->f[8];
    f[9] = other->f[9];
    f[10] = other->f[10];
}
