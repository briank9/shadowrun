// STATUS: MATCH
// DOES: [Magic] Creates the settings of the hologram tech (number 13) with their standard values.
// NAME: sr::Hologram::Model::Model
namespace sr {
struct Model {
    char reserved[0xb4];
    virtual void v0();
    Model(int);
};
struct HologramModel : Model {
    struct Vec3 {
        float x, y, z;
        void Clear() { x = 0; y = 0; z = 0; }
    } position;
    float w;
    bool active;
    int unused;
    struct Pair { int first, second; Pair() : first(0), second(0) {} } pair;
    bool enabled;
    virtual void v0();
    HologramModel(int);
};

// FUNCTION: 007de780
HologramModel::HologramModel(int id)
    : Model(id) {
    position.Clear();
    active = false;
    w = 0;
    enabled = true;
}
}
