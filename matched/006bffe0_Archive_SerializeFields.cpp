// STATUS: 71.3% Function table splits at 006c0046 after 102 bytes, manual 143-byte comparison matched
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void*, unsigned);
};
struct Fields {
    unsigned char a, b, c, d;
    __int64 first;
    wchar_t* name;
    __int64 second, third;
    void* entries;
};
extern void ReadString(Archive&, wchar_t*&);
extern void ReadEntries(Archive&, void*&);

// FUNCTION: 006bffe0
Archive& Archive_SerializeFields(Archive& input, Fields& fields) {
    input.Read(&fields.a, 1);
    input.Read(&fields.b, 1);
    input.Read(&fields.c, 1);
    input.Read(&fields.d, 1);
    input.Read(&fields.first, 8);
    ReadString(input, fields.name);
    input.Read(&fields.second, 8);
    input.Read(&fields.third, 8);
    ReadEntries(input, fields.entries);
    return input;
}
