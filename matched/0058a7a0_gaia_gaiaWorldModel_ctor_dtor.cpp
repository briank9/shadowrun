// STATUS: MATCH
// NAME: gaia::gaiaWorldModel::gaiaWorldModel
// DOES: [Physics] Creates the physics model of the world and sets three pairs of values to their default.
struct WorldModel {
    WorldModel(int);
    virtual void Init();
    char pad[0x78 - 4];
};
struct Pair {
    volatile int x, y;
    Pair() : x(0), y(0) {}
    void Assign(const Pair &v) { x = v.x; y = v.y; }
};
extern Pair defaults;
struct GaiaWorld : WorldModel {
    Pair a, b, c;
    GaiaWorld(int);
    virtual void Init();
};

// FUNCTION: 0058a7a0
GaiaWorld::GaiaWorld(int id) : WorldModel(id) {
    a.Assign(defaults);
    b.Assign(defaults);
    c.Assign(defaults);
}
