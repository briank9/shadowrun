// STATUS: MATCH
// DOES: [App] Ends a pause and lets the sounds and the clock run again.
// NAME: Adept::Application::Resume
struct AudioSys {
    void ResumeAll();
};

struct Tail {
    virtual void s0();
    virtual void Vf1();   // slot 1 (0x04)
};

extern int DAT_0153b258;
extern AudioSys* DAT_01279030;
extern Tail* DAT_0126deec;

struct Application {
    char pad_0[0x1c];
    int field_1c;
    void vf14();
};

// FUNCTION: 004ca260
void Application::vf14() {
    if (DAT_0153b258 == 0) {
        if (--field_1c == 0) {
            if (DAT_01279030 != 0) {
                DAT_01279030->ResumeAll();
            }
            DAT_0126deec->Vf1();
        }
    }
}
