// STATUS: MATCH
struct Havok_Pool {
    char pad_0[0x10];
    int* field10;
    void Target();
    void Fwd();
};

// FUNCTION: 00ac4420
void Havok_Pool::Fwd()
{
    if (field10 != 0)
        Target();
}
