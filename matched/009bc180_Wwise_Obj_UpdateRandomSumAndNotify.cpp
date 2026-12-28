// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the first delay or offset with its random part and, the first time, starts the path of a playing sound.
// NAME: Wwise::PBI_StartPath
struct CRITICAL_SECTION { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* cs);

namespace Wwise {

struct Sub {
    short Call9c4df0();
    int Call9b6e30();
};

struct Notifier {
    void Notify(int id, int val);
};

extern Notifier* g_pNotifier;

struct Obj {
    char pad0[0x60];
    Sub* m_sub;
    char pad64[0x49];
    unsigned char m_flags;
    char padAE[0x1e];
    short m_sum;
    char padCE[0x42];
    int m_id;
    int pad114;
    CRITICAL_SECTION m_cs;

    int Obj_UpdateRandomSumAndNotify();
};

// FUNCTION: 009bc180
int Obj::Obj_UpdateRandomSumAndNotify() {
    EnterCriticalSection(&m_cs);
    m_sum = m_sub->Call9c4df0();
    if (!(m_flags & 4)) {
        m_flags |= 4;
        if (m_id) {
            int val = m_sub->Call9b6e30();
            g_pNotifier->Notify(m_id, val);
        }
    }
    LeaveCriticalSection(&m_cs);
    return 1;
}

} // namespace Wwise
