// STATUS: MATCH (automatch: template uninit_copy)
// DOES: [Containers] Copies a range of 8-byte entries to another place with memmove_s, so that the ranges may overlap, and returns the end of the copy.
extern "C" __declspec(dllimport) int __cdecl memmove_s(void*, unsigned int, const void*, unsigned int);

// FUNCTION: 005c6c20
__int64* FUN_005c6c20(__int64* first, __int64* last, __int64* dest)
{
    unsigned int n = (unsigned int)(last - first);
    __int64* r = dest + n;
    if (n > 0)
        memmove_s(&*dest, n * sizeof(*first), &*first, n * sizeof(*first));
    return r;
}
