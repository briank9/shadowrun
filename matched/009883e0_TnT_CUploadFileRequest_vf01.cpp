// STATUS: MATCH
// DOES: [Network] Calls virtual function 7 of the given object; virtual function 1 of TnT::CUploadFileRequest.
namespace TnT {
struct Dispatch07 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7(void* who);
};
struct CUploadFileRequest {
    void vf01(Dispatch07* p);
};
}

// FUNCTION: 0x009883e0
void TnT::CUploadFileRequest::vf01(TnT::Dispatch07* p)
{
    return p->f7(this);
}
