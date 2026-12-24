// STATUS: MATCH
// DOES: [Magic] Saves the settings of the gecko tech (number 10), for holding on to walls.
// NAME: sr::Gecko::Model::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
namespace sr {
struct TechModel {
    char pad[0xb8];
    void vf02(Stream&, Info*);
};
struct GeckoModel : TechModel {
    unsigned a[3];
    unsigned b[3];
    unsigned c;
    void vf02(Stream&, Info*);
};

// FUNCTION: 007e2c40
void GeckoModel::vf02(Stream& stream, Info* info) {
    TechModel::vf02(stream, info);
    if (info->version <= 0) {
        stream.transfer(&a, 12);
        stream.transfer(&b, 12);
        stream.transfer(&c, 4);
    }
}
}
