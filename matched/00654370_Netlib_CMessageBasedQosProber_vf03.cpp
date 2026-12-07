// STATUS: 84.6% mov al,1 is hoisted before the field_74 store (original stores 0x80000000 first); tail jmp and call match
namespace AK {
namespace SoundEngine {
void RenderAudio_dup(void);
}
}
void Network_CheckLockHoldTime(void);

namespace Netlib {
struct CMessageBasedQosProber {
    char pad_0[0x50];
    unsigned char field_50;
    char pad_1[9];
    unsigned char field_5a;
    char pad_2[0x15];
    int field_70;
    int field_74;
    void* field_78;
    int field_7c;
    unsigned char field_80;
    unsigned char field_81;
    void vf03();
};
}

// FUNCTION: 00654370
void Netlib::CMessageBasedQosProber::vf03()
{
    AK::SoundEngine::RenderAudio_dup();
    field_81 = 0;
    field_80 = 0;
    field_70 = 0;
    field_7c = 0;
    field_78 = 0;
    field_74 = (int)0x80000000;
    field_50 = 1;
    field_5a = 1;
    Network_CheckLockHoldTime();
}
