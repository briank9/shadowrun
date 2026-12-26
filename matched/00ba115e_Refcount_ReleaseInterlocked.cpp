// STATUS: MATCH
// DOES: [Files] Drops one owner of the object that opens files on the disk; the last one frees it.
// NAME: XuiFileTransport_Release
// FUNCTION: 00ba115e
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall SafeFree_Object(void* p);
extern int g_vtable_ff231c;

long __stdcall Refcount_ReleaseInterlocked(int* param_1)
{
    long r = InterlockedDecrement((long volatile*)(param_1 + 1));
    if (r == 0) {
        if (param_1 != 0) {
            *param_1 = (int)&g_vtable_ff231c;
            SafeFree_Object(param_1);
        }
        r = 0;
    }
    return r;
}
