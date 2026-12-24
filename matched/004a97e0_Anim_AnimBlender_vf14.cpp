// STATUS: MATCH
// DOES: [Animation] Puts all animations of a blender back to their start.
// NAME: Anim::AnimBlender::Reset
struct Target { virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void Update(); };
struct Item { int a; int b; Target* t; };

struct AnimBlender {
    void* vt;
    int pad_04;
    Item* items[9];
    int count;          // 2c
    int pad_30[2];
    float* in0;         // 38
    float* in1;         // 3c
    float* in2;         // 40
    float weight;       // 44
    float out[3];       // 48
    float pad_54[6];
    float mn[3];        // 6c
    float mx[3];        // 78
    void vf14();
};

static inline float Clamp(float v, float lo, float hi)
{
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

// FUNCTION: 004a97e0
void AnimBlender::vf14()
{
    weight = 0.0f;
    for (int i = 0; i < count; i++)
        items[i]->t->Update();
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (in0) x = *in0;
    if (in1) y = *in1;
    if (in2) z = *in2;
    x = Clamp(x, mn[0], mx[0]);
    y = Clamp(y, mn[1], mx[1]);
    z = Clamp(z, mn[2], mx[2]);
    out[0] = x;
    out[1] = y;
    out[2] = z;
}
