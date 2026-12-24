// STATUS: MATCH
// DOES: [Animation] Saves the parts of a reload that is played in steps.
// NAME: sr::ReloadComboHolder::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void *, int);
};
struct Header { char pad[12]; int version; };
struct Combo { void Write(Stream *, Header *); };
struct Base { void vf02(Stream *, Header *); };
struct ReloadComboHolder : Base {
    char pad[8];
    Combo *items[3];
    int count, unused;
    bool a, b;
    void vf02(Stream *, Header *);
};

// FUNCTION: 008bfaf0
void ReloadComboHolder::vf02(Stream *s, Header *h) {
    Base::vf02(s, h);
    if (h->version > 0) return;
    s->Write(&a, 1);
    s->Write(&b, 1);
    int n = count;
    s->Write(&n, 4);
    for (int i = 0; i < count; ++i) items[i]->Write(s, h);
}
