// STATUS: MATCH (byte at this + 0x40 + arg)
// DOES: [Core] Returns the chosen byte of the array at offset 0x40.
struct S576 {
    unsigned char pad_0[0x40];
    int __thiscall FUN_00576350(int off);
};

// FUNCTION: 00576350
int __thiscall S576::FUN_00576350(int off)
{
    return ((unsigned char*)this)[off + 0x40];
}
