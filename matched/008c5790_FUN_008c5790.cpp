// STATUS: MATCH
// DOES: [Animation] Stores a reference to an object at offset 0xac: the number at offset 4 of the given object, or zero when there is none.
struct Obj {
    char pad_0[0xac];
    int fac;
    void SetFromNode(const int* p);
};

// FUNCTION: 008c5790
void Obj::SetFromNode(const int* p) {
    if (p != 0) {
        fac = p[1];
        return;
    }
    fac = 0;
}
