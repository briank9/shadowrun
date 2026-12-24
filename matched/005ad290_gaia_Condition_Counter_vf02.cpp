// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script condition that compares two values.
// NAME: gaia::Condition_Counter::Save
namespace gaia {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct String { char storage[0x2c]; };
extern void WriteString(Archive*, String&);
struct Condition {
    char reserved[0x68];
    void vf02(Archive*, Context*);
};
struct Condition_Counter : Condition {
    int first, second;
    String firstName, secondName;
    void vf02(Archive*, Context*);
};

// FUNCTION: 005ad290
void Condition_Counter::vf02(Archive* out, Context* context) {
    Condition::vf02(out, context);
    if (context->depth <= 0) {
        WriteString(out, firstName);
        out->Write(&first, sizeof(first));
        WriteString(out, secondName);
        out->Write(&second, sizeof(second));
    }
}
}
