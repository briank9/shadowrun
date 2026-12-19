// STATUS: 15.9% vtable/flag check layout differs
// FLAGS: /O2 /Gy
struct Player {
    char pad0[0x128];
    int m_team;
    char pad12c[0x108];
    int m_captures;
    bool m_scored;
};
struct srGameTypeCTF {
    char pad4[0x2bc];
    int m_count;
    int m_team;
    void notify(int count, int team);
    virtual bool isServer() { return true; }
    void vf1E(Player* p);
};

// FUNCTION: 00767700
void srGameTypeCTF::vf1E(Player* p) {
    if (isServer() && m_count > 0 && p->m_team == m_team) {
        p->m_captures++;
        p->m_scored = true;
        notify(m_count - 1, m_team);
    }
}
