// STATUS: MATCH
// DOES: [HUD] Fills a drawing order for coloured lines through four points.
// NAME: HUDDraw_SetLines
// FUNCTION: 00789b10
struct Mat8 {
    double a, b, c, d;
};

struct Vec4 {
    float x, y, z, w;
};

struct Owner {
    char pad[0x468];
    int m_468;
};

struct Sub {
    void init(const void* p3);
};

struct Obj {
    Mat8 m_0;
    Vec4 m_20[4];
    char pad60[0x20];
    Sub m_80;
    char pad81[0xb];
    int m_8c;
    int m_90;
    int m_94;

    void init(const Mat8* m, const Vec4* v, const void* p3, const Owner* p4);
};

void Obj::init(const Mat8* m, const Vec4* v, const void* p3, const Owner* p4) {
    m_8c = 2;
    m_0 = *m;
    for (int i = 0; i < 4; ++i) {
        m_20[i].x = v->x;
        m_20[i].y = v->y;
        m_20[i].z = v->z;
        m_20[i].w = v->w;
    }
    m_80.init(p3);
    m_94 = p4 ? p4->m_468 : 0;
}
