// STATUS: MATCH
// DOES: [Rendering] Adds a value of four numbers with the key 1 to a group of shader parameters and remembers the entry at offset 0x14.
// FUNCTION: 00553060
struct Obj {
    char pad_0[0x14];
    int result_14;
    int AppendIndexCount(int a, int b, int c);
    void SetFieldFromCall14(int param_1, int param_2);
};

void Obj::SetFieldFromCall14(int param_1, int param_2)
{
    int r = AppendIndexCount(param_1, 1, param_2);
    result_14 = r;
}
