// STATUS: MATCH
// DOES: [Network] Creates an empty pipe for voice chat.
// NAME: Netlib::VoiceDataPipe::VoiceDataPipe
namespace Netlib {
struct VoiceDataPipe {
    VoiceDataPipe();
    virtual ~VoiceDataPipe() {}
    int f04;
    int f08;
    int f0c;
    void* p10;
    int f14;
    bool b18;
    int f1c;
};
}

// FUNCTION: 0066a720
Netlib::VoiceDataPipe::VoiceDataPipe() {
    f1c = 0;
    b18 = false;
    f04 = 0;
    f08 = 0;
    f0c = 0;
    p10 = 0;
    f14 = 0;
}
