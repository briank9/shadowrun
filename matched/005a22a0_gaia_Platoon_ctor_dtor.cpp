// STATUS: MATCH
// NAME: gaia::Platoon::~Platoon
// DOES: [AI] Destroys a platoon of AI characters with its two script values.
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
