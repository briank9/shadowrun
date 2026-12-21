// STATUS: MATCH
// FUNCTION: 0083b8c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596d4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596d4 != 0) {
        g_obj_019596d4->Release(1);
    }
    g_obj_019596d4 = 0;
}
