// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Sub { int Finish(); };
struct S {
    int f_0;
    int state;
    int f_8;
    Sub* sub;
    int Audio_SetStateFinished();
};
// FUNCTION: 009d36e0
int S::Audio_SetStateFinished() { int res = 1; if (state != 3) { res = sub->Finish(); state = 3; } return res; }
