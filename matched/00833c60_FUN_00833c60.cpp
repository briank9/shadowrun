// STATUS: MATCH (unlisted_5160 batch: derived ctor; zero store sits in an inline intermediate base ctor before the vptr)
// NAME: sr::MagicObeyCommand::MagicObeyCommand
// DOES: [AI] Creates an object of the class sr::MagicObeyCommand: runs the constructor of the base class and sets the start value at offset 0xc.
struct B {
    virtual void vb();
    B(int a);
};
struct Mid : B {
    int a4;
    int b8;
    int m12;
    Mid(int a) : B(a) { m12 = 0; }
};
struct S : Mid {
    virtual void vb();
    S(int a);
};

// FUNCTION: 00833c60 ??0S@@QAE@H@Z
S::S(int a) : Mid(a)
{
}
