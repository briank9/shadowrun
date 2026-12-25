// STATUS: MATCH
// NAME: PC::XInputController::StopVibration
// DOES: [Input] Stops both motors of a game controller; virtual function 7 of PC::XInputController.
// PC::XInputController::vf07
struct XInputController;
void __stdcall Ordinal_3(XInputController* obj, short* p);
struct XInputController {
    char pad_0[0x18];
    XInputController* field_18;
    void vf07();
};
// FUNCTION: 00675050
void XInputController::vf07() {
    short local[2];
    local[0] = 0;
    local[1] = 0;
    Ordinal_3(field_18, local);
}
