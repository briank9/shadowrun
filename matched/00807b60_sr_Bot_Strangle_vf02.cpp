// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "cast Strangle".
// NAME: sr::Bot_Strangle::Save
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
struct Base {
    char pad[0x40];
    void vf02(Stream*, Info*);
};
struct Bot_Strangle : Base {
    bool enabled;
    int a, b, c;
    float vector[4];
    void vf02(Stream*, Info*);
};

// FUNCTION: 00807b60
void Bot_Strangle::vf02(Stream* stream, Info* info) {
    Base::vf02(stream, info);
    if (info->version > 0) return;
    stream->transfer(&enabled, 1);
    stream->transfer(&a, 4);
    stream->transfer(vector, 16);
    stream->transfer(&b, 4);
    stream->transfer(&c, 4);
}
}
