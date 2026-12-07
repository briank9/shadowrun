// STATUS: MATCH
extern int g_01277b08;
extern int g_01277b0c;

struct ActiveTarget
{
    char pad_0[0x1d8];
    int m_1d8;
    int m_1dc;
    char m_1e0;

    void SetActiveTarget(int on);
};

// FUNCTION: 0077cd70
void ActiveTarget::SetActiveTarget(int on)
{
    if (on != 0) {
        m_1e0 = 1;
        m_1d8 = g_01277b08;
        m_1dc = g_01277b0c;
    }
}
