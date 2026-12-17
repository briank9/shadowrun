// STATUS: MATCH (automatch: twin of 0060be00)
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
