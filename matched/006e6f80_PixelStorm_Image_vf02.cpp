// STATUS: MATCH
// DOES: [Particles] Saves the settings of a force on particles that is read from a picture.
// NAME: PixelStorm::Image::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Stream& Io(void* p, int n);
    template<class T> Stream& operator<<(T& x) { return Io(&x, sizeof(T)); }
};
struct Ver { int a, b, c; int ver; };
void __stdcall Class_SerializeHeaderFields(Stream* s, Ver* v);
struct Image {
    char pad_0[0x60];
    int f60;
    int width;
    int height;
    int pad_6c[2];
    unsigned char* pixels;
    void vf02(Stream* s, Ver* v);
};
// FUNCTION: 006e6f80
void Image::vf02(Stream* s, Ver* v) {
    Class_SerializeHeaderFields(s, v);
    if (v->ver > 0) return;
    *s << f60 << width << height;
    for (int i = 0; i < height * width * 4; i += 4) {
        *s << pixels[i + 3] << pixels[i + 2] << pixels[i + 1] << pixels[i];
    }
}
