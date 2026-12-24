// STATUS: MATCH
// DOES: [Data] Writes the number of elements of a list to the output and sets the done flag.
// FLAGS: /O2 /Gy
struct E8 { int a, b; };
struct Vec { int al; E8* b; E8* e; E8* c; unsigned size() const { return b == 0 ? 0 : (e - b); } };
struct Out { int pad; int size; };
struct Obj { char pad[8]; Vec v; int GetSize(Out* o, int* flag); };
// FUNCTION: 0045d710
int Obj::GetSize(Out* o, int* flag)
{
    o->size = v.size();
    *flag = 1;
    return 0;
}
