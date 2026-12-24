// STATUS: MATCH
// DOES: [Effects] Saves settings for the push of the camera.
// NAME: PixelStorm::CameraSpringTemplate::Save
namespace PixelStorm {
struct Context {
    int reserved[3];
    int depth;
};
struct Resource {
    char reserved[12];
    void VisitBase(void*, Context*);
    void Visit(void*, Context*);
};
struct SpringRef { int handle; Resource* Get(); };
struct CameraRef { int handle; Resource* Get(); };
struct CameraSpringTemplate : Resource {
    SpringRef spring;
    CameraRef camera;
    void vf02(void*, Context*);
};

// FUNCTION: 006bef50
void CameraSpringTemplate::vf02(void* visitor, Context* context) {
    VisitBase(visitor, context);
    if (context->depth <= 0) {
        Resource* first = spring.Get();
        Resource* second = camera.Get();
        if (first)
            first->Visit(visitor, context);
        if (second)
            second->Visit(visitor, context);
    }
}
}
