// STATUS: MATCH
namespace sr {
struct srGameType {
    virtual ~srGameType();
};
}
struct State { ~State(); };
namespace sr {
struct srGameTypeDeathMatch : sr::srGameType {
    char pad[0x3e0];
    State member;
    virtual ~srGameTypeDeathMatch();
};

// FUNCTION: 007612c0
srGameTypeDeathMatch::~srGameTypeDeathMatch()
{
}
}
