// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Marks a paused source as running (state 1) and tells its playing instance.
// NAME: Wwise::VoiceSource_NotifyResumed
struct Sub { int Resume(); };
struct S {
    int f_0;
    int state;
    int f_8;
    Sub* sub;
    int Audio_SetStateRunningFrom3();
};
// FUNCTION: 009d3700
int S::Audio_SetStateRunningFrom3() { int res = 1; if (state == 3) { res = sub->Resume(); state = 1; } return res; }
