// STATUS: MATCH
// DOES: [Camera] Saves the settings of the mission script action for cut scenes.
// NAME: sr::Action_Cinema::Save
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
struct Action {
    char pad_0[0x58];
    void vf02(Stream* stream, Info* info);
};
struct WString { wchar_t* s; };
void ArchiveWriteWString(Stream*, WString*);
struct Action_Cinema : Action {
    WString name;
    char pad_5c[0x84 - 0x5c];
    int a, b;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 0082ecb0
void Action_Cinema::vf02(Stream* stream, Info* info)
{
    Action::vf02(stream, info);
    if (info->version <= 0) {
        stream->Put(&a, 4);
        ArchiveWriteWString(stream, &name);
        stream->Put(&b, 4);
    }
}
}
