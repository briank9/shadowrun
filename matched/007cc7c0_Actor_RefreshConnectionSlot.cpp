// STATUS: MATCH
// DOES: [Rendering] Draws a full-screen effect with a picture named in the settings resource of the game, if there is one.
// NAME: FullScreenEffect_DrawWithResource_007cc7c0
// FUNCTION: 007cc7c0
struct Info { int f0; int val; };
struct Sub { Info* GetInfo(); };
struct Actor {
    unsigned char pad[0x3cc];
    int f3cc;
    int f3d0;
    int f3d4;
    int f3d8;
    Sub* GetSub();
    void Apply(int* p);
    void Refresh();
};
void Actor::Refresh() {
    Info* info = GetSub()->GetInfo();
    if (info) {
        f3cc = info->val;
        f3d8 = 0xd;
        Apply(&f3cc);
    }
}
