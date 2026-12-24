// STATUS: MATCH
// DOES: [Rendering] Resets the video settings: either the advanced ones to the best quality, or all of them to values that fit the computer.
// NAME: VideoSettings::Reset
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);

extern int g_110128c;
extern int g_1279888;
extern int g_1279884;
extern int g_127988c;
extern char g_1279890;

static inline int ScreenWidth() { if (GetSystemMetrics(0) >= 0x500) return 1280; return 800; }

struct Display {
    char pad_0[0x24];
    float m_scale;      // 0x24
    int m_mode;         // 0x28
    int m_width;        // 0x2c
    int m_height;       // 0x30
    char m_34;          // 0x34
    char m_35;
    char m_36;
    char m_37;
    char m_38;
    char m_39;
    char m_3a;
    char m_3b;
    int m_3c;
    int PickWindowHeight();
    void QueryMetricsState(bool reset);
};

// FUNCTION: 006f5480
void Display::QueryMetricsState(bool reset) {
    if (reset) {
        m_36 = true;
        m_37 = true;
        m_38 = g_110128c == 0;
        m_39 = g_110128c == 0;
        m_3a = true;
        m_3c = 0;
    } else {
        m_scale = 1.0f;
        m_mode = 2;
        m_width = ScreenWidth();
        m_height = PickWindowHeight();
        m_34 = true;
    }
    m_36 = g_1279888 <= 0;
    m_37 = g_1279884 <= 0;
    m_38 = g_127988c == 0;
    m_39 = !g_1279890 && m_38;
}
