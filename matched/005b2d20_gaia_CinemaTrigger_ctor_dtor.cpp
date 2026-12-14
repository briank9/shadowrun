// STATUS: MATCH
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
