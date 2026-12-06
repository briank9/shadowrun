// STATUS: MATCH
// FUNCTION: 005a4d10
struct Target {
    char pad_0[0x35c];
    unsigned int field;
    void Set(unsigned int* src);
};
void Target::Set(unsigned int* src) {
    if (src != 0) {
        field = src[1];
    } else {
        field = 0;
    }
}
