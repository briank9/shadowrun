// STATUS: MATCH
// DOES: [Math] Works out the present value of a rotation that turns evenly from a start to an end in a given time.
// NAME: LerpQuat_Update
struct V4 {
    float x, y, z, w;
    void Blend(const V4* p, const V4* q, float t);
};
struct Obj {
    unsigned char flag;
    char pad_1[3];
    float a;
    float b;
    char pad_c[4];
    V4 v10;
    V4 v20;
    V4 v30;
    void Fn();
};
// FUNCTION: 00bc4810
void Obj::Fn() {
    double da = a;
    double db = b;
    flag = 0;
    if (da >= db) {
        v10.x = v30.x;
        v10.y = v30.y;
        v10.z = v30.z;
        v10.w = v30.w;
        return;
    }
    float r = (float)((double)a / (double)b);
    v10.Blend(&v20, &v30, r);
}
