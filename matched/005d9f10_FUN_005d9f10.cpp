// STATUS: MATCH (from scratch: thiscall, returns (int)p[i] of a 16-bit array held at +0x28)
// DOES: [Containers] Returns the 16-bit value of the chosen entry of an array of 2-byte entries, whose pointer is at offset 0x28 of the object.
// FUNCTION: 005d9f10
struct Obj {
    char pad_0[0x28];
    short* p;                                          // +0x28
    int Get(int i);
};

int Obj::Get(int i)
{
    return p[i];
}
