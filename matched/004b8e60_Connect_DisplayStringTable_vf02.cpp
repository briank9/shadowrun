// STATUS: MATCH
// NAME: Connect::DisplayStringTable::Save
// DOES: [Data] Saves a table of display texts: the base part and, for old versions, the index, the length and the characters.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, int);
};
struct Info { int pad[3], version; };
struct Base { int pad[3]; void Save(Stream*, Info*); };
void WriteIndex(Stream*, int*);
struct Strings : Base {
    int index[2];
    wchar_t* text;
    int count;
    void Save(Stream*, Info*);
};
// FUNCTION: 004b8e60
void Strings::Save(Stream* s, Info* info) {
    Base::Save(s, info);
    if (info->version <= 0) {
        WriteIndex(s, index);
        s->Write(&count, 4);
        s->Write(text, count * 2);
    }
}
