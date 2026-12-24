// STATUS: MATCH
// DOES: [Effects] Creates settings for the marks on the screen that show from where a hit came.
// NAME: PixelStorm::DirectionalHitTemplate::DirectionalHitTemplate
namespace PixelStorm {

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

inline const V4& DefA() { static V4 v(1.0f, 0.0f, 0.0f, 1.0f); return v; }
inline const V4& DefB() { static V4 v(1.0f, 0.0f, 0.0f, 1.0f); return v; }

struct HitTemplate {
    char pad_4[0x3c];
    HitTemplate(int a);
    virtual void vf0();
};

struct DirectionalHitTemplate : HitTemplate {
    V4 field_40;
    float field_50;
    float field_54;
    int pad_58[2];
    V4 field_60;
    DirectionalHitTemplate(int a);
    virtual void vf0();
};

// FUNCTION: 006bf0c0
DirectionalHitTemplate::DirectionalHitTemplate(int a) : HitTemplate(a)
{
    field_40 = DefA();
    field_50 = 1.0f;
    field_54 = 1.2f;
    field_60 = DefB();
}

}
