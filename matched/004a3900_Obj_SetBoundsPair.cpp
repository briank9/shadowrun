// STATUS: MATCH
// DOES: [Animation] Stores the two times at offsets 0x3c and 0x40 of an animation state.
// NAME: AnimHolderState_SetTimes_004a3900
// FUNCTION: 004a3900
struct Obj {
    unsigned char pad[0x3c];
    float a;
    float b;
    void SetBounds(float x, float y);
};
void Obj::SetBounds(float x, float y) {
    a = x;
    b = y;
}
