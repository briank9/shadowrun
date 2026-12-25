// STATUS: MATCH
// DOES: [Network] Calls virtual function 3 of the object and returns 1; virtual function 2 of Netlib::CMessageBasedQosProber.
namespace Netlib {
struct CMessageBasedQosProber {
    void *vtable_ptr;
    bool vf02();
};
}

// FUNCTION: 00653130
bool Netlib::CMessageBasedQosProber::vf02() {
    typedef void (__thiscall *Fn)(void *);
    Fn f = (Fn)((void **)vtable_ptr)[0xc / 4];
    f(this);
    return true;
}
