// STATUS: MATCH
// DOES: [Economy] Saves the settings of the mission script action for the buy screen.
// NAME: sr::Action_BuyMenu::Save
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
    char pad_0[0x58];
    void vf02(Stream* stream, Info* info);
};
struct Action_BuyMenu : Base {
    unsigned a, b, c;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 00824400
void Action_BuyMenu::vf02(Stream* stream, Info* info)
{
    Base::vf02(stream, info);
    if (info->version <= 0) {
        stream->Put(&a, 4);
        stream->Put(&b, 4);
        stream->Put(&c, 4);
    }
}
}
