// STATUS: MATCH
// DOES: [Objects] Stores a reference to an object at offset 0x84: the number at offset 4 of the given object, or zero when there is none; virtual function 61 of Adept::Entity and 10 more classes.
// FUNCTION: 0052a630
struct Target {
    char pad_0[0x84];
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
