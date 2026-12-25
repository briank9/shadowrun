// FLAGS: /Od /Gy
// FUNCTION: 0x004a4700
// STATUS: MATCH (100.0%)
// DOES: [Animation] Destroys the class object of Anim::AnimAction when the animation classes are removed.
struct MgrObj {
    virtual ~MgrObj();
};
extern MgrObj* g_mgrObjA;
void __cdecl Singleton_ReleaseMgrA() {
    delete g_mgrObjA;
    g_mgrObjA = 0;
}
