// FUNCTION: 00868d90
struct B868d90 {
    virtual void Dummy();
    char pad_4[0xd4];
    B868d90(int p);
};
struct D868d90 : B868d90 {
    float fd8;
    float fdc;
    char fe0;
    D868d90(int p);
};
D868d90::D868d90(int p) : B868d90(p) {
    fdc = 0.0f;
    fe0 = 0;
    fd8 = 0.0f;
}
