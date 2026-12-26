// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Marks a source as stopped (state 2) and tells its playing instance, the first time.
// NAME: Wwise::VoiceSource_NotifyStopped
struct Sub { void Stop(); };
struct S {
    int f_0;
    int state;
    int f_8;
    Sub* sub;
    int Obj_EnsureStateTwo();
};
// FUNCTION: 009d36c0
int S::Obj_EnsureStateTwo() { if (state != 2) { sub->Stop(); state = 2; } return 1; }
