// STATUS: MATCH
// DOES: [Core] Adds 1 to the 32-bit value at offset 0x14c of the object and returns the old 32-bit value at offset 0x14c of the object.
struct Idx5c6410 {
    char pad_0[0x14c];
    int f_14c;
    int FUN_005c6410();
};
// FUNCTION: 005c6410
int Idx5c6410::FUN_005c6410()
{
    return f_14c++;
}
