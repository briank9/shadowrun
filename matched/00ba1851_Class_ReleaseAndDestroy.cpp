// STATUS: MATCH
// DOES: [Files] Drops one owner of a stream in memory; the last one frees it.
// NAME: XuiMemoryStream_Release
// FUNCTION: 00ba1851
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall SafeFree_Object(void* p);
extern int g_vtable_ff2b64;

long __stdcall Class_ReleaseAndDestroy(int* param_1)
{
    long r = InterlockedDecrement((long volatile*)(param_1 + 4));
    if (r == 0) {
        if (param_1 != 0) {
            *param_1 = (int)&g_vtable_ff2b64;
            SafeFree_Object(param_1);
        }
        r = 0;
    }
    return r;
}
