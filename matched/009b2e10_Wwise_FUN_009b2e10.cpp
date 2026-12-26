// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the pitch of a bus; when the value is in use, the change is passed on first.
// NAME: Wwise::Bus_SetPitch_009b2e10
struct Snd9b2e10 {
    char p0[0x54];
    short m54;
    bool Init4(int a);
    void Move(int a, int b, int c);
    void Run(int v);
};

// FUNCTION: 009b2e10
void Snd9b2e10::Run(int v) {
    if (Init4(4)) {
        Move(v - m54, 0, 0);
        m54 = (short)v;
    } else {
        m54 = (short)v;
    }
}
