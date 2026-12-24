// STATUS: MATCH
// DOES: [HUD] Constructor of the hit display, which shows from where the player was hit.
struct HUDElement {
    virtual void Draw();
    HUDElement(int);
    char pad[0xb0 - 4];
};
struct HUDHit : HUDElement {
    volatile int a, b, unused, c, d, e, f, g;
    char pad2[16];
    float x0, x1, y0, y1;
    virtual void Draw();
    HUDHit(int);
};

// FUNCTION: 0090b890
HUDHit::HUDHit(int id)
    : HUDElement(id) {
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    f = 0;
    g = 0;
    x0 = 0;
    x1 = 103;
    y0 = 0;
    y1 = 103;
}
