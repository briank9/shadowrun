// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Creates an object of class PixelStorm::Image, which arranges particles as a picture.
// NAME: PixelStorm::Image::Create
inline void* operator new(unsigned, void* p) { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_arg;
struct Base {
    char pad_4[0x5c];
    Base(int x);
    virtual ~Base();
};
struct P { void* d; int c; P() : d(0), c(0) {} };
struct D : Base {
    float f60;
    void* d64; int c68;
    int f6c;
    int pad_70;
    void* d74; int c78;
    int pad_7c;
    D() : Base(g_arg), f60(0.0f), d64(0), c68(0), f6c(-1), d74(0), c78(0) {}
};
// FUNCTION: 006e6b10
Base* Create(int tag) {
    void* p = Alloc(sizeof(D), tag);
    return p ? new (p) D : 0;
}
