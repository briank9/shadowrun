// STATUS: MATCH
// DOES: [Magic] Creates the settings of any tech with their standard values.
// NAME: sr::Tech::Model::Model
namespace sr {
struct Model {
    char pad[0x74];
    Model(int);
    virtual void vf00();
};
struct Slot { int value; Slot() : value(0) {} };
struct TechModel : Model {
    int mode;
    bool enabled;
    Slot f80, f84, f88, f8c, f90, f94;
    char pad2[8];
    Slot fa0, fa4, fa8, fac;
    float x, y;
    virtual void vf00();
    TechModel(int);
};

// FUNCTION: 007e4500
TechModel::TechModel(int id) : Model(id) {
    enabled = false;
    mode = 1;
    x = 0.0f;
    y = 0.0f;
}
}
