// STATUS: MATCH
struct Grid8 {
    void __thiscall Set(int v, int i, int j);
};

// FUNCTION: 00aa3ed0
void Grid8::Set(int v, int i, int j) {
    int* a = (int*)this;
    a[j + 8 * i] = v;
}
