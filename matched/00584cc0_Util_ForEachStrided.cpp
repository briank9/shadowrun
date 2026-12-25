// STATUS: MATCH
// DOES: [Core] Calls a function for each pair of entries of two arrays, which both have the same entry size.
// FUNCTION: 00584cc0
typedef void (__thiscall *Cb)(void* self, int elem);
void __stdcall Util_ForEachStrided(int start, int other, int stride, int count, Cb cb)
{
    while (--count >= 0) {
        cb((void*)start, other);
        start += stride;
        other += stride;
    }
}
