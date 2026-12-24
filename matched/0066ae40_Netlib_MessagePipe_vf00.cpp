// STATUS: MATCH
// DOES: [Network] Builds the name of a pipe for the log.
// NAME: Netlib::MessagePipe::BuildName
void w__vsnprintf_s(void* dst, const char* fmt, const char* a, int b);

namespace Netlib {
struct PipeInner {
    char pad_0[4];
    int field_04;
};

struct PipeConduit {
    char pad_0[0x4c];
    PipeInner* field_4c;
    char pad_1[0x16c - 0x50];
    int field_16c;
};

struct MessagePipe {
    char pad_0[0x8078];
    PipeConduit* conduit_8078;
    void vf00();
};
}

// FUNCTION: 0066ae40
void Netlib::MessagePipe::vf00()
{
    int v = conduit_8078->field_16c;
    const char* pcVar1 = (conduit_8078->field_4c->field_04 == 0) ? "game" : "party";
    w__vsnprintf_s(this, "PIPE#%s#%s", pcVar1, v);
}
