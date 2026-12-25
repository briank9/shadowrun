// STATUS: MATCH
// DOES: [Files] Writes six 4-byte values to a stream, for the bot state that shoots.
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, unsigned);
};
struct Data {
    unsigned a, b, c, d, e, f, g;
    void Serialize(Archive*);
};

// FUNCTION: 0081be40
void Data::Serialize(Archive* archive) {
    archive->Write(&a, sizeof(a));
    archive->Write(&b, sizeof(b));
    archive->Write(&c, sizeof(c));
    archive->Write(&d, sizeof(d));
    archive->Write(&e, sizeof(e));
    archive->Write(&f, sizeof(f));
    archive->Write(&g, sizeof(g));
}
