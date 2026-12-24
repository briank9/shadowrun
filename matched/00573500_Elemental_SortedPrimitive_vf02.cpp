// STATUS: MATCH
// DOES: [Files] Saves a shape that is kept in memory, with its corner points.
// NAME: Elemental::SortedPrimitive::Save
struct Stream {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual Stream& Write(const void*, int);
};
struct Header { char pad[0xc]; int version; };
struct Base {
    char pad[0xe0];
    void vf02(Stream*, Header*);
};
void WriteField(Stream*, const void*);
namespace Elemental {
struct SortedPrimitive : Base {
    int fieldE0[2];
    short fieldE8, fieldEA;
    char fieldEC, fieldED;
    void vf02(Stream*, Header*);
};

// FUNCTION: 00573500
void SortedPrimitive::vf02(Stream* s, Header* h) {
    Base::vf02(s, h);
    if (h->version <= 0) {
        s->Write(&fieldE8, 2).Write(&fieldEA, 2).Write(&fieldEC, 1).Write(&fieldED, 1);
        WriteField(s, fieldE0);
    }
}
}
