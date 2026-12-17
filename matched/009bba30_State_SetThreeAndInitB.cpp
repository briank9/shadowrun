// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
void __cdecl Notify(void* self, int code, int a, int b);
struct S {
    char pad[0xa8];
    int state;
    void State_SetThreeAndInitB();
};
// FUNCTION: 009bba30
void S::State_SetThreeAndInitB() { state = 3; Notify(this, 2, 0, 0); }
