// STATUS: MATCH
// DOES: [Containers] Returns the value at +0x04 of the list entry chosen by the byte at +0x1a of the object at +0x28 of the object (4 bytes each, list at +0x28).
// NAME: Havok_List_GetEntryField_00b193f0
struct HkIndexed {
    char pad_0[0x1a];
    unsigned char idx;
};

struct HkIndexOwner {
    char pad_0[0x28];
    HkIndexed* inner;
    int GetIndexed();
};

// FUNCTION: 00b193f0
int HkIndexOwner::GetIndexed()
{
    HkIndexed* p = inner;
    unsigned char i = p->idx;
    return ((int*)p)[i + 1];
}
