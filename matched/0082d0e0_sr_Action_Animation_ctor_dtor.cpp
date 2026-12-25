// STATUS: MATCH
// NAME: sr::Action_Animation::~Action_Animation
// DOES: [Scripts] Destroys the script action for animations with its script value.
namespace gaia {
struct Action {
    virtual ~Action();
};
}
struct StringPair { ~StringPair(); };
namespace sr {
struct Action_Animation : gaia::Action {
    char pad[0x64];
    StringPair member;
    virtual ~Action_Animation();
};

// FUNCTION: 0082d0e0
Action_Animation::~Action_Animation()
{
}
}
