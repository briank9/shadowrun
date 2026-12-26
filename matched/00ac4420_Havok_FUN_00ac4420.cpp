// STATUS: MATCH
// DOES: [Physics] If the value at +0x10 of the object is not zero, calls Wrap_Forward0060a190 (00b28b50).
// NAME: Havok_CallIf_Wrap_Forward0060a190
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
