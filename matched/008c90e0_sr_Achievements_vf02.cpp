// STATUS: MATCH
// DOES: [Player] Saves the settings of the achievements.
// NAME: sr::Achievements::Save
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
struct Achievements : Base {
    unsigned short progress[50];
    unsigned first, second;
    void vf02(Archive*, Context*);
};

// FUNCTION: 008c90e0
void Achievements::vf02(Archive* out, Context* context) {
    Base::vf02(out, context);
    if (context->depth <= 0) {
        for (int i = 0; i < 50; ++i)
            out->Write(&progress[i], sizeof(progress[i]));
        out->Write(&first, sizeof(first));
        out->Write(&second, sizeof(second));
    }
}
}
