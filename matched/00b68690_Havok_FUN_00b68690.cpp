// STATUS: MATCH
// DOES: [Physics] Destructor of the listener that keeps the car body out of the wheel rays: only sets the base vtables.
// NAME: hkRejectRayChassisListener_dtorBody
// FUNCTION: 00b68690
extern char g_vt_b1[];
extern char g_vt_b2[];
extern char g_vt_b3[];
struct S {
    void* f_0;
    char pad_4[4];
    void* f_8;
    void Ctor();
};
void S::Ctor()
{
    *(void* volatile*)&f_8 = g_vt_b1;
    *(void* volatile*)&f_8 = g_vt_b2;
    f_0 = g_vt_b3;
}
