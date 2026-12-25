// STATUS: MATCH
// DOES: [Files] Saves an object: the part of the base class and, for old versions, three 16-bit values at offset 0x120.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream& Transfer(void*, int);
};
struct Context {
    int reserved[3];
    int depth;
};
struct Object {
    char reserved[0x120];
    short a, b, c;
    void SerializeBase(Stream&, Context&);
    void SetFromParam(Stream&, Context&);
};

// FUNCTION: 00509fa0
void Object::SetFromParam(Stream& stream, Context& context) {
    SerializeBase(stream, context);
    if (context.depth <= 0)
        stream.Transfer(&a, 2).Transfer(&b, 2).Transfer(&c, 2);
}
