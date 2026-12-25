// STATUS: MATCH
// NAME: sr::CollidablePositionUpdate::UpdatePriority
// DOES: [Network] Works out how urgent the update of an object is; when the flag at offset 0x6c8 is set takes the fixed value at 0x110447c, unless it is zero now; virtual function 22 of sr::CollidablePositionUpdate.
extern int g_0110447c;
struct NetUpdate {
    char pad_0[0x60];
    int field_60;
    void vf16(int a);
};
struct CollidablePositionUpdate : NetUpdate {
    char pad_64[0x6c8 - 0x64];
    char field_6c8;
    void vf16(int a);
};
// FUNCTION: 0097cdf0
void CollidablePositionUpdate::vf16(int a) {
    if (field_60 != 0) {
        if (field_6c8 != 0) {
            field_60 = g_0110447c;
        } else {
            NetUpdate::vf16(a);
        }
    }
}
