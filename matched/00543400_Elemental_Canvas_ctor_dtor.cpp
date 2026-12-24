// STATUS: MATCH
// DOES: [Rendering] Creates a canvas from the common object store.
// NAME: Elemental::Canvas::Create
void* operator new(unsigned int size, int pool);
void operator delete(void* p, int pool);
namespace Elemental {
extern void* g_canvasClass;

struct Base {
    virtual ~Base();
    int fields[2];
    Base(void* type) throw();
};
struct Drawable : Base {
    void* context;
    int mode;
    bool option, submitted;
    Drawable(void* type) : Base(type), option(true), submitted(true) {}
};
struct Canvas : Drawable {
    void* surface;
    Canvas() : Drawable(g_canvasClass) { surface = 0; mode = 0; }
    virtual ~Canvas();
};

// FUNCTION: 00543400
Canvas* Canvas_Create(int pool) {
    return new (pool) Canvas();
}
}
