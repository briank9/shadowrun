// STATUS: MATCH
// DOES: [App] Counts a user of the DirectX part of the engine down and closes it after the last one.
// NAME: DirectXLibrary_ReleaseUser
extern int g_SubsystemRefCount;
void Fn_535b40(void);
void Fn_535ec0(void);
void Fn_536090(void);
void Fn_536270(void);
void Fn_536500(void);
void Fn_536620(void);
void Fn_5354b0(void);

// FUNCTION: 0052f790
int Subsystem_ReleaseRef()
{
    g_SubsystemRefCount = g_SubsystemRefCount - 1;
    if (g_SubsystemRefCount == 0) {
        Fn_535b40();
        Fn_535ec0();
        Fn_536090();
        Fn_536270();
        Fn_536500();
        Fn_536620();
        Fn_5354b0();
    }
    return g_SubsystemRefCount;
}
