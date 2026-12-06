// STATUS: MATCH
struct BufInner {
    char pad_0[0x10];
    signed char field_10;
};

struct Buf {
    char pad_0[0xb0];
    BufInner* field_b0;
    int GetEndPtr();
};

// FUNCTION: 0060be00
int Buf::GetEndPtr() {
    return (int)this->field_b0->field_10 + (int)this->field_b0;
}
