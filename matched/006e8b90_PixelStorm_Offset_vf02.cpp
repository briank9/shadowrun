// STATUS: MATCH
// NAME: PixelStorm::Offset::Save
// DOES: [Particles] Saves the physics part; writes the object at offset 0x60 too when the version is 0 or less; virtual function 2 of PixelStorm::Offset.
struct OffArg {
    char pad_0[0xc];
    int n;
};
struct OffInner {
    void Run(void* a, OffArg* b);
};
struct OffOwner {
    void Pre(void* a, OffArg* b);
    char pad_0[0x60];
    OffInner* sub;
    void vf02(void* a, OffArg* b);
};

// FUNCTION: 006e8b90
void OffOwner::vf02(void* a, OffArg* b) {
    Pre(a, b);
    if (b->n <= 0) {
        sub->Run(a, b);
    }
}
