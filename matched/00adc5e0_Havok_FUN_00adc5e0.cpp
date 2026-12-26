// STATUS: MATCH (automatch: twin of 00bd91f0)
// DOES: [Containers] Returns the address of the entry with the given number (8 bytes each) in the list at +0x00 of the object.
// NAME: Array_At8_00adc5e0
struct Array8 {
    long long* base;
    long long* ElementAddr8(int i);
};

// FUNCTION: 00adc5e0
long long* Array8::ElementAddr8(int i)
{
    return base + i;
}
