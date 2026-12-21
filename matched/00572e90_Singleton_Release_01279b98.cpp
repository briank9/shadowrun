// STATUS: MATCH
// FUNCTION: 00572e90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b98;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b98 != 0) {
        g_obj_01279b98->Release(1);
    }
    g_obj_01279b98 = 0;
}
