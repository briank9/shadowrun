// STATUS: MATCH
// DOES: [Network] Writes the given value to the 16-bit value at offset 0 of the object behind the pointer at offset 8.
struct StoreWordHolder {
    char pad_0[8];
    unsigned short* ptr_8;
    void FUN_0065d240(unsigned short v);
};
// FUNCTION: 0065d240
void StoreWordHolder::FUN_0065d240(unsigned short v) {
    *ptr_8 = v;
}
