// STATUS: MATCH
// DOES: [Rendering] Draws the points that were put into the shared vertex buffer.
// NAME: PC::RasterizerPC9::DrawDynamicVertices
struct VertexBuffer {
    virtual void f0();
    virtual void Prepare();
    void* data;
};

struct Rasterizer {
#define VF4(n) virtual void f##n##a(); virtual void f##n##b(); virtual void f##n##c(); virtual void f##n##d();
    VF4(0) VF4(1) VF4(2) VF4(3) VF4(4)
    VF4(5) VF4(6) VF4(7) VF4(8)
#undef VF4
    virtual void f36(); virtual void f37();
    virtual void SetStream(int index, void* data, unsigned vertexStride);
    virtual void Draw(int mode, unsigned first, unsigned primitiveCount);

    char pad[0x70 - 4];
    VertexBuffer* buffer;
    unsigned char stride;
    unsigned short start;
    unsigned short vertices;
    int mode;

    int ComputeCountByMode();
};

// FUNCTION: 006788e0
int Rasterizer::ComputeCountByMode()
{
    buffer->Prepare();
    SetStream(0, buffer->data, stride);
    int count;
    switch (mode) {
    case 1: count = vertices; break;
    case 2: count = vertices >> 1; break;
    case 3: count = vertices - 1; break;
    case 4: count = vertices / 3; break;
    case 5:
    case 6: count = vertices - 2; break;
    default: count = 0; break;
    }
    Draw(mode, start, count);
    return 0;
}
