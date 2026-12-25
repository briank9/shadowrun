// STATUS: MATCH
// NAME: sr::teame_ctfDefend::~teame_ctfDefend
// DOES: [AI] Destroys the plan of a defending bot team with its two groups.
namespace sr {
struct TeamCommand {
    virtual ~TeamCommand();
    char pad[0x40];
};
struct Array {
    int data[4];
    ~Array();
};
struct teame_ctfDefend : TeamCommand {
    Array first, second;
    virtual ~teame_ctfDefend();
};

// FUNCTION: 0084fa40
teame_ctfDefend::~teame_ctfDefend() {}
}
