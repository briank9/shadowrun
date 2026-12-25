// STATUS: MATCH (from scratch: thiscall, returns &data[3*i+3] with 4-byte entries; twin of 005d9700)
// DOES: [Containers] Returns the address of one entry of the array of 12-byte entries that starts at offset 0xc of the object.
// FUNCTION: 005e86e0
struct Tab {
    int data[1];                                       // base at +0
    int* Get(int i);
};

int* Tab::Get(int i)
{
    return &data[3 * i + 3];
}
