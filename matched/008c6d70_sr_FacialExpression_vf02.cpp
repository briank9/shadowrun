// STATUS: MATCH
// DOES: [Animation] Saves the facial expression of a character: eight weights and two directions.
// NAME: Adept::FacialExpression::Save
namespace sr {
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
struct FacialExpression : Base {
    float weights[8];
    float first[3], second[3];
    void vf02(Archive*, Context*);
};

// FUNCTION: 008c6d70
void FacialExpression::vf02(Archive* out, Context* context) {
    Base::vf02(out, context);
    if (context->depth <= 0) {
        for (int i = 0; i < 8; ++i)
            out->Write(&weights[i], sizeof(float));
        out->Write(first, sizeof(first));
        out->Write(second, sizeof(second));
    }
}
}
