// STATUS: 27.3% (ctor-like: base ctor call with the object as arg, vptr store, two flag bytes, returns this; base-call form not matched)
struct Base5 { Base5(void* a); };

struct Derived5 : Base5 {
    virtual void Vf0();
    virtual void Vf1();
    unsigned char pad[0x68 - 4];
    unsigned char f68;
    unsigned char f69;
    Derived5* Init(void* a);
};

// FUNCTION: 005ac170
Derived5* Derived5::Init(void* a)
{
    Base5::Base5(a);
    f69 = 0;
    f68 = 1;
    return this;
}
