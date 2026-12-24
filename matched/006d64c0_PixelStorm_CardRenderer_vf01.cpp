// STATUS: MATCH twin of 006c7080
// DOES: [Particles] Loads the settings for drawing particles that are flat pictures (cards).
// NAME: PixelStorm::CardRenderer::Load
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

struct CardRenderer : BillboardRenderer {
    void* object;
    void vf01(void* owner, void* table, Context* context);
};

// FUNCTION: 006d64c0
void CardRenderer::vf01(void* owner, void* table, Context* context)
{
    Finder finder;
    BillboardRenderer::vf01(owner, finder.FindIndexBinary(table, g_key), context);
    if (context->count <= 0)
        object = ClassFactory_CreateObject(owner, context, g_factory);
}
}
