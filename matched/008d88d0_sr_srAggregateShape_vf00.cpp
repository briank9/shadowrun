// STATUS: MATCH
// DOES: [Physics] Deleting destructor of a shape for debris: frees its two lists and the object itself if asked.
namespace sr {
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();
struct Buffer {
    void* data;
    unsigned count;
    ~Buffer() { if (data) Free(data, g_allocator); }
};
struct Shape {
    virtual ~Shape();
    char pad[0x16c];
    static void operator delete(void* p) { Free(p, g_allocator); }
};
struct srAggregateShape : Shape {
    Buffer first, second;
    virtual ~srAggregateShape();
};

// FUNCTION: 008d88d0
srAggregateShape::~srAggregateShape() {}
}
