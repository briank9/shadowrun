// STATUS: MATCH
// DOES: [Containers] Stores an entry of a table of numbers with 8 columns.
// NAME: Table8_Set_00aa3ed0
struct Grid8 {
    void __thiscall Set(int v, int i, int j);
};

// FUNCTION: 00aa3ed0
void Grid8::Set(int v, int i, int j) {
    int* a = (int*)this;
    a[j + 8 * i] = v;
}
