// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Draws the inside of a figure, as a fan or as a list of triangles, and counts it for the statistics.
// NAME: XuiFigureMesh_DrawFill
struct Device {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21();
    virtual int __stdcall draw(int, unsigned, void*, int);
    virtual int __stdcall drawIndexed(int, int, unsigned, unsigned, void*, int, void*, int);
};
struct Context {
    Device* device;
    char pad[0xdc];
    unsigned vertices, indices, draws;
};
struct Stream {
    int reserved;
    void* data;
    unsigned indexCount;
    void* indices;
    char pad[0x14];
    unsigned vertexCount;
    int submit(Context*);
};

// FUNCTION: 00ba4311
int Stream::submit(Context* context) {
    if (!data)
        return 0;
    unsigned i = indexCount;
    context->vertices += vertexCount;
    context->indices += i;
    ++context->draws;
    Device* device = context->device;
    if (!indices)
        return device->draw(6, vertexCount, data, 8);
    return device->drawIndexed(4, 0, indexCount, vertexCount, indices, 101, data, 8);
}
