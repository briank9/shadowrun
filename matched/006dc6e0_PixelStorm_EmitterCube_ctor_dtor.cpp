// STATUS: MATCH
// DOES: [Particles] Destroys the settings of an emitter in the shape of a box.
// NAME: PixelStorm::EmitterCube::~EmitterCube
namespace PixelStorm {

struct IRes {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release();
};

struct EmitterBase {
    virtual ~EmitterBase();       // 0x6dfef0
    char pad_4[0x44];
};

struct EmitterCube : EmitterBase {
    IRes* field_48;
    IRes* field_4c;
    IRes* field_50;
    IRes* field_54;
    IRes* field_58;
    IRes* field_5c;
    IRes* field_60;
    IRes* field_64;
    virtual ~EmitterCube();
};

// FUNCTION: 006dc6e0
EmitterCube::~EmitterCube()
{
    field_48->Release();
    field_4c->Release();
    field_50->Release();
    field_54->Release();
    field_58->Release();
    field_5c->Release();
    field_60->Release();
    field_64->Release();
}

}
