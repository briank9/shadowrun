// STATUS: 45.2% switch dispatch; original uses sub 0 + dec chain, layout differs
struct Set009b03e0 {
    int version;
    int payload;
};
struct Eng009b03e0 {
    long A(int v);
    long C(int v);
    long D(int v);
    long B(Set009b03e0* s);
    long Init(Set009b03e0* s);
};
// FUNCTION: 009b03e0
long Eng009b03e0::Init(Set009b03e0* s) {
    switch (s->version) {
    case 0:
        A(s->payload);
        break;
    case 1:
        C(s->payload);
        break;
    case 2:
        D(s->payload);
        break;
    }
    return B(s);
}
