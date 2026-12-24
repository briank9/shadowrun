// STATUS: MATCH
// DOES: [Effects] Destroys a running projected particle effect.
// NAME: sr::ProjectedParticleSystemInstance::~ProjectedParticleSystemInstance
namespace PixelStorm {
struct LayerInstance {
    virtual ~LayerInstance();
    char reserved[0x11c];
};
}
namespace sr {
struct Ref { int index; ~Ref(); };
struct Object {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
struct ProjectedParticleSystemInstance : PixelStorm::LayerInstance {
    Ref ref;
    Object* object;
    virtual ~ProjectedParticleSystemInstance();
};

// FUNCTION: 007f60d0
ProjectedParticleSystemInstance::~ProjectedParticleSystemInstance() {
    object->Release();
}
}
