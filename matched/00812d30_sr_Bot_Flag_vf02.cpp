// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "go for the artifact".
// NAME: sr::Bot_Flag::Save
namespace sr {
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Stream* Put(void* p, int n);
};
struct Info {
    char pad_0[0xc];
    int version;
};
struct Base {
    char pad_0[0x44];
    void vf02(Stream* stream, Info* info);
};
struct Bot_Flag : Base {
    unsigned a, b;
    unsigned c[4];
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 00812d30
void Bot_Flag::vf02(Stream* stream, Info* info)
{
    Base::vf02(stream, info);
    if (info->version <= 0) {
        stream->Put(c, 16);
        stream->Put(&b, 4);
        stream->Put(&a, 4);
    }
}
}
