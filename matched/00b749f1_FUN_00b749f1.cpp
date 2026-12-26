// STATUS: MATCH (unlisted_3955) thiscall forwarder: stdcall callee(this, a0, a1), ret 8
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Variant_SetTypeTenValue (00b85e96) with the object, the first argument and the second argument.
// NAME: Xui_Call_Variant_SetTypeTenValue
void __stdcall PoolCallee3(void* self, long a0, long a1);

struct S {
    void FUN_00b749f1(long a0, long a1);
};

// FUNCTION: 00b749f1
void S::FUN_00b749f1(long a0, long a1)
{
    PoolCallee3(this, a0, a1);
}
