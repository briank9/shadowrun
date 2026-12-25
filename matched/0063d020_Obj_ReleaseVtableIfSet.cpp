// STATUS: MATCH
// NAME: Netlib::DyconetHiveTransactionRequestMessage::Release
// DOES: [Network] Deletes the message with its deleting destructor (virtual function 4), unless the pointer is null; virtual function 3 of Netlib::DyconetHiveTransactionRequestMessage.
struct VtObj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int a);
    void Obj_ReleaseVtableIfSet();
};
// FUNCTION: 0063d020
void VtObj::Obj_ReleaseVtableIfSet() {
    if (this != 0) {
        vf4(1);
    }
}
