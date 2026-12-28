// STATUS: MATCH
// DOES: [Effects] Creates the running copy of one layer of an effect.
// NAME: PixelStorm::LayerInstance::LayerInstance
// FUNCTION: 006b8da0
struct Base {
    Base(void* a);
    virtual void v0();
    unsigned char pad[0xe0];
};
struct LayerInstance : public Base {
    int fE4;
    LayerInstance(void* a);
};
LayerInstance::LayerInstance(void* a) : Base(a), fE4(0) {}
