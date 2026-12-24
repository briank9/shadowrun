// STATUS: MATCH
// DOES: [Particles] Moves a particle by the colours of a picture, which stand for directions.
// NAME: PixelStorm::Image::MoveParticle
struct V3 { float x,y,z; V3(){} V3(float a,float b,float c):x(a),y(b),z(c){} V3(const V3& o):x(o.x),y(o.y),z(o.z){}
  V3& operator=(const V3& o){ x=o.x; y=o.y; z=o.z; return *this; } };
struct Part { float x; char pad_4[0x34]; float t; };   // +0x38
namespace PixelStorm {
struct Base { void vf0E(Part* p, int a2, int a3, float* acc, float* out, bool init, float s, int a8); };
struct Image : Base {
    char pad_0[0x60];
    float scale;            // +0x60
    int width;              // +0x64
    int height;             // +0x68
    int row;                // +0x6c
    float bias;             // +0x70
    unsigned char* pixels;  // +0x74
    void vf0E(Part* p, int a2, int a3, float* acc, float* out, bool init, float s, int a8);
};
// FUNCTION: 006e6ba0
void Image::vf0E(Part* p, int a2, int a3, float* acc, float* out, bool init, float s, int a8)
{
    if (init) {
        row = (int)p->t % height * width * 4 + 1;
    }
    Base::vf0E(p, a2, a3, acc, out, init, s, a8);
    V3 a(*(V3*)acc);
    float k = scale * s;
    int i = row + (int)(width * p->x) * 4;
    V3 c((pixels[i] - bias) * k, (pixels[i + 1] - bias) * k, (pixels[i + 2] - bias) * k);
    *(V3*)acc = V3(c.x + a.x, c.y + a.y, c.z + a.z);
    *(V3*)out = c;
}
}
