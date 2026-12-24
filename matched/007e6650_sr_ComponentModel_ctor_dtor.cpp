// STATUS: MATCH
// DOES: [Objects] Creates the settings of any part of an object with their standard values.
// NAME: sr::Component::Model::Model
namespace Adept {
struct ComponentModel {
    virtual void Update();
    char reserved[0x44];
    ComponentModel(void*);
    ~ComponentModel();
};
}
namespace sr {
struct Array {
    void* entries;
    int count;
    Array() : entries(0), count(0) {}
    ~Array();
};
struct Value { Value(int); };
struct ComponentModel : Adept::ComponentModel {
    Array items;
    Value value;
    ComponentModel(void*);
};

// FUNCTION: 007e6650
ComponentModel::ComponentModel(void* owner) : Adept::ComponentModel(owner), value(0) {
}
}
