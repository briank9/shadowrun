// STATUS: MATCH
// NAME: Adept::DifficultyEntry::Save
// DOES: [Bots] Saves an entry of the difficulty settings: the base part and, for old versions, both values and both marks.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, int);
};
struct Info { int reserved[3], version; };
struct Base { int pad[3]; void Serialize(Stream*, Info*); };
void Save(Stream*, int*);
struct DifficultyEntry : Base {
    int index, other;
    char low, high;
    void Serialize(Stream*, Info*);
};
// FUNCTION: 0052e790
void DifficultyEntry::Serialize(Stream* s, Info* info) {
    Base::Serialize(s, info);
    if (info->version <= 0) {
        Save(s, &index);
        s->Write(&low, sizeof(low));
        s->Write(&high, sizeof(high));
    }
}
