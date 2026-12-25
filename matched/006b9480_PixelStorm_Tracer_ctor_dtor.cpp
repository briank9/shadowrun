// STATUS: MATCH
// NAME: PixelStorm::Tracer::~Tracer
// DOES: [Particles] Destroys an effect layer for the traces of bullets with its curves.
struct IObj { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void Release(); };
namespace PixelStorm {
struct Layer {
    char pad_4[0x4c];
    virtual ~Layer();
};
struct Tracer : Layer {
    char pad_50[0x5c - 0x50];
    IObj* m[10];     // +0x5c .. +0x80
    virtual ~Tracer();
};
// FUNCTION: 006b9480 ??1Tracer@PixelStorm@@UAE@XZ
Tracer::~Tracer() {
    m[0]->Release(); m[1]->Release(); m[2]->Release(); m[3]->Release(); m[4]->Release();
    m[5]->Release(); m[6]->Release(); m[7]->Release(); m[8]->Release(); m[9]->Release();
}
}
