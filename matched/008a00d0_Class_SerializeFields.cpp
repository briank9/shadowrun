// STATUS: MATCH 100.0%
// DOES: [Loading] Loads one short entry of the shopping list of a bot; two values exist only in newer versions.
// FLAGS: /O2 /Gy
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Record {
    int id;
    int field4;
    int field8;
    int fieldc;
    void SerializeFields(Stream*, int);
};
// FUNCTION: 008a00d0
void Record::SerializeFields(Stream* s, int version) {
    s->Read(&id, 4);
    s->Read(&fieldc, 4);
    if (version >= 3) s->Read(&field4, 4);
    if (version >= 8) s->Read(&field8, 4);
}
