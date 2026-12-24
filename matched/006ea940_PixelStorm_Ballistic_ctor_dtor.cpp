// STATUS: MATCH
// DOES: [Particles] Creates the settings of a movement with speeding up and air resistance.
// NAME: PixelStorm::Ballistic::Ballistic
namespace PixelStorm {
struct BallisticBase {
    virtual void f0() throw();
    BallisticBase(int p) throw();
};

struct Ballistic : BallisticBase {
    Ballistic(int p) throw();
    virtual void f0() throw();
    char pad_4[0x5c];
    void* f60;
    void* f64;
    void* f68;
    void* f6c;
    void* f70;
    void* f74;
    void* f78;
};
}

// FUNCTION: 006ea940
PixelStorm::Ballistic::Ballistic(int p) throw()
    : BallisticBase(p)
{
    f60 = 0;
    f64 = 0;
    f68 = 0;
    f6c = 0;
    f70 = 0;
    f74 = 0;
    f78 = 0;
}
