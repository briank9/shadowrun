// STATUS: MATCH (destructor ~Lay() instead of ctor)
// FLAGS: /O2 /Gy
struct Lay {
    virtual ~Lay();
    int a, b, c, d, e;
};
// FUNCTION: 00bc6450
Lay::~Lay() {
    a = 0; b = 0; c = 0; d = 0; e = 0;
}
