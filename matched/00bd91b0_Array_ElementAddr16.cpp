// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (16 bytes each) in the list at +0x00 of the object; used by Serialize_LocalTranslations and 13 more functions.
struct Array16 {
    char* base;
    char* ElementAddr16(int i);
};

// FUNCTION: 00bd91b0
char* Array16::ElementAddr16(int i)
{
    return base + i * 16;
}
