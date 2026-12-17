// STATUS: MATCH (from scratch: thiscall forwarding one field to a stdcall free function, result ignored)
// FLAGS: /O1 /Gy
void __stdcall DestroyPool(long id);

struct S {
    int f_0;
    int f_4;
    void FUN_00baf1e6();
};

// FUNCTION: 00baf1e6
void S::FUN_00baf1e6()
{
    DestroyPool(f_4);
}
