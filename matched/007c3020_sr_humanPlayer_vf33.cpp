// STATUS: MATCH (global is an object: callee is a thiscall member on it (mov ecx,[g]; test ecx,ecx))
// DOES: [AI] Tells the AI manager once that this human player is to be left out.
// NAME: sr::humanPlayer::NotifyAIRemoved
struct Scene7c { void Scene_CullIfAvailable(void* p); };
extern Scene7c* g_01959e38;
struct srPlayer {
    void vf33();
};
struct humanPlayer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual char v19();
    char pad_4[0x550];
    char f554;
    char f555;
    void vf33();
};
// FUNCTION: 007c3020
void humanPlayer::vf33() {
    if (f555 == 0 && f554 != 0) {
        char c = v19();
        if (c == 0 && g_01959e38 != 0) {
            g_01959e38->Scene_CullIfAvailable(this);
            f555 = 1;
        }
    }
    ((srPlayer*)this)->vf33();
}
