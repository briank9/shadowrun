// STATUS: MATCH
// DOES: [Particles] Creates the settings of an emitter that leaves a trail of particles.
// NAME: PixelStorm::Trail::Trail
namespace PixelStorm {
struct TrailBase {
    virtual void f0() throw();
    TrailBase(int p) throw();
};

struct Trail : TrailBase {
    Trail(int p) throw();
    virtual void f0() throw();
    char pad_4[0x44];
    void* f48;
    void* f4c;
    void* f50;
    void* f54;
    void* f58;
    void* f5c;
    void* f60;
};
}

// FUNCTION: 006db2a0
PixelStorm::Trail::Trail(int p) throw()
    : TrailBase(p)
{
    f48 = 0;
    f4c = 0;
    f50 = 0;
    f54 = 0;
    f58 = 0;
    f5c = 0;
    f60 = 0;
}
