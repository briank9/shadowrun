// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script condition about objects in an area.
// NAME: gaia::Condition_IsWithin::Save
struct Stream {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void Write(const void*, int);
};
struct Header { char pad[0xc]; int version; };
struct Base {
    char pad[0x68];
    void vf02(Stream*, Header*);
};
void WriteField(Stream*, const void*);
namespace gaia {
struct Condition_IsWithin : Base {
    bool flag68, flag69, flag6a, flag6b, flag6c, flag6d;
    char pad2[6];
    int field74;
    void vf02(Stream*, Header*);
};

// FUNCTION: 005b0e10
void Condition_IsWithin::vf02(Stream* s, Header* h) {
    Base::vf02(s, h);
    if (h->version <= 0) {
        s->Write(&flag69, 1);
        s->Write(&flag68, 1);
        WriteField(s, &field74);
        s->Write(&flag6a, 1);
        s->Write(&flag6c, 1);
        s->Write(&flag6d, 1);
    }
}
}
