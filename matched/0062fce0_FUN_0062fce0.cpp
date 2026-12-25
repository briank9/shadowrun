// STATUS: MATCH
// NAME: Netlib::UserIdentifier::UserIdentifier_Random
// DOES: [Network] Creates a user identifier, with a random 64-bit number when the argument is true.
// FUNCTION: 0062fce0 ??0Obj62@@QAE@_N@Z
struct Sub48 {
    void Init();
};
struct Base62 {
    Base62(bool f) {
        if (f) s48.Init();
        b4 = 0;
    }
    unsigned char b4;
    char pad_5[0x43];
    Sub48 s48;
};
struct Obj62 : Base62 {
    Obj62(bool f);
    virtual ~Obj62() {}
};
Obj62::Obj62(bool f) : Base62(f) {}
