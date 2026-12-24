// STATUS: MATCH
// DOES: [Effects] Works out a colour that changes over time at a given moment, from its four curves or from a prepared table.
// NAME: PixelStorm::ColorFunction::Evaluate
struct Vec4 { float x, y, z, w; };

struct Track {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual float Sample(const float* t);
};

struct Table {
    void* vtbl;
    int pad4;
    int count;
    int padc;
    int base;
    int baked;
    float bias;
    unsigned char* data;
    int pad20;
    Track* a;
    Track* b;
    Track* c;
    Track* d;
    Vec4 Sample(const float* t);
};

// FUNCTION: 006eb9b0
Vec4 Table::Sample(const float* t)
{
    Vec4 r;
    if (baked == 0) {
        float x = a->Sample(t);
        float y = b->Sample(t);
        float z = c->Sample(t);
        float w = d->Sample(t);
        r.x = x; r.y = y; r.z = z; r.w = w;
        return r;
    }
    float s = *t;
    int i = (int)((float)count * s);
    int off = base + i * 4;
    unsigned char* p = &data[off];
    r.x = (data[off] - bias) * s;
    r.y = (p[1] - bias) * s;
    r.z = (p[2] - bias) * s;
    r.w = (p[3] - bias) * s;
    return r;
}
