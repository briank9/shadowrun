// STATUS: 66.7% same flag-probe shape as 00640970; byte flag kept in register instead of stack slot
struct Obj2 { char pad[0x48]; };
struct Q {
    void Probe(char* b);
    void Use(void* p);
    void Fn(Obj2* p);
};

// FUNCTION: 006463f0
void Q::Fn(Obj2* p)
{
    char b;
    Probe(&b);
    if (b) return;
    if (p) Use((char*)p + 0x48);
    else Use(0);
}
