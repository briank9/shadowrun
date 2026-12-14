// STATUS: MATCH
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
