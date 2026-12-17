// STATUS: MATCH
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
