// STATUS: MATCH
// DOES: [Particles] Destroys the settings of an emitter that throws particles in all directions.
// NAME: PixelStorm::Explosion::~Explosion
namespace PixelStorm {
struct Component {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release();
};

struct Base {
    virtual ~Base();
    char pad[0x44];
};
struct Explosion : Base {
    Component* fields[4];
    ~Explosion();
};

// FUNCTION: 006df150
Explosion::~Explosion()
{
    fields[0]->Release();
    fields[1]->Release();
    fields[2]->Release();
    fields[3]->Release();
}
}
