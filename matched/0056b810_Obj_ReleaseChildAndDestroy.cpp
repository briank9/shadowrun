// STATUS: MATCH
// DOES: [Rendering] Gives up the picture and the reference of the settings for brightness and color.
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release();
};
struct Ref { unsigned data[7]; ~Ref(); };
struct Object {
    char reserved[0x138];
    Ref ref;
    Child* child;
    ~Object();
};

// FUNCTION: 0056b810
Object::~Object() {
    Child* p = child;
    if (p) {
        p->Release();
        child = 0;
    }
}
