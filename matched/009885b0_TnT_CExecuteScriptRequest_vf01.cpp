// STATUS: MATCH
// DOES: [Network] Calls virtual function 8 of the given object; virtual function 1 of TnT::CExecuteScriptRequest.
namespace TnT {
struct Dispatch08 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8(void* who);
};
struct CExecuteScriptRequest {
    void vf01(Dispatch08* p);
};
}

// FUNCTION: 0x009885b0
void TnT::CExecuteScriptRequest::vf01(TnT::Dispatch08* p)
{
    return p->f8(this);
}
