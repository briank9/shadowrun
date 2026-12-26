// STATUS: MATCH (unlisted_4719: push-back of an int through a pointer)
// DOES: [Physics] Stores the value behind the argument in the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00) and counts up the value at +0x04.
// NAME: Havok_Obj_StoreValues_00ad0580
struct S {
    int* data;
    int size;
    void Havok_FUN_00ad0580(const int& v);
};

// FUNCTION: 00ad0580
void S::Havok_FUN_00ad0580(const int& v)
{
    data[size] = v;
    size = size + 1;
}
