// STATUS: MATCH
// DOES: [Game modes] Start of the display of the scores: checks whether the match is over.
// NAME: Adept::GameTypeRounds::EnterScores
void Logger_InitGlobal();
extern unsigned char g_loggerInit;
struct GameTypeRounds {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    char pad_0[0x5b - 4];
    unsigned char byte_5b;
    void vf5C();
};

// FUNCTION: 0051e360
void GameTypeRounds::vf5C() {
    if (g_loggerInit != 0) Logger_InitGlobal();
    if (byte_5b == 0) return;
    s34();
}
