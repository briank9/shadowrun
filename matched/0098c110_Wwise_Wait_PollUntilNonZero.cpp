// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reserves room in the message ring of the sound monitor; waits until there is some.
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

namespace Wwise {

struct Inner {
    int Call9926b0(int arg);
};

struct GlobalMgr {
    char pad[0x20];
    int m_flag;
    char pad2[0x40];
    Inner m_inner;
};

extern GlobalMgr* g_pMgr;

struct Wait_PollUntilNonZero {
    int m_result;
    int m_arg;

    Wait_PollUntilNonZero(int arg);
};

// FUNCTION: 0098c110
Wait_PollUntilNonZero::Wait_PollUntilNonZero(int arg) {
    m_result = 0;
    m_arg = arg;
    GlobalMgr* mgr = g_pMgr;
    if (mgr->m_flag) {
        Inner* inner = &mgr->m_inner;
        m_result = inner->Call9926b0(arg);
        while (!m_result) {
            Sleep(0);
            m_result = inner->Call9926b0(m_arg);
        }
    }
}

} // namespace Wwise
