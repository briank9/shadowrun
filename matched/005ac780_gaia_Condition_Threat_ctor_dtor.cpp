// STATUS: MATCH
namespace gaia {
struct Condition {
    virtual void Evaluate();
    char reserved[0x68];
    ~Condition();
};
struct StringPair { ~StringPair(); };
struct Condition_Threat : Condition {
    StringPair name;
    ~Condition_Threat();
};

// FUNCTION: 005ac780
Condition_Threat::~Condition_Threat() {
}
}
