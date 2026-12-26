// STATUS: MATCH
// DOES: [Physics] Stores the address of +0x408 in the object at +0x00 and stores the address of +0x08 in the object at +0x04.
// NAME: Havok_Obj_StoreValues_00af7bf0
struct S {
    char* f_0;
    char* f_4;
    void Havok_FUN_00af7bf0();
};

// FUNCTION: 00af7bf0
void S::Havok_FUN_00af7bf0()
{
    f_0 = (char*)this + 0x408;
    f_4 = (char*)this + 8;
}
