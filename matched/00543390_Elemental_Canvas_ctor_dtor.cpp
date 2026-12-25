// STATUS: MATCH
// NAME: Elemental::Canvas::~Canvas
// DOES: [Rendering] Destroys a drawing area with the object at offset 0x18.
namespace Elemental {
struct Base {
    virtual void Draw();
    char reserved[0x14];
    ~Base();
};
struct Resource { virtual ~Resource(); };
struct Canvas : Base {
    Resource* resource;
    ~Canvas();
};

// FUNCTION: 00543390
Canvas::~Canvas() {
    delete resource;
}
}
