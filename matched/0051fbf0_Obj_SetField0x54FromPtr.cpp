// STATUS: MATCH
struct Obj54 {
    char pad_0[0x54];
    unsigned int field_54;
    void SetField0x54FromPtr(unsigned int* p);
};
// FUNCTION: 0051fbf0
void Obj54::SetField0x54FromPtr(unsigned int* p) {
    field_54 = *p;
}
