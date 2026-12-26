// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out an order (stop, pause or resume) for a switch container: updates its own list of playbacks first, then passes the order on.
// NAME: Wwise::SwitchCntr_ExecuteAction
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
