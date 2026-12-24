// STATUS: MATCH
// DOES: [AI] Saves the AI settings of a map: a list of pairs of numbers.
// NAME: Adept::AI_MapProperties::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void write(const void*, unsigned);
};
struct Info { int pad[3], version; };
struct Base { char pad[12]; void vf02(Stream*, Info*); };
struct Pair { int a, b; };
struct MapProperties : Base {
    Pair* entries;
    int count;
    void vf02(Stream*, Info*);
};

// FUNCTION: 00520690
void MapProperties::vf02(Stream* stream, Info* info) {
    Base::vf02(stream, info);
    if (info->version <= 0) {
        int n = count;
        stream->write(&n, 4);
        for (int i = 0; i < n; ++i)
            stream->write(&entries[i], sizeof(Pair));
    }
}
