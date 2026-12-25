// STATUS: MATCH
// DOES: [Network] Creates an empty message piece and marks it as used.
struct Obj_00670ad0 {
    char pad_0[0x2c];
    unsigned char f2c;
    void Init(int a, int b);
    Obj_00670ad0* Setup();
};
// FUNCTION: 00670ad0
Obj_00670ad0* Obj_00670ad0::Setup() { Init(0, 0); f2c = 1; return this; }
