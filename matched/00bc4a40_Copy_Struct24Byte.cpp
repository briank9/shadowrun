// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Vec6 {
    float v[6];
    Vec6* Assign(const Vec6* p);
};
// FUNCTION: 00bc4a40
Vec6* Vec6::Assign(const Vec6* p) {
    v[3] = p->v[3];
    v[4] = p->v[4];
    v[5] = p->v[5];
    v[0] = p->v[0];
    v[1] = p->v[1];
    v[2] = p->v[2];
    return this;
}
