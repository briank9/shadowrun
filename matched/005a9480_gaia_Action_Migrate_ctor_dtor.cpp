// STATUS: MATCH
namespace gaia {
struct Action {
    virtual void Execute();
    char reserved[0x54];
    ~Action();
};
struct StringPair { ~StringPair(); };
struct Action_Migrate : Action {
    StringPair name;
    ~Action_Migrate();
};

// FUNCTION: 005a9480
Action_Migrate::~Action_Migrate() {
}
}
