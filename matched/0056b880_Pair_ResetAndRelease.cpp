// STATUS: MATCH
// DOES: [Rendering] Destroys the mixer that changes the brightness settings of a camera smoothly.
// NAME: TonemapMixer::~TonemapMixer
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    char pad_4[0x1a4 - 4];
    int f1a4;
};

struct TableRef {
    int h;
    ~TableRef();
};

struct Pair {
    Target* a;     // +0
    Target* b;     // +4
    TableRef ra;   // +8
    TableRef rb;   // +0xc
    ~Pair();
};

// FUNCTION: 0056b880
Pair::~Pair()
{
    a->f1a4 = 0;
    b->f1a4 = 0;
    a->v07();
    b->v07();
}
