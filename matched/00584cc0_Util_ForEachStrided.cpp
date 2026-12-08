// STATUS: 96.4% the entry count-1 is emitted as `add ebp,-1` (original `sub ebp,1`); other spellings tried gave the same
// FUNCTION: 00584cc0
typedef void (__thiscall *Cb)(void* self, int elem);
void __stdcall Util_ForEachStrided(int start, int other, int stride, int count, Cb cb)
{
    int n = count - 1;
    if (n >= 0) {
        do {
            cb((void*)start, other);
            start = start + stride;
            other = other + stride;
            n = n - 1;
        } while (n >= 0);
    }
}
