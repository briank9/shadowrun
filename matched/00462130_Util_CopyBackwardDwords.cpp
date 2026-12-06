// STATUS: 61.8% loop shape right; original keeps last in ecx and dest in eax, ours swaps them
// FUNCTION: 00462130
void __cdecl Util_CopyBackwardDwords(int first, int last, int* dest) {
    while (last != first) {
        dest = dest - 1;
        *dest = *(int*)(last - 4);
        last = last - 4;
    }
}
