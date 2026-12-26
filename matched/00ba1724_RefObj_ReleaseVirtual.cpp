// STATUS: MATCH
// DOES: [Files] Drops one owner of the object that opens program resources; the last one frees it.
// NAME: XuiResourceTransport_Release
// FUNCTION: 00ba1724
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall SafeFree_Object(void* p);
extern int g_vtable_ff2b48;

long __stdcall Refcount_ReleaseInterlocked(int* param_1)
{
    long r = InterlockedDecrement((long volatile*)(param_1 + 1));
    if (r == 0) {
        if (param_1 != 0) {
            *param_1 = (int)&g_vtable_ff2b48;
            SafeFree_Object(param_1);
        }
        r = 0;
    }
    return r;
}
