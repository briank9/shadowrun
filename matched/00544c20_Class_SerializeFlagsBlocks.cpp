// STATUS: MATCH
// DOES: [Files] Saves the common part of an object: its marks and its place.
// NAME: Elemental::Element::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void transfer(void*, int);
};
struct Info { int pad[3]; int version; };
struct Base {
    char pad[0x40];
    void serialize(Stream*, Info*);
};
struct Data : Base {
    char common[0x30];
    char pad1[0x14];
    unsigned flags;
    char pad2[8];
    char optional[0x30];
    void serialize(Stream*, Info*);
};

// FUNCTION: 00544c20
void Data::serialize(Stream* stream, Info* info) {
    Base::serialize(stream, info);
    if (info->version <= 0) {
        stream->transfer(&flags, 4);
        if (!(flags & 1))
            stream->transfer(optional, sizeof(optional));
        stream->transfer(common, sizeof(common));
    }
}
