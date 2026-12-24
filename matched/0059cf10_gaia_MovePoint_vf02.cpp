// STATUS: MATCH
// DOES: [Files] Saves a point of a route.
// NAME: gaia::MovePoint::Save
namespace gaia {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct Base {
    char reserved[12];
    void vf02(Archive*, Context*);
};
struct Ref { unsigned id, tag; };
extern void WriteRef(Archive*, Ref&);
struct MovePoint : Base {
    float position[3];
    bool flag;
    Ref reference;
    unsigned field24, field28;
    void vf02(Archive*, Context*);
};

// FUNCTION: 0059cf10
void MovePoint::vf02(Archive* out, Context* context) {
    Base::vf02(out, context);
    if (context->depth <= 0) {
        out->Write(position, sizeof(position));
        out->Write(&flag, sizeof(flag));
        WriteRef(out, reference);
        out->Write(&field24, sizeof(field24));
        out->Write(&field28, sizeof(field28));
    }
}
}
