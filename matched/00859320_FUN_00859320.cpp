// STATUS: MATCH
// DOES: [Containers] Returns how many 12-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
struct Rng {
    int pad0;
    int a4;
    int pad8;
    int c;
    int Count();
};

// FUNCTION: 00859320
int Rng::Count() {
    int a = a4;
    if (a == 0) return 0;
    return (c - a) / 12;
}
