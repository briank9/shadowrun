// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Counts up the value at +0x10 of the argument and returns 0; used by Obj_InitWithIdentityMatrix and 1 more function.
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
