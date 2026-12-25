// STATUS: MATCH
// DOES: [Input] Gives up the device of a game controller; virtual function 3 of PC::DXController.
// PC::DXController::vf03
struct DXIface {
    virtual void __stdcall s0();
    virtual void __stdcall s1();
    virtual void __stdcall s2();
};
struct DXController {
    char pad_0[0x18];
    DXIface* field_18;
    void vf03();
};
// FUNCTION: 00674bd0
void DXController::vf03() {
    DXIface* p = field_18;
    if (p != 0) p->s2();
    field_18 = 0;
}
