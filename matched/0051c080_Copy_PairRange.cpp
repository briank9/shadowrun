// STATUS: 62.8% register allocation: original keeps first in ecx and out in eax (ours swapped); loop shape tried 3 ways

// FUNCTION: 0x0051c080
void Copy_PairRange(int* first, int* last, int* out)
{
    if (first == last) {
        return;
    }
    do {
        if (out != 0) {
            out[0] = first[0];
            out[1] = first[1];
        }
        first += 2;
        out += 2;
    } while (first != last);
}
