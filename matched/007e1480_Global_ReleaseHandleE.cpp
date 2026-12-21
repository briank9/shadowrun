// STATUS: MATCH
// FUNCTION: 007e1480
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c98;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c98 != 0) {
        g_obj_01957c98->Release(1);
    }
    g_obj_01957c98 = 0;
}
