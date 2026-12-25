// STATUS: MATCH (automatch: twin of 0060be00)
// DOES: [Shared] Returns the sum of the byte at offset 0x10 of the object behind the pointer at offset 0xb0 and the 32-bit value at offset 0xb0 of the object.
struct BufInner {
    char pad_0[0x10];
    signed char field_10;
};

struct Buf {
    char pad_0[0xb0];
    BufInner* field_b0;
    int GetEndPtr();
};

// FUNCTION: 0076eb70
int Buf::GetEndPtr() {
    return (int)this->field_b0->field_10 + (int)this->field_b0;
}
