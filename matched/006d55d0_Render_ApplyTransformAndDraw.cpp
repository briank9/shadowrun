// STATUS: MATCH
// DOES: [Particles] Turns one ring of a trail toward the viewer when needed and has it written.
// NAME: PixelStorm::TubeRenderer::AddRing
struct Vec3 {
    float x, y, z;
};

struct __declspec(align(16)) Frame {
    float m[9];
    Vec3 pos;
    Frame() {}
    Frame(const Frame& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4];
        m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
        pos.x = o.pos.x; pos.y = o.pos.y; pos.z = o.pos.z;
    }
    void BuildOrthonormalFrame(const Vec3* axis, int a, int b, int c);   // 0x5294e0
    void BuildOrthonormal(const Vec3* axis, const void* up, int a, int b); // 0x6c9290
};

struct Renderer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Draw(int a, float b, int c, int d, int e, const Frame* f);
    char pad_4[0x4f];
    bool f53;
    bool f54;
    void ApplyTransformAndDraw(int a, const Vec3* pt, const void* up, const Frame* src, float b, int c, int d, int e);
};

// FUNCTION: 006d55d0
void Renderer::ApplyTransformAndDraw(int a, const Vec3* pt, const void* up, const Frame* src, float b, int c, int d, int e)
{
    int mode = (f53 ? 2 : 0) + (f54 != 0);
    if (mode == 0) { Draw(a, b, c, d, e, src); return; }
    {
        Frame f(*src);
        Vec3 dir;
        dir.x = pt->x - f.pos.x;
        dir.y = pt->y - f.pos.y;
        dir.z = pt->z - f.pos.z;
        switch (mode) {
        case 1: f.BuildOrthonormalFrame(&dir, 2, 1, -1); break;
        case 2: f.BuildOrthonormalFrame(&dir, 2, 0, -1); break;
        case 3: f.BuildOrthonormal(&dir, up, 2, 1); break;
        }
        Draw(a, b, c, d, e, &f);
    }
}
