// STATUS: MATCH
// DOES: [Particles] Prepares a running tracer.
// NAME: PixelStorm::TracerInstance::Init
namespace PixelStorm {
struct Vec3 { float x, y, z; };
struct Transform { Vec3 first, second; };
struct Source {
    char reserved[0x90];
    Transform transform;
};
struct LayerInstance {
    char reserved[0xe0];
    Source* source;
    char padding[0x94];
    void vf1A(void*, void*, void*);
};
struct TracerInstance : LayerInstance {
    Vec3 position;
    Transform* vf1A(void*, void*, void*);
};

// FUNCTION: 006b7320
Transform* TracerInstance::vf1A(void* a, void* b, void* c) {
    LayerInstance::vf1A(a, b, c);
    Transform* t = &source->transform;
    __declspec(align(16)) Vec3 v = { t->second.x, t->second.y, t->second.z };
    position.x = v.x;
    position.y = v.y;
    position.z = v.z;
    return t;
}
}
