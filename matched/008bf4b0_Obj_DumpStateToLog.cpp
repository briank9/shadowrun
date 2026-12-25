// STATUS: MATCH
// DOES: [Rendering] Gets the drawing state from an object and hands it on to be written.
struct __declspec(align(16)) State {
    int data[0x58];
    State();
    ~State();
};
struct Source {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Fill(State* s);
};
struct Dumper {
    void Write(Source* src, State* s);
    void Dump(Source* src);
};

// FUNCTION: 008bf4b0
void Dumper::Dump(Source* src) {
    State s;
    src->Fill(&s);
    Write(src, &s);
}
