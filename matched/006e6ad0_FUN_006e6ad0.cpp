// STATUS: MATCH (extern vtable symbol instead of literal vptr)
// DOES: [Particles] Creates the settings of a force on particles that is read from a picture.
// NAME: PixelStorm::Image::Image
extern char g_vt_f4168c;
struct Base6e6ad0 { void Fn6eaf90(int a); };
struct Obj6e6ad0 : Base6e6ad0 {
    void* vptr;           // +0x00
    char pad_4[0x60 - 4];
    float f60;            // +0x60
    int f64;              // +0x64
    int f68;              // +0x68
    int f6c;              // +0x6c
    char pad_70[4];
    int f74;              // +0x74
    int f78;              // +0x78
    Obj6e6ad0* Fn6e6ad0(int a);
};

// FUNCTION: 006e6ad0
Obj6e6ad0* Obj6e6ad0::Fn6e6ad0(int a) {
    Fn6eaf90(a);
    float z = 0.0f;
    int zi = 0;
    f64 = zi;
    f68 = zi;
    f74 = zi;
    f78 = zi;
    vptr = (void*)&g_vt_f4168c;
    f60 = z;
    f6c = -1;
    return this;
}
