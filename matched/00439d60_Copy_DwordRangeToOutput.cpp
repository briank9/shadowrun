// STATUS: 69.2% register roles swapped (original keeps the source in ecx, dest in eax; ours the reverse); no-op null test loop shape otherwise right
// FLAGS: /O2 /Gy
// FUNCTION: 00439d60
void __stdcall Copy_DwordRangeToOutput(unsigned* first, unsigned* last, unsigned* out)
{
    unsigned* dst = out;
    if (first == last) {
        return;
    }
    do {
        if (dst != 0) {
            *dst = *first;
        }
        first = first + 1;
        dst = dst + 1;
    } while (first != last);
}
