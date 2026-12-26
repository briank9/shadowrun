// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (64 bytes each) in the list at +0x00 of the object; used by Havok_SetLocalTransforms.
struct Array64 {
    char* base;
    char* GetElement0x40(int i);
};

// FUNCTION: 00bd91d0
char* Array64::GetElement0x40(int i)
{
    return base + i * 64;
}
