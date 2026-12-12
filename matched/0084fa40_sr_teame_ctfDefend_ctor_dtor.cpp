// STATUS: MATCH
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
