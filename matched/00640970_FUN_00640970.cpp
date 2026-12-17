// STATUS: 66.7% probe flag then Use(p+0x44 or 0); original keeps the flag as a byte read from the stack
struct Obj2 { char pad[0x44]; };
struct Q {
    void Probe(char* b);
    void Use(void* p);
    void Fn(Obj2* p);
};

// FUNCTION: 00640970
void Q::Fn(Obj2* p)
{
    char b;
    Probe(&b);
    if (b) return;
    if (p) Use((char*)p + 0x44);
    else Use(0);
}
