// STATUS: MATCH
// FLAGS: /O1 /Gy
struct RefObj {
    char pad_0[0x10];
    int refcount;
};

// FUNCTION: 00bb2f1b
int __stdcall Class_AddRefReturn0(RefObj* self)
{
    ++self->refcount;
    return 0;
}
