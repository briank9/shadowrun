// STATUS: MATCH
// DOES: [Network] Returns whether a found match with the given key is in the list at offset 0x18.
// Wrap_0069d440
struct ClassFinder {
    int FindByName(int a, int b);
};
struct ClassHolder {
    char pad_0[0x18];
    ClassFinder finder;
    bool Wrap(int a, int b);
};
// FUNCTION: 00679b10
bool ClassHolder::Wrap(int a, int b) {
    int r = finder.FindByName(a, b);
    return r != 0;
}
