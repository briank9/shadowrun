// STATUS: MATCH
// DOES: [Menus] Starts the logo and copyright animation of the first screen and a timer of 5 seconds.
// NAME: CSRLogo::StartAnimation
extern bool first, second, third, alternate;
extern void __stdcall play(void*, int, int, int, int, int);
extern void __stdcall startTimer(void*, int, int);
struct Logo {
    int pad;
    void* control;
    char gap[0x60];
    int start, reserved, other, end;
    void update();
    void vf11();
};

// FUNCTION: 00428b60
void Logo::vf11() {
    update();
    if (first && second && third) {
        if (!alternate) {
            play(control, start, start, end, 0, 1);
            startTimer(control, 1, 5000);
        } else {
            play(control, other, other, end, 0, 1);
        }
    }
}
