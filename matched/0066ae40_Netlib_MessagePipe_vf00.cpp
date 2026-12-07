// STATUS: 97.9% only the string choice layout differs (pcVar in eax, original stores via je); 4 variants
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
    const char* pcVar1 = (conduit_8078->field_4c->field_04 != 0) ? "party" : "game";
    w__vsnprintf_s(this, "PIPE#%s#%s", pcVar1, v);
}
