// STATUS: MATCH
struct Effect {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void Release();
};
namespace PixelStorm {
struct Base {
    char pad[0x5c];
    virtual ~Base();
};
struct Accelerated : Base {
    Effect* first;
    Effect* second;
    Effect* third;
    virtual ~Accelerated();
};

// FUNCTION: 006e8e10
Accelerated::~Accelerated() {
    first->Release();
    second->Release();
    third->Release();
}
}
