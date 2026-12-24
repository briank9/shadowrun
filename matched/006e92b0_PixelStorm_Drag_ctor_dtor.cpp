// STATUS: MATCH
// DOES: [Particles] Destroys the settings of a movement in which the air slows particles down or carries them along.
// NAME: PixelStorm::Drag::~Drag
namespace PixelStorm {
struct Component {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release();
};

struct Base {
    virtual ~Base();
    char pad[0x5c];
};
struct Drag : Base {
    Component* fields[4];
    ~Drag();
};

// FUNCTION: 006e92b0
Drag::~Drag()
{
    fields[0]->Release();
    fields[1]->Release();
    fields[2]->Release();
    fields[3]->Release();
}
}
