// STATUS: MATCH
struct Havok_Flag8 {
    char pad_0[8];
    int f8;
    bool* Get(bool* out);
};

// FUNCTION: 00b56b50
bool* Havok_Flag8::Get(bool* out)
{
    *out = f8 != 0;
    return out;
}
