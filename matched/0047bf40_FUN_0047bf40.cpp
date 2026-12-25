// STATUS: MATCH
// DOES: [Debug] Runs the self tests of the file functions and of the resource registry.
void Init_0049e740(void);
void Init_0049e5d0(void);
struct Mgr_0047bf40 { void Run(); };
extern Mgr_0047bf40* g_mgr_1277950;

// FUNCTION: 0047bf40
void Startup_0047bf40(void)
{
    Init_0049e740();
    Init_0049e5d0();
    g_mgr_1277950->Run();
}
