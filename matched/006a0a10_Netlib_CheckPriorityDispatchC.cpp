// STATUS: MATCH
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
