// STATUS: MATCH
// DOES: [Data] Returns the name of an entry from one of two tables, selected by a flag.
struct Ref { void* p; ~Ref(); };
struct Table { int a, b; };
extern bool g_flag;
struct Wrap { char pad_0[0x78]; Table t78; char p1[0x10]; Table t90; char p2[0x10]; Table ta8; Ref Assign(Table* t, int id); Ref Get(int id); };
// FUNCTION: 00745100
Ref Wrap::Get(int id) {
    if (g_flag) return Assign(&t78, id); return Assign(&ta8, id);
}
