// STATUS: MATCH
struct Base5 {
    Base5(void* a);
    virtual void Vf0();
};
struct Derived5 : Base5 {
    virtual void Vf0();
    virtual void Vf1();
    unsigned char pad[0x68 - 4];
    unsigned char f68;
    unsigned char f69;
    Derived5(void* a);
};
// FUNCTION: 005ac170
Derived5::Derived5(void* a) : Base5(a) {
    f69 = 0;
    f68 = 1;
}
