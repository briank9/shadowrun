// STATUS: MATCH
// NAME: PixelStorm::CardRenderer::~CardRenderer
// DOES: [Particles] Destroys the drawer for particle cards with its curve.
namespace PixelStorm {
struct BillboardRenderer {
    virtual void Draw();
    char reserved[0xa4];
    ~BillboardRenderer();
};
struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release();
};
struct CardRenderer : BillboardRenderer {
    Resource* resource;
    ~CardRenderer();
};

// FUNCTION: 006d63d0
CardRenderer::~CardRenderer() {
    if (resource)
        resource->Release();
}
}
