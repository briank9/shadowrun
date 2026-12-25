// STATUS: MATCH
// NAME: Adept::Application::OnPauseMessage
// DOES: [App] Pauses the game when the number in the message is not negative, else ends the pause.
struct Arg_004ca200 { char pad_0[0x10]; int v; };
struct Obj_004ca200 {
    virtual void FUN_004ca200(Arg_004ca200* a);
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
};
// FUNCTION: 004ca200
void Obj_004ca200::FUN_004ca200(Arg_004ca200* a) {
    if (a->v < 0) s20(); else s19();
}
