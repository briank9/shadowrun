// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 56-byte entries that starts at the object.
struct Rec56 { char d[0x38]; };
struct Tbl {
    Rec56 items[1];
    Rec56* FUN_005944b0(int i) const;
};
// FUNCTION: 005944b0
Rec56* Tbl::FUN_005944b0(int i) const {
    return (Rec56*)((char*)this + i * 0x38);
}
