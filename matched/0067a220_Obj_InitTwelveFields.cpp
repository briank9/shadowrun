// STATUS: MATCH
// DOES: [Network] Transfers a matrix of twelve floats as 32-bit values through a bit stream.
struct Vec3 { float x, y, z; };
struct Mat43 { Vec3 r[4]; };

struct Obj {
    void BitWriter_Flush32(float* a);
    inline void Do3(Vec3* v) {
        BitWriter_Flush32(&v->x);
        BitWriter_Flush32(&v->y);
        BitWriter_Flush32(&v->z);
    }
    void Obj_InitTwelveFields(Mat43* m);
};

// FUNCTION: 0067a220
void Obj::Obj_InitTwelveFields(Mat43* m) {
    Do3(&m->r[0]);
    Do3(&m->r[1]);
    Do3(&m->r[2]);
    Do3(&m->r[3]);
}
