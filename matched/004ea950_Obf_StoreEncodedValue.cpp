// STATUS: MATCH
// DOES: [Core] Stores a number in hidden form (every second bit turned over), so that cheat programs do not find it.
// NAME: HiddenInt_Set
// FUNCTION: 004ea950
struct Obf {
    unsigned int val;
    void Store(unsigned int x);
};
void Obf::Store(unsigned int x) {
    val = (x & 0x55555555u) | (~x & 0xaaaaaaaau);
}
