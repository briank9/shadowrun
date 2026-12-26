// STATUS: MATCH (from scratch: thiscall forwarding one field to a stdcall free function, result ignored)
// FLAGS: /O1 /Gy
// DOES: [Image] Calls Obj_ReleaseRefcounted (00bb21b5) with the value at +0x04 of the object.
// NAME: Call_Obj_ReleaseRefcounted_00baf158
void __stdcall DestroyPool(long id);

struct S {
    int f_0;
    int f_4;
    void FUN_00baf158();
};

// FUNCTION: 00baf158
void S::FUN_00baf158()
{
    DestroyPool(f_4);
}
