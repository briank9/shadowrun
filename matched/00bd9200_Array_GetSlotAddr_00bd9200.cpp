// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (8 bytes each) in the list at +0x00 of the object; used by Serialize_ReadClassAndVariant.
struct Array8 {
    long long* base;
    long long* ElementAddr8(int i);
};

// FUNCTION: 00bd9200
long long* Array8::ElementAddr8(int i)
{
    return base + i;
}
