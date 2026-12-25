// STATUS: MATCH
// DOES: [Loading] Reads six 4-byte values from a stream, for the bot state that shoots.
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void*, unsigned);
};
struct Data {
    unsigned a, b, c, d, e, f, g;
    void Serialize(Archive*);
};

// FUNCTION: 0081bdc0
void Data::Serialize(Archive* archive) {
    archive->Read(&a, sizeof(a));
    archive->Read(&b, sizeof(b));
    archive->Read(&c, sizeof(c));
    archive->Read(&d, sizeof(d));
    archive->Read(&e, sizeof(e));
    archive->Read(&f, sizeof(f));
    archive->Read(&g, sizeof(g));
}
