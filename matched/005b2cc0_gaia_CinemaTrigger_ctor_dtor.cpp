// STATUS: MATCH
// NAME: gaia::CinemaTrigger::CinemaTrigger
// DOES: [Scripts] Creates a trigger that starts a cinema scene.
namespace gaia {
struct Trigger {
    Trigger(int);
    virtual ~Trigger();
    char pad4[0xbc];
};
struct State { void ZeroInit(); };
struct CinemaTrigger : Trigger {
    State state;
    CinemaTrigger(int);
    virtual ~CinemaTrigger();
};

// FUNCTION: 005b2cc0 ??0CinemaTrigger@gaia@@QAE@H@Z
CinemaTrigger::CinemaTrigger(int id) : Trigger(id)
{
    state.ZeroInit();
}
}
