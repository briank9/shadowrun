// STATUS: MATCH
// DOES: [Particles] Saves the settings of a prepared particle layer.
// NAME: PixelStorm::BakedModule::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream& Write(const void*, int);
};
struct Desc { char pad[12]; int count; };
namespace PixelStorm {
struct Module {
    char pad[0x48];
    void vf02(Stream*, Desc*);
};
struct BakedModule : Module {
    int value;
    char a, b, c, d;
    char pad2[8];
    unsigned __int64 id;
    unsigned short flags;
    void vf02(Stream*, Desc*);
};

// FUNCTION: 006b9220
void BakedModule::vf02(Stream* s, Desc* desc)
{
    Module::vf02(s, desc);
    if (desc->count <= 0) {
        s->Write(&id, 8);
        s->Write(&value, 4).Write(&a, 1).Write(&d, 1);
        s->Write(&flags, 2);
    }
}
}
