// STATUS: MATCH
// FUNCTION: 005bb1c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d7c != 0) {
        g_obj_01279d7c->Release(1);
    }
    g_obj_01279d7c = 0;
}
