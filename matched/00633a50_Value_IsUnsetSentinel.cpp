// STATUS: 95.2% the final test is on the bool as eax (test eax,eax); the original tests al (test al,al) on the byte
struct Value {
    char pad_0[0x50];
    int f50;
    int f54;
    bool Value_IsUnsetSentinel(void);
};
// FUNCTION: 00633a50
bool Value::Value_IsUnsetSentinel(void) {
    int v;
    if (f50 == 0 && f54 == (int)0x80000000) v = 1;
    else v = 0;
    return v == 0;
}
