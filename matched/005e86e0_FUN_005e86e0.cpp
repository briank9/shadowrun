// STATUS: MATCH (from scratch: thiscall, returns &data[3*i+3] with 4-byte entries; twin of 005d9700)
// FUNCTION: 005e86e0
struct Tab {
    int data[1];                                       // base at +0
    int* Get(int i);
};

int* Tab::Get(int i)
{
    return &data[3 * i + 3];
}
