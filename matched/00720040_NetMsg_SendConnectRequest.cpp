// STATUS: 7.5% original is only 31 bytes (0x720040-0x72005f, next function Net_BuildAndSendMessage starts there); prologue (EH frame, alloca 0x404c, cookie) is right, body not contiguous/unverified
// FUNCTION: 00720040 ?NetMsg_SendConnectRequest@@YAXHHED@Z
namespace Netlib {
struct Bitstream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03(int a);
    virtual void vf04();
    Bitstream* ctor_dtor();
    int field_04;
};
}
struct NetMessage {
    Netlib::Bitstream base;
    NetMessage(int n);
    ~NetMessage();
};
struct SecurityCookieDummy {};
extern "C" unsigned int DAT_01106d90;
extern "C" void* ExceptionList;
bool Class_HasValidHandle44C(void*);
int Class_GetHandleSlotField0x438();
unsigned char Stub_ReturnTwo();
void BitWriter_WriteBits(void* p, int n);
void BitStream_ReadBool(char* p);
void Bitset_AppendBit(char* p);
unsigned Handle_QueryOrdinal();
unsigned Wrap_GetOrdinal5020Value();
void Bits_MaskLowAndStore(unsigned* p, int n);
void Net_SendMessageChecked(NetMessage* m);
void Network_CheckLockHoldTime();
void __cdecl __security_check_cookie(unsigned int c);

void NetMsg_SendConnectRequest(int a1, int a2, unsigned char p3, char p4) {
    char local_buf[0x4034];
    char cond = p4;
    if (cond != 0) {
        if (Class_HasValidHandle44C(local_buf + 0x8c)) return;
    }
    NetMessage m(0x28);
    unsigned short uVar1 = *(unsigned short*)(a1 + 4);
    unsigned short uVar2 = *(unsigned short*)(a2 + 4);
    if (Class_GetHandleSlotField0x438() == 1) {
        p3 = Stub_ReturnTwo();
    }
    m.base.vf03(0);
    unsigned int w = uVar1;
    BitWriter_WriteBits(&w, 16);
    w = uVar2;
    BitWriter_WriteBits(&w, 16);
    unsigned char b = p3;
    BitWriter_WriteBits(&b, 8);
    if (m.base.field_04 == 2) {
        BitStream_ReadBool(&cond);
    } else {
        Bitset_AppendBit(&cond);
    }
    if (cond == 0) {
        unsigned uVar5 = Handle_QueryOrdinal();
        unsigned uVar6 = Wrap_GetOrdinal5020Value();
        w = uVar5;
        Bits_MaskLowAndStore(&w, 0x20);
        w = uVar6;
        Bits_MaskLowAndStore(&w, 0x20);
    }
    m.base.vf04();
    Net_SendMessageChecked(&m);
    Network_CheckLockHoldTime();
}
