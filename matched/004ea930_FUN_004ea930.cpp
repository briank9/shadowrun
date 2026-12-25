// STATUS: MATCH twin of 004ea950
// NAME: HiddenInt::Set
// DOES: [Core] Stores a number in disguised form, against memory search programs.
// FUNCTION: 004ea930
struct Obf {
    unsigned int val;
    void Store(unsigned int x);
};
void Obf::Store(unsigned int x) {
    val = (x & 0x55555555u) | (~x & 0xaaaaaaaau);
}
