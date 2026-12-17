// STATUS: MATCH (unlisted_4751: 10-byte struct at +0x6c returned via hidden pointer)
// FUNCTION: 0068ca60
#pragma pack(push, 2)
struct Rec10 { int a; int b; short c; };
#pragma pack(pop)
struct Blk {
    char pad_0[0x6c];
    Rec10 r;
    Rec10 Get() const;
};
Rec10 Blk::Get() const { return r; }
