// STATUS: MATCH
// DOES: [Magic] Saves the settings of the hearing tech (number 15).
// NAME: sr::Hearing::Model::Save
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
struct HearingModel : TechModel {
    unsigned a;
    unsigned b[3];
    unsigned c;
    void vf02(Stream&, Info*);
};

// FUNCTION: 007e0780
void HearingModel::vf02(Stream& stream, Info* info) {
    TechModel::vf02(stream, info);
    if (info->version <= 0) {
        stream.transfer(&a, 4);
        stream.transfer(&b, 12);
        stream.transfer(&c, 4);
    }
}
}
