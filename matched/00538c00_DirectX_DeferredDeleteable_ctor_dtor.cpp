// STATUS: MATCH
// DOES: [Rendering] Destroys a fixed vertex buffer.
// NAME: DirectX::StaticVB::~StaticVB
namespace DirectX {
struct Device {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4

    virtual void Release(void*);
};
extern Device* device;
struct DeferredDeleteable {
    virtual void Destroy();
    ~DeferredDeleteable() {}
};
struct StaticVB : DeferredDeleteable {
    void* buffer;
    ~StaticVB();
};

// FUNCTION: 00538c00
StaticVB::~StaticVB() {
    if (buffer)
        device->Release(buffer);
}
}
