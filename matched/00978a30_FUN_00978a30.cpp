// STATUS: MATCH
// DOES: [Camera] Sets the kind to 1 and stores a reference to an object at offset 8, or none.
struct N {
    int f0;
    int f4;
    int f8;
    void SetFromNode(const int* p);
};

// FUNCTION: 00978a30
void N::SetFromNode(const int* p) {
    f0 = 1;
    if (p != 0) {
        f8 = p[1];
        return;
    }
    f8 = 0;
}
