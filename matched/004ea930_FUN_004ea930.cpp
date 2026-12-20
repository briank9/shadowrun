// STATUS: MATCH twin of 004ea950
// FUNCTION: 004ea930
struct Obf {
    unsigned int val;
    void Store(unsigned int x);
};
void Obf::Store(unsigned int x) {
    val = (x & 0x55555555u) | (~x & 0xaaaaaaaau);
}
