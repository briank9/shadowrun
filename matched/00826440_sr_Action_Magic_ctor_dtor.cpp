// STATUS: MATCH
// NAME: sr::Action_Magic::~Action_Magic
// DOES: [Scripts] Destroys the script action for magic with its script value.
namespace gaia {
struct Action {
    virtual ~Action();
};
}
struct StringPair { ~StringPair(); };
namespace sr {
struct Action_Magic : gaia::Action {
    char pad[0x5c];
    StringPair member;
    virtual ~Action_Magic();
};

// FUNCTION: 00826440
Action_Magic::~Action_Magic()
{
}
}
