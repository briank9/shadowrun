// STATUS: MATCH
namespace gaia {
struct Base {
    virtual ~Base();
    char reserved[0x178];
};
struct Data { char data[0x2c]; ~Data(); };
struct Platoon : Base {
    Data first, second;
    virtual ~Platoon();
};

// FUNCTION: 005a22a0
Platoon::~Platoon() {}
}
