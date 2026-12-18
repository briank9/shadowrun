// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace Wwise {

struct Arg1 {
    char pad0[0xd0];
    int m_id;
};

struct Obj;

int Helper_99b700(Obj* self, void* sub, Arg1* a1, int a2, int a3, int a4, int a5, int a6);
void MonitorError(int code);

struct Obj {
    char pad0[0xac];
    char m_sub;

    void LogOrNotify(int code, int id, int a3, int a4);
    int Wwise_FUN_009ab5a0(Arg1* a1, int a2, int a3, int a4, int a5, int a6);
};

// FUNCTION: 009ab5a0
int Obj::Wwise_FUN_009ab5a0(Arg1* a1, int a2, int a3, int a4, int a5, int a6) {
    int res = Helper_99b700(this, &m_sub, a1, a2, a3, a4, a5, a6);
    if (res != 1) {
        LogOrNotify(0x13, a1->m_id, a3, a4);
        if (res != 3) {
            MonitorError(0x13);
        }
    }
    return res;
}

} // namespace Wwise
