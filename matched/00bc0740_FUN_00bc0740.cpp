// STATUS: MATCH (automatch: template uninit_copy)
// DOES: [Containers] Copies the entries from the first argument up to the second (4 bytes each) to the third and returns the end of the copy.
// NAME: Range_Copy4_00bc0740
extern "C" __declspec(dllimport) int __cdecl memmove_s(void*, unsigned int, const void*, unsigned int);

// FUNCTION: 00bc0740
int* FUN_00bc0740(int* first, int* last, int* dest)
{
    unsigned int n = (unsigned int)(last - first);
    int* r = dest + n;
    if (n > 0)
        memmove_s(&*dest, n * sizeof(*first), &*first, n * sizeof(*first));
    return r;
}
