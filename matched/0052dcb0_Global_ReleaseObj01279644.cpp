// STATUS: MATCH
// FUNCTION: 0052dcb0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279644;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279644 != 0) {
        g_obj_01279644->Release(1);
    }
    g_obj_01279644 = 0;
}
