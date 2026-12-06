// STATUS: MATCH
// FUNCTION: 006533e0
namespace Netlib {
struct CMessageBasedQosManager {
    bool vf02(int a);
};
}

bool Netlib::CMessageBasedQosManager::vf02(int a) {
    typedef int (__thiscall *Fn)(void*, int);
    Fn* vt = *(Fn**)this;
    int r = vt[12](this, a);
    if (r == 0) {
        return false;
    }
    return true;
}
