// STATUS: MATCH (push to data[count], count++)
// DOES: [Physics] Stores the value behind the argument in the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00) and counts up the value at +0x04.
// NAME: Havok_Obj_StoreValues_00b64600
struct S {
    int* data;
    int count;
    void Havok_FUN_00b64600(const int& v);
};

// FUNCTION: 00b64600
void S::Havok_FUN_00b64600(const int& v)
{
    data[count] = v;
    count++;
}
