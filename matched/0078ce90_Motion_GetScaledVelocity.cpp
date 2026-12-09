// STATUS: 93.6% this/out esi<->edi register swap only (ref/self/accessor/helper/nesting/LTCG variants all keep it)
struct Vec2 {
    float x, y;
    Vec2(float a, float b) : x(a), y(b) {}
};

extern const float g_zero;
inline const Vec2& ZeroVec2() { static Vec2 v(g_zero, g_zero); return v; }

struct Text {
    char pad_0[0x104];
    float scaleA;
    float scaleB;
    void MeasureLayoutTokens(int s, float* w, float* h, int flags);
};

struct Handle {
    unsigned h;
    Text* Lookup();
};

struct HandleVec {
    Handle* first;
    Handle* last;
    unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
};

struct Motion {
    char pad_0[0x88];
    HandleVec items;
    char pad_90[0x47c - 0x90];
    float sx;
    float sy;
    void GetScaledVelocity(unsigned idx, int* str, Vec2* out, float scale);
};

// FUNCTION: 0078ce90
void Motion::GetScaledVelocity(unsigned idx, int* str, Vec2* out, float scale)
{
    *out = ZeroVec2();
    if (idx >= items.size()) {
        *out = ZeroVec2();
        return;
    }
    Text* t = items.first[idx].Lookup();
    if (!t) {
        *out = ZeroVec2();
        return;
    }
    int s = *str;
    t->scaleA = scale;
    t->scaleB = scale;
    t->MeasureLayoutTokens(s, &out->x, &out->y, 0);
    out->x = sx * 0.5 * out->x;
    out->y = sy * 0.5 * out->y;
}
