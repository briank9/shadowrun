// STATUS: MATCH
// DOES: [Containers] Moves an iterator over a list of bits one bit back.
// bit cursor step: if (bits != 0) bits--; else { p -= 4; bits = 31; }
struct Bits { char* p; int bits; void Dec(); };
// FUNCTION: 00438b50
void Bits::Dec() {
    if (bits != 0) {
        bits--;
    } else {
        p = p - 4;
        bits = 0x1f;
    }
}
