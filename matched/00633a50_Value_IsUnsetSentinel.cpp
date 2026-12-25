// STATUS: MATCH
// DOES: [Network] Returns whether the 64-bit number at offset 0x50 is set.
struct Value {
    char pad_0[0x50];
    int f50;
    int f54;
    bool IsSent() const { return f50 == 0 && f54 == (int)0x80000000; }
    bool Value_IsUnsetSentinel(void);
};
// FUNCTION: 00633a50
bool Value::Value_IsUnsetSentinel(void) {
    return !IsSent();
}
