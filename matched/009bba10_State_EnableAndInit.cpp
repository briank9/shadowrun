// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
void __cdecl Notify(void* self, int code, int a, int b);
struct S {
    char pad[0xa8];
    int state;
    void State_EnableAndInit();
};
// FUNCTION: 009bba10
void S::State_EnableAndInit() { state = 1; Notify(this, 1, 0, 0); }
