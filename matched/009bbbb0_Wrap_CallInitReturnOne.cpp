// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls Wwise::CmdQueue_Enqueue (0099bd70) with the object, 5, 0 and the argument and returns 1; used by Wwise::Source_NotifyDuration.
void __cdecl Notify(void* self, int code, int a, int b);
struct S {
    int Wrap_CallInitReturnOne(int a);
};
// FUNCTION: 009bbbb0
int S::Wrap_CallInitReturnOne(int a) { Notify(this, 5, 0, a); return 1; }
