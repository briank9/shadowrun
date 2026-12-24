// STATUS: MATCH
// DOES: [Animation] Creates the body animation of a character.
// NAME: sr::srBipedAnimStateEngine::srBipedAnimStateEngine
struct Base {
    Base(int a);
    virtual void b0();
    char pad_4[0x6c];
};


struct Tail {
    char b;
    int i;
    Tail() { i = 0; b = 0; }
};

struct BipedAnimStateEngine : Base {
    BipedAnimStateEngine(int a);
    virtual void v0();
    float f70;
    Tail t;
};

// FUNCTION: 008c5470
BipedAnimStateEngine::BipedAnimStateEngine(int a) : Base(a) {
    f70 = 1.5707964f;
}
