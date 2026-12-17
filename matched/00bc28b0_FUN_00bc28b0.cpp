// STATUS: MATCH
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
