// STATUS: MATCH
// DOES: [UI] Measures a text with the font at an index: sets the font scale, asks it for the width and height and multiplies both by half the screen scale. Returns 0, 0 when the index or the font handle is not valid.
// NAME: Measures a text, not a velocity (UI_MeasureScaledText).
struct Vec2 {
    float x, y;
    Vec2(float a, float b) : x(a), y(b) {}
};

extern const float g_zero;
inline Vec2& ZeroVec2() { static Vec2 v(g_zero, g_zero); return v; }

struct Text {
    char pad_0[0x104];
    float scaleA;
    float scaleB;
    void MeasureLayoutTokens(int text, float* w, float* h, int flags);
    void SetScale(float a, float b) { scaleA = a; scaleB = b; }
};

struct Handle {
    unsigned h;
    Text* Lookup();
    Text* Get() { return Lookup(); }
};

struct HandleVec {
    Handle* first;
    Handle* last;
    unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
    Handle& At(unsigned i) { return *(first + i); }
};

struct Motion {
    char pad_0[0x88];
    HandleVec items;
    char pad_90[0x47c - 0x90];
    Vec2 textScale;
    void GetScaledVelocity(unsigned idx, int* text, Vec2* out, float scale);
};

// FUNCTION: 0078ce90
void Motion::GetScaledVelocity(unsigned idx, int* text, Vec2* out, float scale)
{
    *out = ZeroVec2();
    if (idx >= items.size()) {
        *out = ZeroVec2();
        return;
    }
    Text* __restrict t = items.At(idx).Get();
    if (!t) {
        *out = ZeroVec2();
        return;
    }
    t->SetScale(scale, scale);
    t->MeasureLayoutTokens(*text, &out->x, &out->y, 0);
    out->x = textScale.x * 0.5 * out->x;
    out->y = textScale.y * 0.5 * out->y;
}
