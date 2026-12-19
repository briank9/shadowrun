// FUNCTION: 00981c50
struct Elem20 {
    unsigned char pad[0x20];
    void Update();
};
struct Param {
    unsigned char pad[0x44];
    int idx;
};
struct CollidablePositionUpdate {
    Elem20 items[32];
    void Base(Param* p);
    void vf0B(Param* p);
};
void CollidablePositionUpdate::vf0B(Param* p) {
    Base(p);
    items[p->idx + 0x16].Update();
}
