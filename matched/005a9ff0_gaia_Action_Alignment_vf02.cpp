// STATUS: MATCH
// DOES: [Teams] Saves the settings of the mission script action that changes teams.
// NAME: gaia::Action_Alignment::Save
struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void Write(const void*, int);
};
struct Context { int pad[3], version; };
namespace gaia {
struct Action {
    char pad[0x58];
    void vf02(Stream*, Context*);
};
struct Action_Alignment : Action {
    int field58, field5c, field60, field64;
    void vf02(Stream*, Context*);
};

// FUNCTION: 005a9ff0
void Action_Alignment::vf02(Stream* stream, Context* context)
{
    Action::vf02(stream, context);
    if (context->version <= 0) {
        stream->Write(&field58, 4);
        stream->Write(&field60, 4);
        stream->Write(&field5c, 4);
        stream->Write(&field64, 4);
    }
}
}
