// STATUS: 50.0% same as Obj_DispatchByFlag: param load order and register choice differ
extern char g_1953f7c;
void __stdcall Session_BuildUserList(void* p, int v);
struct WrapFwd {
    void Fwd(int a);
};

// FUNCTION: 007461e0
void WrapFwd::Fwd(int a) {
    char* p = (char*)this + 0x78;
    if (g_1953f7c == 0) p = (char*)this + 0x90;
    Session_BuildUserList(p, a);
}
