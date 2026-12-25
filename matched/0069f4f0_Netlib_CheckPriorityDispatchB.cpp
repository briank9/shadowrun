// STATUS: MATCH
// DOES: [Network] Writes a number below 6 into a message or reads it from one, with one bit in front that tells whether it is unset.
namespace Netlib {
struct Stream {
    int id, mode;
    void ReadBool(bool*);
    void WriteBool(bool*);
    void Read(unsigned*);
    void Write(unsigned*);
    void CheckPriorityDispatchB(unsigned*);
};

// FUNCTION: 0069f4f0
void Stream::CheckPriorityDispatchB(unsigned* value) {
    if (mode == 2) {
        bool skip;
        ReadBool(&skip);
        if (!skip) Read(value);
    } else {
        bool skip = *value >= 6;
        WriteBool(&skip);
        if (!skip) Write(value);
    }
}
}
