// STATUS: MATCH
// DOES: [HUD] Pause panel, buttons: three of the buttons close the panel; while it is open it takes all other buttons away from the game.
// NAME: sr::HUDPause::OnButton
struct HUDBase {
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
    virtual void s14(int x);
    int pad_4[2];
    bool flag_0c;
};
struct HUDPause : HUDBase {
    bool vf13(int key, int a2, int a3, int a4);
};

// FUNCTION: 0091d6c0
bool HUDPause::vf13(int key, int a2, int a3, int a4)
{
    if (!flag_0c) {
        return false;
    }
    if (key == 0x1d || key == 0x50 || key == 0x56) {
        s14(0);
    }
    return true;
}
