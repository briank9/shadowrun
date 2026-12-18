// FUNCTION: 006f7ed0
// COMPILER: 1400
// FLAGS: /O2 /Gy /arch:SSE2

struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; };

struct Viewport {
    unsigned char pad[0x18];
    float width;
    float height;

    void ScreenToNDC(Vec3* out, const Vec2* in);
};

void Viewport::ScreenToNDC(Vec3* out, const Vec2* in) {
    out->x = (float)(((double)in->x - 0.5) / ((double)width * 0.5) - 1.0);
    out->y = (float)(((double)height - ((double)in->y - 0.5)) / ((double)height * 0.5) - 1.0);
    out->z = 1.0f;
}
