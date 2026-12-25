// STATUS: MATCH (unlisted_5317: ctor with global, arg and zero fields, vptr stored last, returns this)
// NAME: Netlib::RequestLeaveMessage::RequestLeaveMessage_Fill
// DOES: [Network] Creates a message that asks to leave a session.
extern int DAT_0153ceec;
extern char X_006400b0_vftable;
struct X {
    void* vptr;
    int f4;
    int f8;
    int fc;
    X* ctor_dtor(int a);
};

// FUNCTION: 006400b0
X* X::ctor_dtor(int a)
{
    f4 = DAT_0153ceec;
    f8 = a;
    fc = 0;
    vptr = &X_006400b0_vftable;
    return this;
}
