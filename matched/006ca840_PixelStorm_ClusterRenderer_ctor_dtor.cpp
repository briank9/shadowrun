// STATUS: MATCH
// NAME: PixelStorm::ClusterRenderer::~ClusterRenderer
// DOES: [Particles] Destroys the drawer that shows a cluster of effects.
namespace PixelStorm {
struct Renderer {
    virtual void Execute();
    char reserved[0x8c];
    ~Renderer();
};
struct TableRef { ~TableRef(); };
struct ClusterRenderer : Renderer {
    TableRef table;
    ~ClusterRenderer();
};

// FUNCTION: 006ca840
ClusterRenderer::~ClusterRenderer() {
}
}
