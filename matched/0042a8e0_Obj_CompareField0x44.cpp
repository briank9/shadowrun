// STATUS: MATCH
// DOES: [Network] Returns whether two network identifiers with a 32-bit number (offset 0x44) are different.

struct Obj {
    char pad_0[0x44];
    int f44;
    bool CompareField0x44(Obj* p);
};

// FUNCTION: 0042a8e0
bool Obj::CompareField0x44(Obj* p)
{
    int* q = p ? &p->f44 : 0;
    return f44 != *q;
}
