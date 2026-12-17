// STATUS: MATCH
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
