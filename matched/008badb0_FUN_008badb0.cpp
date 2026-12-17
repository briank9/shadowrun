// STATUS: MATCH (automatch: template uninit_copy)
extern "C" __declspec(dllimport) int __cdecl memmove_s(void*, unsigned int, const void*, unsigned int);

// FUNCTION: 008badb0
__int64* FUN_008badb0(__int64* first, __int64* last, __int64* dest)
{
    unsigned int n = (unsigned int)(last - first);
    __int64* r = dest + n;
    if (n > 0)
        memmove_s(&*dest, n * sizeof(*first), &*first, n * sizeof(*first));
    return r;
}
