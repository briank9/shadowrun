// STATUS: MATCH
// DOES: [Particles] Saves the settings for drawing particles that give light.
// NAME: PixelStorm::LightRenderer::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& Serialize(void* ptr, int size);
};
struct Info {
    char pad[0xc];
    int version;
};
namespace PixelStorm {
struct Base {
    void vf02(Stream* stream, Info* info);
};
struct Light {
    void Serialize(Stream* stream, Info* info);
};
struct LightRenderer : Base {
    char pad[0x90];
    bool enabled;
    Light* light;
    int field98;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 006c7b60
void LightRenderer::vf02(Stream* stream, Info* info) {
    Base::vf02(stream, info);
    if (info->version <= 0) {
        stream->Serialize(&enabled, 1);
        light->Serialize(stream, info);
        stream->Serialize(&field98, 4);
    }
}
}
