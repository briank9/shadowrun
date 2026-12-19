// FUNCTION: 00969950
// NAME: sr::Biped::vf37
// SIZE: 4432
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct HandleEntry {
    int m_obj;
    int m_check;
};

extern HandleEntry g_HandleTable[];
extern char __cdecl Obj_IsValueBelowThreshold(int obj);
extern int __cdecl Table_GetEntryPtrByKey_005bb620();
extern char __cdecl Class_HasPendingSet();
extern int __cdecl Handle_ReturnValueIfLive();

namespace sr {
struct VTV {
    int vf37(int param_2, unsigned int param_3);
};

struct Biped : public VTV {
    char pad_00[0x1c];
    int m_handle;
    char pad_20[0x58];
    int m_state;
    int m_prevState;
    int vf37(int param_2, unsigned int param_3);
};

int Biped::vf37(int param_2, unsigned int param_3) {
    unsigned int idx = (unsigned int)m_handle & 0xffffu;
    HandleEntry e = g_HandleTable[idx];
    int obj = (e.m_check == m_handle) ? e.m_obj : 0;
    if (Obj_IsValueBelowThreshold(obj) != 0 && param_2 != 8 && param_2 != 9 && param_2 != 4) {
        return m_state;
    }
    if (m_state == 4 || param_2 == 4) {
        return VTV::vf37(param_2, param_3);
    }
    if (param_2 == 8 && Table_GetEntryPtrByKey_005bb620() != 0 && Class_HasPendingSet() != 0) {
        param_2 = 9;
    }
    m_prevState = m_state;
    m_state = param_2;
    if (Handle_ReturnValueIfLive() == 0) {
        return m_state;
    }
    return m_state;
}
}
