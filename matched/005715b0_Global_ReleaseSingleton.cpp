// STATUS: MATCH
// FUNCTION: 005715b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b8c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b8c != 0) {
        g_obj_01279b8c->Release(1);
    }
    g_obj_01279b8c = 0;
}
