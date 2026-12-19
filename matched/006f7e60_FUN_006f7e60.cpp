// FUNCTION: 0x006f7e60
extern unsigned char g_flagA;
extern unsigned char g_flagB;
extern float g_num;
extern double g_c1;
extern double g_c2;

struct Out {
    float x;
    float y;
};

struct Obj {
    char pad[0x18];
    float m_w;
    float m_h;
    Out* vf(Out* out);
};

Out* Obj::vf(Out* out) {
    out->x = (float)((double)g_num * g_c1 / (double)m_w);
    float y = (float)(g_c1 / (double)m_h);
    out->y = y;
    if (g_flagA != 0 && g_flagB != 0) {
        out->y = (float)((double)y * g_c2);
    }
    return out;
}
