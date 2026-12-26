// STATUS: MATCH
// DOES: [UI] Sets a timeline key to its start values: time 0, no easing, easing scale 50, no values.
// NAME: XuiKeyFrame_Init
// FUNCTION: 00ba27b3
struct Rec {
    int a;
    unsigned char b[4];
    int c;
    int d;
};
void __stdcall Class_InitDefaultsByte50(Rec* r) {
    r->a = 0;
    r->b[0] = 0;
    r->b[1] = 0;
    r->b[2] = 0;
    r->b[3] = 50;
    r->c = 0;
    r->d = 0;
}
