// STATUS: MATCH
// DOES: [Network] Reads or writes one mark for each tech item of a character, depending on the kind of the message.
struct Stream {
    int pad, mode;
    void ReadBool(bool&);
    void AppendBit(bool&);
};
struct Context {
    char pad[0x64];
    int index;
};
namespace sr {
struct TechUpdate {
    char pad[0x278];
    bool bits[0x3c4 - 0x278];
    int counts[1];
    void vf08(Stream*, Context*);
};

// FUNCTION: 009835b0
void TechUpdate::vf08(Stream* stream, Context* context)
{
    for (int i = 0; i < counts[context->index]; ++i) {
        if (stream->mode == 2)
            stream->ReadBool(bits[i]);
        else
            stream->AppendBit(bits[i]);
    }
}
}
