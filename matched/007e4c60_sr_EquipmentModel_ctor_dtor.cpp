// STATUS: MATCH
// DOES: [Magic] Creates the settings of any magic or tech with their standard values.
// NAME: sr::Equipment::Model::Model
struct Model {
    virtual void update();
    char pad[0x58 - 4];
    Model(int);
    ~Model();
};
struct Ref {
    void* p;
    Ref() : p(0) {}
    ~Ref();
};
struct State { State(int); };
struct EquipmentModel : Model {
    int id;
    Ref ref;
    int a, b, c, d, e;
    State state;
    void update();
    EquipmentModel(int);
};

// FUNCTION: 007e4c60
EquipmentModel::EquipmentModel(int value) : Model(value), state(0) {
    id = 0;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
}
