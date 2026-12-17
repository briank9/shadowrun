// STATUS: MATCH (from scratch: thiscall forwarding one field to a stdcall free function)
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(void* p);

struct S {
    int f_0;
    int f_4;
    void FUN_00b74473();
};

// FUNCTION: 00b74473
void S::FUN_00b74473()
{
    SafeFree_Object((void*)f_4);
}
