// STATUS: MATCH
// DOES: [Network] Signs out: destroys the current sign-in object, if there is one, and sets the state to none (4).
// FILLER: _ReadWriteBarrier() (no code) between the state test and the table read keeps the second read of m_state.
#include <intrin.h>
void Net_LockEnter(); void Network_CheckLockHoldTime();
struct NetGuard { __forceinline NetGuard() { Net_LockEnter(); } __forceinline ~NetGuard() { Network_CheckLockHoldTime(); } };
struct Session { virtual ~Session(); };
extern Session* g_sessions[4];        // 0x0153cdc0
struct NetState {
    char pad0[0x1c]; int m_1c; int m_20; char pad24[0x2ac]; unsigned m_state; bool m_2d4;
    __forceinline void Clear() { m_2d4 = false; m_state = 4; m_20 = 4; m_1c = 4; }
    void Reset();
};
// FUNCTION: 00630310
void NetState::Reset() {
    NetGuard guard; 
    if (m_state < 4) { _ReadWriteBarrier(); unsigned i = m_state; delete g_sessions[i]; } // FILLER: see the header
    Clear();
}
