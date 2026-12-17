// STATUS: 95.7% (stored byte and the call arg order: original pushes the arg before the store)
// Stores the argument in a global, then calls a stdcall member of the global pool object.
struct PoolMgr {
    void __stdcall Destroy(int x);
};
extern PoolMgr g_1988bf0;
extern int g_1988be4;
// FUNCTION: 00ba8073
void __stdcall FUN_00ba8073(int x)
{
    g_1988be4 = x;
    g_1988bf0.Destroy(x);
}
