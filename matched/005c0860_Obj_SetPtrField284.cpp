// STATUS: MATCH
// FUNCTION: 005c0860
struct Target {
    char pad_0[0x284];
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
