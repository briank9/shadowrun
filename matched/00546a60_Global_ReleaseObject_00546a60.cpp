// STATUS: MATCH
// FUNCTION: 00546a60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279a78;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279a78 != 0) {
        g_obj_01279a78->Release(1);
    }
    g_obj_01279a78 = 0;
}
