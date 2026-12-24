// STATUS: MATCH
// DOES: [Network] Copies a session key pair without its text form.
// NAME: SessionKeyPair_Assign_00454dd0
#pragma pack(push, 2)
struct Blk10 {
    __int64 a;
    short b;
};
struct Blk18 {
    __int64 a;
    __int64 b;
    short c;
};
struct Record {
    char pad0[4];
    unsigned char f4;
    char pad5[0x3f];
    Blk10 f44;
    Blk18 f4e;
    Record* CopyFields(const Record* src);
};
#pragma pack(pop)

// FUNCTION: 00454dd0
Record* Record::CopyFields(const Record* src)
{
    f4 = 0;
    f44 = src->f44;
    f4e = src->f4e;
    return this;
}
