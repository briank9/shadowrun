// STATUS: MATCH (unlisted_4751: 10-byte struct at +0x6c returned via hidden pointer)
// DOES: [Network] Copies 10 bytes from the object (offset 0x6c) to the result object and returns it.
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
