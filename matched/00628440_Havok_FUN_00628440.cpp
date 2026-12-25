// STATUS: MATCH
// DOES: [Math] Adds a vector times a factor to another one and stores the result (four values).
struct V4 {
    float x, y, z, w;
    void MulAdd(const V4* p, const V4* q, float s);
};
// FUNCTION: 00628440
void V4::MulAdd(const V4* p, const V4* q, float s) {
    x = (float)((double)q->x * (double)s + (double)p->x);
    y = (float)((double)q->y * (double)s + (double)p->y);
    z = (float)((double)q->z * (double)s + (double)p->z);
    w = (float)((double)q->w * (double)s + (double)p->w);
}
