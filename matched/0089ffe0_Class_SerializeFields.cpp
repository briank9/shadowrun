// STATUS: MATCH
// DOES: [Loading] Loads one entry of the shopping list of a bot; some values exist only in newer versions.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Record {
    int id, field4, field8;
    __int64 field10;
    int field18, field1c;
    void SerializeFields(Stream*, int);
};

// FUNCTION: 0089ffe0
void Record::SerializeFields(Stream* s, int version) {
    s->Read(&id, 4);
    s->Read(&field10, 8);
    if (version >= 3) s->Read(&field4, 4);
    if (version >= 8) s->Read(&field8, 4);
    if (version >= 7) {
        s->Read(&field18, 4);
        s->Read(&field1c, 4);
    }
}
