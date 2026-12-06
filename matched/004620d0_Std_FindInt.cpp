// STATUS: 62.8% out-pointer std::find shape; ours keeps first in eax and last in ecx (original: first in ecx, last in eax) and duplicates the store tail that the original shares
// FUNCTION: 004620d0
void Std_FindInt(int** out, int* first, int* last, int* val) {
    if (first != last) {
        int v = *val;
        do {
            if (*first == v)
                break;
            ++first;
        } while (first != last);
    }
    *out = first;
}
