// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
void __cdecl Notify(void* self, int code, int a, int b);
struct S {
    char pad[0xa8];
    int state;
    void State_SetThreeAndInit();
};
// FUNCTION: 009bb9e0
void S::State_SetThreeAndInit() { state = 3; Notify(this, 3, 0, 0); }
