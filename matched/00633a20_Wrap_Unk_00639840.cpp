// STATUS: MATCH
// NAME: Netlib::KeyPair::MakeRandom
// DOES: [Network] Fills the two parts of the key at offsets 0x44 and 0x4e with random numbers of 8 and 16 bytes.
// FUNCTION: 00633a20
struct SubA {
    void Fn44();
};

struct SubB {
    void Fn4e();
};

struct Wrapper {
    char pad_0[0x44];
    SubA a_44;
    char pad_45[9];
    SubB b_4e;
    void Wrap_Unk_00639840();
};

void Wrapper::Wrap_Unk_00639840() {
    a_44.Fn44();
    b_4e.Fn4e();
}
