// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out an order (stop, pause or resume) that goes to all sound objects except some, for a switch container: updates its own list of playbacks first, then passes the order on.
// NAME: Wwise::SwitchCntr_ExecuteActionExcept
struct Set009b0440 {
    int version;
    int pad_4;
    int payload;
};
struct Eng009b0440 {
    long A(int v);
    long C(int v);
    long D(int v);
    long B(Set009b0440* s);
    long Init(Set009b0440* s);
};
// FUNCTION: 009b0440
long Eng009b0440::Init(Set009b0440* s) {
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
