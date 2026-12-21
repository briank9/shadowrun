// STATUS: MATCH
// FUNCTION: 005cc880
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279dbc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279dbc != 0) {
        g_obj_01279dbc->Release(1);
    }
    g_obj_01279dbc = 0;
}
