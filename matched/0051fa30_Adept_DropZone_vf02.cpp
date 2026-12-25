// STATUS: MATCH
// NAME: Adept::DropZone::Save
// DOES: [Game modes] Saves a drop zone: the base part and, for old versions, a text, a vector and a matrix.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, int);
};
struct Info { int reserved[3], version; };
struct Base { int pad[3]; void Serialize(Stream*, Info*); };
void Save(Stream*, int*);
struct Zone : Base {
    int index;
    float position[3], pad;
    float transform[12];
    void Serialize(Stream*, Info*);
};
// FUNCTION: 0051fa30
void Zone::Serialize(Stream* s, Info* info) {
    Base::Serialize(s, info);
    if (info->version <= 0) {
        Save(s, &index);
        s->Write(position, sizeof(position));
        s->Write(transform, sizeof(transform));
    }
}
