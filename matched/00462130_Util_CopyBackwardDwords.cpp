// STATUS: 0.0% (not yet checked)
// FUNCTION: 00462130
void __cdecl Util_CopyBackwardDwords(int first, int last, int* dest) {
    while (last != first) {
        dest = dest - 1;
        *dest = *(int*)(last - 4);
        last = last - 4;
    }
}
