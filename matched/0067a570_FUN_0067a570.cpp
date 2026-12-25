// STATUS: MATCH
// DOES: [Shared] Adds 1 to the first 32-bit value of the object and writes the old first 32-bit value of the object plus 1 to the 32-bit value at offset 0 of the given record.
struct Ctr {
    int v;
    void Next(int* out);
};
// FUNCTION: 0067a570
void Ctr::Next(int* out) {
    *out = ++v;
}
