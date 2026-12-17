// STATUS: MATCH
struct Havok_Pool2 {
    char pad_0[0x10];
    int* field10;
    void Target();
    void Fwd();
};

// FUNCTION: 00ac4430
void Havok_Pool2::Fwd()
{
    if (field10 != 0)
        Target();
}
