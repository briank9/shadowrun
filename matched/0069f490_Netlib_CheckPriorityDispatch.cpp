// STATUS: MATCH
// DOES: [Network] Writes a number below 10 into a message or reads it from one, with one bit in front that tells whether it is unset.
namespace Netlib {
struct Stream {
    int id, mode;
    void ReadBool(bool*);
    void WriteBool(bool*);
    void Read(unsigned*);
    void Write(unsigned*);
    void CheckPriorityDispatch(unsigned*);
};

// FUNCTION: 0069f490
void Stream::CheckPriorityDispatch(unsigned* value) {
    if (mode == 2) {
        bool skip;
        ReadBool(&skip);
        if (!skip) Read(value);
    } else {
        bool skip = *value >= 10;
        WriteBool(&skip);
        if (!skip) Write(value);
    }
}
}
