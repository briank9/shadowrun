// STATUS: MATCH
// FUNCTION: 00818710
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595d8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595d8 != 0) {
        g_obj_019595d8->Release(1);
    }
    g_obj_019595d8 = 0;
}
