// STATUS: MATCH
// DOES: [Network] Returns the size of the update for sending, plus 1 when the flag at offset 0x10d of the object manager is clear; virtual function 14 of sr::BipedPositionUpdate.
struct PhysGlobal {
    char pad_0[0x10d];
    char flag_10d;
};
extern PhysGlobal* g_1279074;
struct NetUpdate {
    int vf0E(int a);
};
struct BipedPositionUpdate : NetUpdate {
    int vf0E(int a);
};
// FUNCTION: 0097cc90
int BipedPositionUpdate::vf0E(int a) {
    int r = NetUpdate::vf0E(a);
    if (g_1279074->flag_10d == 0) {
        r = r + 1;
    }
    return r;
}
