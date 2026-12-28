// STATUS: MATCH
// DOES: [Input] Sets one of the eight direction factors of the controls (offset 0x84): 1 gives -1, all others 1.
// NAME: ControlsManager_SetSignFor84_00797d90
// FUNCTION: 00797d90
struct Obj {
    unsigned char pad[0x84];
    float f84;
    void SetSign(int v);
};
void Obj::SetSign(int v) {
    if (v == 1) {
        f84 = -1.0f;
    } else {
        f84 = 1.0f;
    }
}
