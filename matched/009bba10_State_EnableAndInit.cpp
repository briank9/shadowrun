// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets +0xa8 of the object to 1 and calls Wwise::CmdQueue_Enqueue (0099bd70) with the object, 1, 0 and 0; used by Audio_SetStateFinished.
void __cdecl Notify(void* self, int code, int a, int b);
struct S {
    char pad[0xa8];
    int state;
    void State_EnableAndInit();
};
// FUNCTION: 009bba10
void S::State_EnableAndInit() { state = 1; Notify(this, 1, 0, 0); }
