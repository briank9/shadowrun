// STATUS: MATCH
struct Havok_Flag50 {
    char pad_0[0x50];
    int f50;
    bool* Get(bool* out);
};

// FUNCTION: 00b68620
bool* Havok_Flag50::Get(bool* out)
{
    *out = f50 != 0;
    return out;
}
