// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing particles that are projected onto surfaces.
// NAME: PixelStorm::ProjectionRenderer::Load
namespace PixelStorm {
struct Context {
    int pad[3];
    int count;
};

struct Finder {
    unsigned FindIndexBinary(void*, unsigned);
};

extern unsigned g_key;
extern void* g_factory;
void* ClassFactory_CreateObject(void*, Context*, void*);

struct BillboardRenderer {
    char pad[0xa8];
    void vf01(void*, unsigned, Context*);
};

struct ProjectionRenderer : BillboardRenderer {
    void* object;
    void vf01(void* owner, void* table, Context* context);
};

// FUNCTION: 006c7080
void ProjectionRenderer::vf01(void* owner, void* table, Context* context)
{
    Finder finder;
    BillboardRenderer::vf01(owner, finder.FindIndexBinary(table, g_key), context);
    if (context->count <= 0)
        object = ClassFactory_CreateObject(owner, context, g_factory);
}
}
