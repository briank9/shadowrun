// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolId;

namespace Wwise {

struct Inner {
    int Call9c6a10(int arg);
};

struct CmdObj {
    char pad0[0x7c];
    Inner* m_inner;
    char pad1[0x10];
    void* m_ptr;

    void Send(int code, float val, int a3, int a4);
    int Cmd_SendCode28FreeAndSetGlobal(int arg);
};

// FUNCTION: 009b6830
int CmdObj::Cmd_SendCode28FreeAndSetGlobal(int arg) {
    if (m_inner) {
        if (m_ptr) {
            AK::MemoryMgr::Free(g_poolId, m_ptr);
            m_ptr = 0;
        }
        int res = m_inner->Call9c6a10(arg);
        Send(0x28, (float)arg, 0, 0);
        return res;
    }
    return 2;
}

} // namespace Wwise
