// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is at offset 0x444 of the object.
struct Obj78 {
    char pad_0[0x444];
    int base444;
    int Get_IndexedEntryAddr(int i);
};
// FUNCTION: 0078bd60
int Obj78::Get_IndexedEntryAddr(int i)
{
    return base444 + i * 16;
}
