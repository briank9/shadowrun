// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f6555c, sets the vtable 00f65558 at +0x04 of the object and sets the vtable 00f62e0c at +0x04.
// NAME: Wwise_Obj_SetValues_009d5290
// FUNCTION: 009d5290
extern char g_vt_d1[];
extern char g_vt_d2[];
extern char g_vt_d3[];
struct S {
    void* f_0;
    void* f_4;
    void Ctor();
};
void S::Ctor()
{
    f_0 = g_vt_d1;
    *(void* volatile*)&f_4 = g_vt_d2;
    f_4 = g_vt_d3;
}
