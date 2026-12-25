// STATUS: MATCH
// DOES: [Network] Writes a number below 3 into a message or reads it from one, with one bit in front that tells whether it is unset.
namespace Netlib {
struct Stream {
    int id, mode;
    void ReadBool(bool*);
    void WriteBool(bool*);
    void Read(unsigned*);
    void Write(unsigned*);
    void CheckPriorityDispatchC(unsigned*);
};

// FUNCTION: 006a0a10
void Stream::CheckPriorityDispatchC(unsigned* value) {
    if (mode == 2) {
        bool skip;
        ReadBool(&skip);
        if (!skip) Read(value);
    } else {
        bool skip = *value >= 3;
        WriteBool(&skip);
        if (!skip) Write(value);
    }
}
}
