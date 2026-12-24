// STATUS: MATCH
// DOES: [Particles] Saves the settings of a particle layer.
// NAME: PixelStorm::ParticleSystem::Save
namespace PixelStorm {
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Stream* Put(void* p, int n);
};
struct Info {
    char pad_0[0xc];
    int version;
};
struct Layer {
    char pad_0[0x48];
    void vf02(Stream* stream, Info* info);
};
struct Range { void Serialize(Stream*, Info*); };
struct Handle { unsigned value; Range* Lookup(); };
struct ParticleSystem : Layer {
    Handle handle;
    unsigned a, b;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 006b9b50
void ParticleSystem::vf02(Stream* stream, Info* info)
{
    Layer::vf02(stream, info);
    if (info->version <= 0) {
        Range* range = handle.Lookup();
        range->Serialize(stream, info);
        stream->Put(&a, 4);
        stream->Put(&b, 4);
    }
}
}
