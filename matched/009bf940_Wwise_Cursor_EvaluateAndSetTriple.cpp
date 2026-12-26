// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the present place on a movement path, passes it on to all playing instances that follow it, and goes on to the next point when the end is reached.
// NAME: Wwise::Path_Update
// FUNCTION: 009bf940

struct Vec3 { float x, y, z; };
struct Target { void SetTriple(Vec3 v); };
struct Item { int pad00[13]; Target* m_34; };
struct Cursor {
    int pad00[10];
    Item** m_pFirst_28;
    Item** m_pLast_2c;
    int pad30[2];
    unsigned int m_uMax_38;
    int pad3c;
    float m_scale_40;
    float m_offset_44;
    int pad48;
    float m_bx_4c;
    float m_by_50;
    float m_bz_54;
    float m_ax_58;
    float m_ay_5c;
    float m_az_60;
    void OnEnd();
    void Cursor_EvaluateAndSetTriple(unsigned int in_uPos);
};

void Cursor::Cursor_EvaluateAndSetTriple(unsigned int in_uPos) {
    float t = (float)in_uPos * m_scale_40 + m_offset_44;
    if (!(t < 1.0f)) t = 1.0f; else if (!(t > 0.0f)) t = 0.0f;
    Vec3 v;
    v.x = t * m_ax_58 + m_bx_4c;
    v.y = t * m_ay_5c + m_by_50;
    v.z = t * m_az_60 + m_bz_54;
    for (Item** pp = m_pFirst_28; pp != m_pLast_2c; ++pp) {
        (*pp)->m_34->SetTriple(v);
    }
    if (in_uPos >= m_uMax_38) {
        OnEnd();
    }
}
