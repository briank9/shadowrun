// STATUS: MATCH
// FUNCTION: 0x009b63f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace Wwise {

struct Child {
    int SetVal(int v);
};

struct CmdObj {
    char pad[0x7c];
    Child* m_pChild;

    void Notify(int code, float val, int a3, int a4);
    int Cmd_SendCode20WithValue(int val);
};

int CmdObj::Cmd_SendCode20WithValue(int val) {
    if (m_pChild != 0) {
        int res = m_pChild->SetVal(val);
        Notify(0x20, (float)val, 0, 0);
        return res;
    }
    return 2;
}

}
