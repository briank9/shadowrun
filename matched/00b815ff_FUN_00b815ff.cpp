// STATUS: 23.4% guessed lookup then field check then dispatch; flow and stack args not matched
struct Ob9 { char pad[0xe0]; unsigned* e0; };
int __stdcall Lookup9(void* a, void* b);
extern void* g_tag9;
int __stdcall Ob9_Do(Ob9* o, void* a, void* b);

// FUNCTION: 00b815ff
int __stdcall Ob9_Entry(void* p, void* q)
{
    Ob9* o = (Ob9*)Lookup9(g_tag9, p);
    if (!o) return (int)0x80300016;
    if (!o->e0) return (int)0x80070057;
    return Ob9_Do(o, p, q);
}
