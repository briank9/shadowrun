// STATUS: MATCH
// DOES: [Network] Returns whether a found match is in the queue of those whose host will be asked; virtual function 2 of Netlib::CMessageBasedQosManager and 1 more class.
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
