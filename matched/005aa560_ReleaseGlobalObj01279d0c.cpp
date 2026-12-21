// STATUS: MATCH
// FUNCTION: 005aa560
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d0c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d0c != 0) {
        g_obj_01279d0c->Release(1);
    }
    g_obj_01279d0c = 0;
}
