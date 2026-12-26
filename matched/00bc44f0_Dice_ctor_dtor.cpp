// STATUS: MATCH
// DOES: [Core] Sets the vtable 00ff644c (Dice), calls 00bc43d0 with 1 and returns the object; used by Game_RegisterAllClasses.
// NAME: Obj_Init_00bc44f0
struct Dice {
    virtual ~Dice();
    void vf01(int v);
    Dice();
};

// FUNCTION: 00bc44f0
Dice::Dice()
{
    vf01(1);
}
