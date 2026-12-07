// STATUS: MATCH

struct Obj {
    char pad_0[0x44];
    int f44;
    bool CompareField0x44(Obj* p);
};

// FUNCTION: 00680440
bool Obj::CompareField0x44(Obj* p)
{
    int* q = p ? &p->f44 : 0;
    return f44 != *q;
}
