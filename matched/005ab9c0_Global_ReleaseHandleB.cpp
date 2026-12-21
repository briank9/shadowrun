// STATUS: MATCH
// FUNCTION: 005ab9c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d2c != 0) {
        g_obj_01279d2c->Release(1);
    }
    g_obj_01279d2c = 0;
}
