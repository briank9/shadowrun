// STATUS: MATCH
// DOES: [Magic] Saves the settings of the mission script action for magic.
// NAME: sr::Action_Magic::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
namespace gaia {
struct Action {
    char pad[0x58];
    void vf02(Stream&, Info*);
};
}
namespace sr {
struct MagicData { char bytes[0x2c]; };
extern void serialize(Stream&, MagicData*);
struct Action_Magic : gaia::Action {
    int a, b;
    MagicData data;
    int c;
    void vf02(Stream&, Info*);
};

// FUNCTION: 00826680
void Action_Magic::vf02(Stream& stream, Info* info) {
    Action::vf02(stream, info);
    if (info->version <= 0) {
        stream.transfer(&a, 4);
        stream.transfer(&b, 4);
        serialize(stream, &data);
        stream.transfer(&c, 4);
    }
}
}
