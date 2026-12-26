// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Rendering] Counts up the frame number of the menu drawing, frees textures that are no longer used and deletes fonts without users.
// NAME: XuiRenderNextFrame
// FUNCTION: 00ba4b76
struct IObj {
    virtual void __stdcall s0();
    virtual void __stdcall s1();
    virtual void __stdcall s2();
    virtual IObj* __stdcall s3();
    virtual void __stdcall s4();
    virtual void __stdcall s5();
    virtual void __stdcall s6();
    virtual void __stdcall s7();
    virtual void __stdcall s8();
    virtual void __stdcall s9();
};
extern IObj* g_ba4b76_obj;
extern int g_ba4b76_cnt;
void Tail_ba9577();
void Fn_ba4b76() {
    IObj* o = g_ba4b76_obj;
    g_ba4b76_cnt++;
    o->s3()->s9();
    Tail_ba9577();
}
