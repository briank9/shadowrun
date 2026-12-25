// STATUS: MATCH
// DOES: [Rendering] Adds a value of four numbers with the key 3 to a group of shader parameters and remembers the entry at offset 0x18.
// FUNCTION: 00553080
struct Obj {
    char pad_0[0x18];
    int result_18;
    int AddEntryWithFirst(int a, int b, int c);
    void Wrap_Call_005524f0(int param_1, int param_2);
};

void Obj::Wrap_Call_005524f0(int param_1, int param_2)
{
    int r = AddEntryWithFirst(param_1, 3, param_2);
    result_18 = r;
}
