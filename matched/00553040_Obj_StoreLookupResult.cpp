// STATUS: MATCH
// DOES: [Rendering] Adds a value of four numbers with the key 0 to a group of shader parameters and remembers the entry at offset 0x10.
// FUNCTION: 00553040
struct Obj {
    char pad_0[0x10];
    int result_10;
    int AppendIndexCount(int a, int b, int c);
    void StoreLookupResult(int a, int b);
};

void Obj::StoreLookupResult(int param_1, int param_2)
{
    int r = AppendIndexCount(param_1, 0, param_2);
    result_10 = r;
}
