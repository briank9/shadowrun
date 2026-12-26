// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Closes the audio manager: frees its lists and command buffer.
// NAME: Wwise::AudioMgr_TermLists
struct Sub1C {
    int pad[7];
    void Term();
};
struct Sub38 {
    int pad[8];
    void Term();
};
struct Mgr {
    int pad0[7];
    Sub1C m1c;
    Sub38 m38;
    Sub38 m58;
    void Stop1();
    void Stop2();
    void Stop3();
    void Stop4();
    void ShutdownAll();
};
// FUNCTION: 00991420
void Mgr::ShutdownAll() {
    Stop1();
    Stop2();
    Stop3();
    Stop4();
    m1c.Term();
    m38.Term();
    m58.Term();
}
