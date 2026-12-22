// STATUS: MATCH - old hacks removed, natural source form
// FUNCTION: 00b69220
extern char vt_b69220_a;
extern char vt_b69220_b;
extern char vt_b69220_c;
extern char vt_b69220_d;
struct Obj {
    Obj* Init(int);
};
Obj* Obj::Init(int)
{
    char* p = (char*)this;
    *(void**)(p + 0x0) = &vt_b69220_a;
    *(volatile unsigned short*)(p + 0x6) = 1;
    *(volatile unsigned short*)(p + 0x1a) = 1;
    *(void* volatile*)(p + 0x1c) = &vt_b69220_b;
    *(void* volatile*)(p + 0x14) = &vt_b69220_c;
    *(void**)(p + 0x1c) = &vt_b69220_d;
    *(int*)(p + 0x20) = 0;
    return this;
}
