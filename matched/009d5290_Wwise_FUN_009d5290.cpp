// STATUS: MATCH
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
