// STATUS: MATCH
struct Ctr {
    int v;
    void Next(int* out);
};
// FUNCTION: 0067a570
void Ctr::Next(int* out) {
    *out = ++v;
}
