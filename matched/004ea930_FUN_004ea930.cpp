// FLAGS: /O1 /Gy
// STATUS: 60.0% partial (see log)
struct U { unsigned v;
    void Set(unsigned x); };
// FUNCTION: 004ea930
void U::Set(unsigned x) {
    unsigned r = ((~x ^ x) & 0x55555555u) ^ ~x;
    v = r;
}
