// STATUS: MATCH
namespace gaia {
struct Action {
    virtual ~Action();
};
}
struct StringPair { ~StringPair(); };
namespace sr {
struct Action_Training : gaia::Action {
    char pad[0x58];
    StringPair member;
    virtual ~Action_Training();
};

// FUNCTION: 00824700
Action_Training::~Action_Training()
{
}
}
