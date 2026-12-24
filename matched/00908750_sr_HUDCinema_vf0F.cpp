// STATUS: MATCH
// DOES: [HUD] Draws the full screen slide show: a background colour over the screen and one picture after the other, which fade in, stay, fade into the next one and fade out at the end.
// NAME: sr::HUDCinema::Draw
struct Vec2 { float x, y; Vec2() {} Vec2(float a, float b) : x(a), y(b) {} };
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                  // 0x126deec
extern const float g_negOne;            // 0xf0df24
struct SpriteDef;
extern SpriteDef g_spriteDef;           // 0x1102150

struct Owner {
    char pad_0[0x474];
    Vec2 size;
    void EmitQuad(const Vec2* pos, const Vec2* size, const Vec4* color);   // 0x78bf50
};
struct Sprite {
    void Draw(const Vec2* pos, SpriteDef* d, const Vec4* color, int a, int b, Owner* o, float z);   // 0x789fc0
};

inline const Vec4& White() { static Vec4 v(1.0f, 1.0f, 1.0f, 1.0f); return v; }
template<class T> inline const T& Max(const T& a, const T& b) { return a > b ? a : b; }
inline float Lerp(float a, float b, float t) { return (1.0 - t) * a + t * b; }

namespace sr {
struct HUDElement {
    char pad_0[0xc];
    bool flag_0c;
    char pad_d[0xb];
    Owner* owner;
    Owner* GetOwner() const volatile { return owner; }
    void vf0F();                                    // 0x79cee0
    void ComputeLayoutX(Vec2* p);                   // 0x79d120
};
struct HUDCinema : HUDElement {
    char pad_1c[0xb4 - 0x1c];
    Sprite** sprites;       // +0xb4
    char pad_b8[0xc0 - 0xb8];
    Vec4 c0;                // +0xc0
    int pad_d0;
    int count;              // +0xd4
    float fadeIn;           // +0xd8
    float hold;             // +0xdc
    float gap;              // +0xe0
    float fadeOut;          // +0xe4
    int index;              // +0xe8
    int state;              // +0xec
    float timer;            // +0xf0
    int pad_f4;
    double last;            // +0xf8
    void vf0F();
};

// FUNCTION: 00908750
void HUDCinema::vf0F()
{
    HUDElement::vf0F();
    if (flag_0c) {
        float dt;
        if (last == 0.0)
            dt = 0.0f;
        else
            dt = (float)(g_clock->now - last);
        last = g_clock->now;
        if (timer > 0.0f) {
            timer -= dt;
            timer = timer < 0.0f ? 0.0f : timer;
        }
        Vec2 pos(0.0f, 0.0f);
        owner->EmitQuad(&pos, &owner->size, &c0);
        if (index >= 0) {
            Vec4 color = White();
            Vec4* res = 0;
            while (state != 5) {
                if (res) break;
                switch (state) {
                case 0:
                    state = 1;
                    timer = fadeIn;
                    break;
                case 1:
                    if (timer == 0.0f) {
                        state = 2;
                        timer = hold;
                    } else {
                        color.w = Lerp(1.0f, 0.0f, timer / fadeIn);
                        res = &color;
                    }
                    break;
                case 2:
                    if (timer == 0.0f) {
                        if (index < count) {
                            state = 3;
                            timer = gap;
                        } else {
                            state = 4;
                            timer = fadeOut;
                        }
                    } else {
                        res = &color;
                    }
                    break;
                case 3:
                    if (timer == 0.0f) {
                        index++;
                        state = 2;
                        timer = hold;
                    } else {
                        color.w = Lerp(0.0f, 1.0f, timer / fadeIn);
                        res = &color;
                    }
                    break;
                case 4:
                    if (timer == 0.0f) {
                        state = 5;
                        res = 0;
                    } else {
                        color.w = Lerp(0.0f, 1.0f, timer / fadeOut);
                        res = &color;
                    }
                    break;
                }
            }
            if (res) {
                ComputeLayoutX(&pos);
                sprites[index]->Draw(&pos, &g_spriteDef, res, 1, 1, owner, g_negOne);
                if (state == 3) {
                    res->w = 1.0 - res->w;
                    sprites[index + 1]->Draw(&pos, &g_spriteDef, res, 1, 1, GetOwner(), g_negOne);
                }
            }
        }
    }
}
}
