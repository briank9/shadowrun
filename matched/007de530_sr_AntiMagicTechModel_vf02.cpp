// STATUS: MATCH
// DOES: [Magic] Saves the settings of the anti-magic tech (number 18).
// NAME: sr::AntiMagicTech::Model::Save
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
struct AntiMagicTechModel : TechModel {
    unsigned a[2];
    unsigned b;
    unsigned c;
    void vf02(Stream&, Info*);
};

// FUNCTION: 007de530
void AntiMagicTechModel::vf02(Stream& stream, Info* info) {
    TechModel::vf02(stream, info);
    if (info->version <= 0) {
        stream.transfer(&a, 8);
        stream.transfer(&b, 4);
        stream.transfer(&c, 4);
    }
}
}
