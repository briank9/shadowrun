// STATUS: MATCH (automatch: template uninit_copy)
// DOES: [Containers] Copies a range of 4-byte entries to another place with memmove_s, so that the ranges may overlap, and returns the end of the copy.
extern "C" __declspec(dllimport) int __cdecl memmove_s(void*, unsigned int, const void*, unsigned int);

// FUNCTION: 0086ae90
int* FUN_0086ae90(int* first, int* last, int* dest)
{
    unsigned int n = (unsigned int)(last - first);
    int* r = dest + n;
    if (n > 0)
        memmove_s(&*dest, n * sizeof(*first), &*first, n * sizeof(*first));
    return r;
}
