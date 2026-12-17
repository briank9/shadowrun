// STATUS: MATCH (from scratch: thiscall, returns &data[3*i+3] with 4-byte entries)
// FUNCTION: 005d9700
struct Tab {
    int data[1];                                       // base at +0
    int* Get(int i);
};

int* Tab::Get(int i)
{
    return &data[3 * i + 3];
}
