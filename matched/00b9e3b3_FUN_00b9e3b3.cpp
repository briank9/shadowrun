// STATUS: MATCH
// DOES: [UI] Calls Obj_ReleaseCachedChild (00b9d26a).
// NAME: Xui_Call_Obj_ReleaseCachedChild
struct Wrap4Obj {
    void Inner();
    void Wrap(int a, int b, int c, int d);
};

// FUNCTION: 00b9e3b3
void Wrap4Obj::Wrap(int a, int b, int c, int d)
{
    Inner();
}
