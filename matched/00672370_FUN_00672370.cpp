// STATUS: MATCH
// DOES: [App] Puts a window back to the place that is stored in the registry; returns false when nothing is stored.
// Fn_00672370: cdecl lookup into a local, then import call when the result is non-zero
__declspec(dllimport) int __stdcall ImportFn(int a, int b);
struct Lookup {
    int Find(int key, int* out);
};
// FUNCTION: 00672370
bool Fn_00672370(int a1, int a2, Lookup* a3) {
    int v = 0;
    a3->Find(a2, &v);
    if (v != 0) {
        ImportFn(a1, v);
        return true;
    }
    return false;
}
