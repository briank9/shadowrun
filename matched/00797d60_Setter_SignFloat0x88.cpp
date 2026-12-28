// STATUS: MATCH
// DOES: [Input] Sets one of the eight direction factors of the controls (offset 0x88): 0 gives -1, all others 1.
// NAME: ControlsManager_SetSignFor88_00797d60
// FUNCTION: 00797d60
struct Obj {
    unsigned char pad[0x88];
    float f88;
    void SetSign(int v);
};
void Obj::SetSign(int v) {
    if (v == 0) {
        f88 = -1.0f;
    } else {
        f88 = 1.0f;
    }
}
