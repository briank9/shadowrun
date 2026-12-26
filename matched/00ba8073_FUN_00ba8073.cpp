// STATUS: MATCH (callee is thiscall on the global; FLAGS /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the argument in the global 01988be4 and calls 00baf4b0 on the address of the global data at 01988bf0 with the argument.
// NAME: Xui_Obj_StoreValues_00ba8073
// Stores the argument in a global, then calls a stdcall member of the global pool object.
struct PoolMgr {
    void __thiscall Destroy(int x);
};
extern PoolMgr g_1988bf0;
extern int g_1988be4;
// FUNCTION: 00ba8073
void __stdcall FUN_00ba8073(int x)
{
    g_1988be4 = x;
    g_1988bf0.Destroy(x);
}
