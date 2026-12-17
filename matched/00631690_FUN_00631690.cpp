// STATUS: MATCH
struct Ctr {
    int v;
    void Next(int* out);
};
// FUNCTION: 00631690
void Ctr::Next(int* out) {
    *out = ++v;
}
