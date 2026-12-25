// STATUS: MATCH
// DOES: [Rendering] Sets the settings for brightness and color from up to three sources: a blend of the first two, then a blend with the third one.
struct Source;
struct Obj {
    char pad[0x154];
    int field154;
    void Blend(Obj*, Obj*, float);
    void Copy(Obj*);
    void CopySubobjects(Source*, Source*, Source*, float, float);
};
struct Source { char pad[0x50]; Obj value; };

// FUNCTION: 0056d550
void Obj::CopySubobjects(Source* a, Source* b, Source* c, float t, float u) {
    if (a) {
        if (b) Blend(&a->value, &b->value, t);
        else Copy(&a->value);
    } else if (b) {
        Copy(&b->value);
    }
    if (c) Blend(this, &c->value, u);
    field154 = 0;
}
