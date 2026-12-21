// STATUS: MATCH
// FUNCTION: 0056dfb0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b6c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b6c != 0) {
        g_obj_01279b6c->Release(1);
    }
    g_obj_01279b6c = 0;
}
