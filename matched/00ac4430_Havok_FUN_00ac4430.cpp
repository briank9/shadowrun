// STATUS: MATCH
// DOES: [Physics] If the value at +0x10 of the object is not zero, calls LeaveCriticalSection (00b28b60).
// NAME: Havok_CallIf_LeaveCriticalSection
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
