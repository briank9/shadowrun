// STATUS: MATCH
// DOES: [Particles] Creates the settings of a tracer.
// NAME: PixelStorm::Tracer::Tracer
namespace PixelStorm {
struct Layer {
    Layer(int);
    virtual ~Layer();
    char pad04[0x44];
};

struct Resource {
    unsigned low, high;
    Resource() : low(0), high(0) {}
};

struct IObj;
struct Tracer : Layer {
    unsigned resourceId;
    int field4c;
    Resource resource;
    bool flag;
    IObj* objects[10];

    Tracer(int arg);
    virtual ~Tracer();
};

// FUNCTION: 006b9580
Tracer::Tracer(int arg) : Layer(arg), resourceId(0), flag(false) {
    for (int i = 0; i < 10; ++i)
        objects[i] = 0;
}
}
