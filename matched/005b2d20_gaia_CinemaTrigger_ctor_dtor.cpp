// STATUS: MATCH
// NAME: gaia::CinemaTrigger::~CinemaTrigger
// DOES: [Scripts] Destroys a trigger that starts a cinema scene.
namespace gaia {
struct Trigger {
    virtual ~Trigger();
    char pad[0xbc];
};
struct Member { ~Member(); };
struct CinemaTrigger : Trigger {
    Member detail;
    virtual ~CinemaTrigger();
};

// FUNCTION: 005b2d20
CinemaTrigger::~CinemaTrigger() {}
}
