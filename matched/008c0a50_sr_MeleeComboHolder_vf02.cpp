// STATUS: MATCH
// DOES: [Animation] Saves the parts of a chain of close combat strikes.
// NAME: sr::MeleeComboHolder::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void *, int);
};
struct Header { char pad[12]; int version; };
struct Combo { void Write(Stream *, Header *); };
struct Base { void vf02(Stream *, Header *); };
struct MeleeComboHolder : Base {
    char pad[8];
    Combo *items[5];
    int count, unused;
    bool a, b;
    void vf02(Stream *, Header *);
};

// FUNCTION: 008c0a50
void MeleeComboHolder::vf02(Stream *s, Header *h) {
    Base::vf02(s, h);
    if (h->version > 0) return;
    s->Write(&a, 1);
    s->Write(&b, 1);
    int n = count;
    s->Write(&n, 4);
    for (int i = 0; i < count; ++i) items[i]->Write(s, h);
}
