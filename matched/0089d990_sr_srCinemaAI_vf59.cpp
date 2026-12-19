// FUNCTION: 0089d990
// FLAGS: /O2 /Gy /EHsc
struct Mgr {
    bool Check(int v);
};
Mgr* g_mgr;
struct srCinemaAI {
    float Base(int id, int a2);
    float vf59(int id, int a2);
};
float srCinemaAI::vf59(int id, int a2) {
    if (id != 0x17) {
        return Base(id, a2);
    }
    return (float)g_mgr->Check(0);
}
