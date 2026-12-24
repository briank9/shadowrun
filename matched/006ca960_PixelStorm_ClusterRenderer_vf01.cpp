// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing particles that each carry an effect of their own.
// NAME: PixelStorm::ClusterRenderer::Load
namespace PixelStorm {
struct Key {
    unsigned id;
    Key(unsigned, unsigned);
};
struct Context { int reserved[3], depth; };
extern unsigned table, objectType;
extern void* CreateObject(void*, Context*, unsigned, unsigned);
struct Handle { void Assign(void*); };
struct Renderer {
    char reserved[0x50];
    char a, b, c;
    char padding[0x37];
    void vf01(void*, const Key&, Context*);
};
struct ClusterRenderer : Renderer {
    char mode;
    char extra[5];
    Handle handle;
    void vf01(void*, unsigned, Context*);
};

// FUNCTION: 006ca960
void ClusterRenderer::vf01(void* input, unsigned id, Context* context) {
    Renderer::vf01(input, Key(id, table), context);
    if (context->depth <= 0) {
        mode = 4;
        a = 0;
        c = 0;
        b = 0;
        handle.Assign(CreateObject(input, context, 4, objectType));
    }
}
}
