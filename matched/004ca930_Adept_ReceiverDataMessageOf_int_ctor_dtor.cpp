// STATUS: MATCH
// DOES: [Core] Sends a message of the kind 4 to the object itself.
// STATUS: 0.0% placeholder
extern "C" void* const g_vt_rdm_sym;
struct Msg { void* vt; int a; int b; int c; int d; };
struct Disp;
typedef void (__thiscall* SendFn)(Disp* self, void* m);
struct Disp {
    void** vt;
    void Run();
};
// FUNCTION: 004ca930
void Disp::Run() {
    Msg m;
    void* p = &m;
    SendFn fn = (SendFn)vt[14];
    m.a = 4;
    m.b = 1;
    m.c = 0;
    m.vt = (void*)&g_vt_rdm_sym;
    m.d = -1;
    fn(this, p);
}
