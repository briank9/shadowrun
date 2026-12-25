// STATUS: MATCH
// NAME: sr::State_Guard::~State_Guard
// DOES: [AI] Destroys the AI state for guarding with the object at offset 0x80.
namespace gaia {
struct State {
    virtual void Update();
    char reserved[0x7c];
    ~State();
};
}
namespace sr {
struct Area {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
struct State_Guard : gaia::State {
    Area* areaOfOperation;
    ~State_Guard();
};

// FUNCTION: 00835f90
State_Guard::~State_Guard() {
    areaOfOperation->Release();
}
}
