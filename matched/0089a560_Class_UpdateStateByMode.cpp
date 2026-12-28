// STATUS: MATCH
// DOES: [Game logic] For the kinds 1 and 2 of the condition: looks up whether the sound has ended and notes the answer.
// NAME: sr::Condition_Sound::UpdateState_0089a560
// FUNCTION: 0089a560
extern unsigned char __cdecl Eval(void* p);
struct Obj {
    unsigned char pad0[0x21];
    unsigned char b21;
    unsigned char pad1[0x2];
    int f24;
    unsigned char pad2[0x40];
    int mode;
    void Update();
};
void Obj::Update() {
    switch (mode) {
    case 1:
        b21 = Eval(&f24);
        break;
    case 2:
        b21 = Eval(&f24);
        break;
    }
}
