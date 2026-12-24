// STATUS: MATCH
// DOES: [Audio] Saves the table with all 246 lines of a voice.
// NAME: sr::VocalizationTable::Save
namespace sr {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct Base {
    char reserved[16];
    void Save(Archive*, Context*);
};
struct Voice { void Save(Archive*, Context*); };
extern void WriteHeader(Archive*, void*);
struct VocalizationTable : Base {
    Voice** voices;
    int count, capacity;
    unsigned header;
    void Save(Archive*, Context*);
};

// FUNCTION: 008af240
void VocalizationTable::Save(Archive* out, Context* context) {
    Base::Save(out, context);
    if (context->depth <= 0) {
        WriteHeader(out, &header);
        int n = 246;
        out->Write(&n, sizeof(n));
        for (int i = 0; i < 246; ++i) {
            if (voices[i])
                voices[i]->Save(out, context);
        }
    }
}
}
