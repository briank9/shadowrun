// STATUS: MATCH
// NAME: gaia::Condition_Counter::Condition_Counter
// DOES: [Scripts] Creates the script condition that compares a counter, with two empty script values.
namespace gaia {
struct Condition {
    virtual ~Condition();
    Condition(unsigned);
    char reserved[0x68];
};
struct Data { char bytes[0x2c]; Data(); ~Data(); };
struct Condition_Counter : Condition {
    float value;
    Data first, second;
    Condition_Counter(unsigned);
    virtual ~Condition_Counter();
};

// FUNCTION: 005accc0
Condition_Counter::Condition_Counter(unsigned arg) : Condition(arg) {
    value = 0.0f;
}
}
