// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets +0xa8 of the object to 3 and calls Wwise::CmdQueue_Enqueue (0099bd70) with the object, 2, 0 and 0; used by Audio_SetStateRunningFrom3.
void __cdecl Notify(void* self, int code, int a, int b);
struct S {
    char pad[0xa8];
    int state;
    void State_SetThreeAndInitB();
};
// FUNCTION: 009bba30
void S::State_SetThreeAndInitB() { state = 3; Notify(this, 2, 0, 0); }
