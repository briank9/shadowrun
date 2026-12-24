// STATUS: MATCH
// DOES: [UI] Works out size and place of a picture frame that is stretched in one direction by its present value.
// NAME: Elemental::ScrollFramePrimitive::GetPlace
extern const float g_zero;
extern const float g_one;

struct __declspec(align(16)) Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Row {
    float x, y, z;
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Mat43 {
    Row r0, r1, r2, t;
    __forceinline void Set(float z, float o) {
        r0.Set(o, z, z);
        r1.Set(z, o, z);
        r2.Set(z, z, o);
        t.Set(z, z, z);
    }
    __forceinline void Scale(float a, float b) { r0.x = a; r1.y = b; }
    __forceinline void Scale2(float b, float a) { r0.x = a; r1.y = b; }
    __forceinline void Identity() { Set(g_zero, g_one); }
};

namespace Elemental {
struct ScrollFramePrimitive {
    virtual void v00();
    char pad_4[0x150 - 4];
    int mode;           // 0x150
    int type;           // 0x154
    float f158;
    float f15c;
    float f160;
    float f164;
    float f168;
    __forceinline float Clamped() { return f15c < 0.0f ? 0.0f : (float)((double)f158 * f15c); }
    void vf1D(Mat43* out);
};

// FUNCTION: 00575af0
void ScrollFramePrimitive::vf1D(Mat43* out)
{
    float width = 0.0f;
    float height = width;
    switch (mode) {
    case 0:
        switch (type) {
        case 2:
            width = f168;
            height = (float)((double)f15c * f158);
            break;
        case 3:
        case 4:
            height = Clamped();
            width = f168;
            break;
        }
        break;
    case 1:
        switch (type) {
        case 0:
        case 1:
            width = Clamped();
            height = f168;
            break;
        case 2:
            width = (float)((double)f15c * f158);
            height = f168;
            break;
        }
        break;
    }
    out->Identity();
    out->Scale(width, height);
    Vec3 t(f160, f164, 0.0f);
    out->t.Set(t.x, t.y, t.z);
}
}
