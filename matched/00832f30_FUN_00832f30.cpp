// STATUS: MATCH
// NAME: sr::PauseObeyCommand::PauseObeyCommand
// DOES: [AI] Creates an object of the class sr::PauseObeyCommand: runs the constructor of the base class and sets the start values at offsets 0xc and 0x10.
struct Base32 {
    virtual void vf0();
    int b4;
    Base32(int a);
};
struct Mid32 : Base32 {
    int p8;
    int f0c;
    Mid32(int a) : Base32(a) { f0c = 0; }
};
struct Obj32 : Mid32 {
    virtual void vf0();
    float f10;
    Obj32(int a);
};

// FUNCTION: 00832f30
Obj32::Obj32(int a) : Mid32(a)
{
    f10 = 0.0f;
}
