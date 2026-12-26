// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from +0x00 of the object to the argument, copies 8 bytes from the argument to +0x00 and returns the argument.
// NAME: Obj_Copy_00bc28b0
// FUNCTION: 00bc28b0 ?Swap@P2@@QAEXAAU1@@Z
struct P2 {
    int x;
    int y;
    void Swap(P2& o) {
        int ox = o.x;
        int oy = o.y;
        o.x = x;
        o.y = y;
        y = oy;
        x = ox;
    }
};
typedef void (P2::*P2Swap)(P2&);
P2Swap UseSwap() { return &P2::Swap; }
