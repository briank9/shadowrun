// STATUS: MATCH (from scratch: thiscall forwarding one field to a stdcall free function)
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(void* p);

struct S {
    int f_0;
    int f_4;
    void FUN_00b7456b();
};

// FUNCTION: 00b7456b
void S::FUN_00b7456b()
{
    SafeFree_Object((void*)f_4);
}
