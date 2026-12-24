// STATUS: MATCH
// DOES: [Files] Saves the basic part of a mission script condition.
// NAME: gaia::Condition::Save
namespace gaia {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct Base {
    char reserved[0x20];
    void vf02(Archive*, Context*);
};
struct Data { char bytes[0x2c]; };
extern void WriteData(Archive*, Data&);
struct Condition : Base {
    bool flag20, flag21;
    unsigned short reserved22;
    Data data;
    unsigned field50;
    char gap[12];
    unsigned field60[2];
    void vf02(Archive*, Context*);
};

// FUNCTION: 005b2bf0
void Condition::vf02(Archive* out, Context* context) {
    Base::vf02(out, context);
    if (context->depth <= 0) {
        out->Write(&flag21, sizeof(flag21));
        out->Write(&field50, sizeof(field50));
        out->Write(&field60, sizeof(field60));
        out->Write(&flag20, sizeof(flag20));
        WriteData(out, data);
    }
}
}
