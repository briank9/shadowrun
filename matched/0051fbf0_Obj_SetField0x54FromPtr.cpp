// STATUS: MATCH
// DOES: [Network] Copies the first 32-bit value of the given record to offset 0x54 of the object; used by sr::srGameType::ApplyNetworkState.
struct Obj54 {
    char pad_0[0x54];
    unsigned int field_54;
    void SetField0x54FromPtr(unsigned int* p);
};
// FUNCTION: 0051fbf0
void Obj54::SetField0x54FromPtr(unsigned int* p) {
    field_54 = *p;
}
