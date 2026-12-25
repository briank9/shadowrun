// STATUS: MATCH (thiscall member tail-forwarding to a member; if-form index + x?x:x on p[0])
// DOES: [Rendering] Adds a list of values of four numbers to a group of shader parameters; without a number (less than zero), takes the length from the list.
// Forwarder (thiscall member): passes two leading arguments through; takes a pair pointer and an index; a negative
// index is replaced by the pair's second entry, then the pair's first entry and the index are tail-jumped to the worker.
struct Fw_00553fa0 {
    void __thiscall FUN_00552de0(int x, int y, int a, int b);
    void __thiscall FUN_00553fa0(int x, int y, const int* p, int i);
};

// FUNCTION: 00553fa0
void Fw_00553fa0::FUN_00553fa0(int x, int y, const int* p, int i)
{
    if (i < 0) i = p[1];
    int a = p[0]; a = a ? a : a;
    FUN_00552de0(x, y, a, i);
}
