// STATUS: MATCH
// FLAGS: /O1 /Gy

extern unsigned char g_subsystemInitFlag;
extern int g_subsystemObject;

void Xui_ReleaseCachedObject();
void Xui_ReleaseAllAndCleanup();
void List_ReleaseAllLocked();
void __stdcall SafeFree_Object(int obj);

struct SubsystemVec {
    void Vec_ReleaseBuffers();
};

// FUNCTION: 00b87a47
void Subsystem_ShutdownOnce()
{
    if (g_subsystemInitFlag != 0) {
        g_subsystemInitFlag = 0;
        Xui_ReleaseCachedObject();
        Xui_ReleaseAllAndCleanup();
        List_ReleaseAllLocked();
        int iv = g_subsystemObject;
        if (g_subsystemObject != 0) {
            ((SubsystemVec*)g_subsystemObject)->Vec_ReleaseBuffers();
            SafeFree_Object(iv);
        }
        g_subsystemObject = 0;
    }
}
