// STATUS: MATCH
// DOES: [Network] Notes the address of a machine: its name and three numbers.
struct Table { void CopyEntry(void* src, void* dst); };
extern Table g_table;
struct Src { char pad[0x44]; int a; int b; int c; };
struct Obj {
    char pad0[0xac]; char z;
    char pad1[0xec - 0xad]; int a; int b; int c;
    char pad2[0x138 - 0xf8]; char entry[1];
    void Copy(Src* s);
};
// FUNCTION: 00663cb0
void Obj::Copy(Src* s)
{
    g_table.CopyEntry(s, entry);
    z = 0;
    a = s->a;
    b = s->b;
    c = s->c;
}

