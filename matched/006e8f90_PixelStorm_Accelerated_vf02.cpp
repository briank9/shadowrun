// STATUS: MATCH
// DOES: [Particles] Saves the settings of a movement in which particles speed up in a direction.
// NAME: PixelStorm::Accelerated::Save
namespace PixelStorm {

struct Hdr {
    char pad_0[0xc];
    int f0c;
};

struct Sub {
    void Write(void* s, Hdr* h);
};

struct Accelerated {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(void* s, Hdr* h);

    void SerializeHeaderFields(void* s, Hdr* h);

    char pad_0[0x5c];
    Sub* f60;
    Sub* f64;
    Sub* f68;
};

// FUNCTION: 006e8f90
void Accelerated::vf02(void* s, Hdr* h) {
    SerializeHeaderFields(s, h);
    if (h->f0c <= 0) {
        f60->Write(s, h);
        f64->Write(s, h);
        f68->Write(s, h);
    }
}

}  // namespace PixelStorm
