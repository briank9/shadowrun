// STATUS: MATCH
// DOES: [Data] Saves the settings of a world.
// NAME: Adept::World::Model::Save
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
    char pad[0x60];
    void vf02(Stream*, Header*);
};
namespace Adept {
struct WorldModel : Base {
    __int64* entries;
    int count;
    __int64 first, second;
    void vf02(Stream*, Header*);
};

// FUNCTION: 0050bf20
void WorldModel::vf02(Stream* s, Header* h) {
    Base::vf02(s, h);
    if (h->version <= 0) {
        s->Write(&first, 8);
        s->Write(&second, 8);
        int n = count;
        s->Write(&n, 4);
        for (int i = 0; i < n; ++i) s->Write(&entries[i], 8);
    }
}
}
