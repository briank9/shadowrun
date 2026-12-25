// STATUS: MATCH
// DOES: [Rendering] Calls virtual function 9 of the object behind the global pointer 0x1279680.
struct AdeptApplication {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
};

extern AdeptApplication* g_application;

// FUNCTION: 004ca380
void Adept_Application_vf32()
{
    g_application->vf09();
}
