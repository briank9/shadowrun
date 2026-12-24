// STATUS: MATCH
// DOES: [Input] Saves a control layout.
// NAME: sr::ControllerProfile::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void*, int);
};
struct Context {
    int reserved[3];
    int depth;
};
extern void WritePairArray(Stream*, void*);
extern void WriteU32(Stream*, unsigned*);
extern void WriteArray8(Stream*, void*);

namespace sr {
struct ControllerProfile {
    char reserved[0x40];
    unsigned char mode;
    char padding[0x17];
    unsigned pair[2];
    unsigned value;
    unsigned char array[8];
    void SerializeBase(Stream*, Context*);
    void vf02(Stream*, Context*);
};

// FUNCTION: 0076dd00
void ControllerProfile::vf02(Stream* stream, Context* context) {
    SerializeBase(stream, context);
    if (context->depth <= 0) {
        WritePairArray(stream, pair);
        WriteU32(stream, &value);
        WriteArray8(stream, array);
        stream->Write(&mode, 1);
    }
}
}
