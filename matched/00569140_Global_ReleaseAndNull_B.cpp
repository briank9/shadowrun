// STATUS: MATCH
// FUNCTION: 00569140
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b4c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b4c != 0) {
        g_obj_01279b4c->Release(1);
    }
    g_obj_01279b4c = 0;
}
