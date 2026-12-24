// STATUS: MATCH
// DOES: [Audio] Constructor of a Wwise playing instance: stores the sound, game object, user and play-history parameters, resets all state, creates its two locks and links the instance into the sound's list of active instances.
// FUNCTION: 009bd310
// COMPILER: 1310
// FLAGS: /O2 /Gy

#include <string.h>

extern "C" {
    __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);
}

struct IBase1 {
    virtual void B1() = 0;
};

struct IBase2 {
    virtual void B2() = 0;
};

struct SoundNode {
    virtual void Dtor();
    virtual void AddRef();

    unsigned char pad04[0x9c];
    void* m_pListHead;
};

struct GameObj {
    unsigned char pad00[0xd4];
    unsigned int m_uRefCount;
};

struct SixDwords {
    unsigned int d[6];
};

struct NineDwords {
    unsigned int d[9];
};

struct PathInfo { unsigned int x, y; unsigned char a : 1; unsigned char b : 1; PathInfo() { x = 0; y = 0; a = 0; b = 0; } };
struct VarBlob {
    VarBlob() : uSize(0) {}
    unsigned int uSize;
    unsigned char data[0x20];
};

extern NineDwords g_defaultNine;

struct CritSec {
    unsigned char cs[0x18];
    CritSec() { InitializeCriticalSection(cs); }
};

struct VoiceBase {
    virtual void V0();
};

struct VoiceObj : public VoiceBase, public IBase1, public IBase2 {
    virtual void B1();
    virtual void B2();

    unsigned int m_u0c;
    VoiceObj* m_pNext10;
    unsigned int m_u14;
    unsigned int m_u18;
    unsigned int m_u1c;
    unsigned int m_u20;
    unsigned int m_u24;
    unsigned int m_u28;
    unsigned int m_u2c;
    unsigned int m_u30;
    unsigned int m_u34;
    SixDwords m_six38;
    PathInfo m_path;
    unsigned int m_u5c;
    SoundNode* m_pSound60;
    unsigned int m_u64;
    unsigned int m_u68;
    unsigned int m_u6c;
    unsigned int m_u70;
    unsigned int m_u74;
    unsigned int m_u78;
    unsigned int m_u7c;
    GameObj* m_pGameObj80;
    VarBlob m_blob84;
    unsigned int m_uA8;
    unsigned char m_bAC;
    unsigned char m_fa : 1;
    unsigned char m_fb : 1;
    unsigned char m_fc : 1;
    unsigned char m_fd : 1;
    unsigned char m_fe : 1;
    unsigned char m_bAE;
    unsigned char m_bAF;
    unsigned char m_bB0;
    unsigned char padB1[3];
    unsigned int m_uB4;
    unsigned int m_uB8;
    unsigned int m_uBC;
    unsigned char m_bC0;
    unsigned char padC1[3];
    unsigned int m_uC4;
    unsigned int m_uC8;
    unsigned short m_wCC;
    unsigned short padCE;
    unsigned int m_uD0;
    unsigned int m_uD4;
    unsigned int m_uD8;
    unsigned int m_uDC;
    unsigned int padE0;
    NineDwords m_nineE4;
    unsigned int m_u108;
    unsigned int pad10c;
    unsigned int m_u110;
    unsigned int m_u114;
    CritSec m_cs118;
    CritSec m_cs130;

    VoiceObj(SoundNode* in_pSound, unsigned int in_u64, GameObj* in_pGameObj,
             SixDwords* in_pSix, VarBlob* in_pBlob, unsigned int in_u5c, unsigned char in_bB0);
};

VoiceObj::VoiceObj(SoundNode* in_pSound, unsigned int in_u64, GameObj* in_pGameObj,
                   SixDwords* in_pSix, VarBlob* in_pBlob, unsigned int in_u5c, unsigned char in_bB0)
    : m_u18(0), m_u1c(0), m_u20(0), m_u24(0), m_u28(0), m_u2c(0), m_u30(0)
{

    m_pGameObj80 = in_pGameObj;
    m_pSound60 = in_pSound;
    m_u64 = in_u64;
    m_bAE = 0xff;
    m_fa = 0; m_fb = 0; m_fc = 0; m_fd = 0; m_fe = 0;
    m_bAF = 0xff;
    m_bB0 = in_bB0;
    m_u5c = in_u5c;
    m_u114 = -1;
    m_uB4 = -1;
    m_uBC = -1;
    m_uC4 = -1;
    m_u108 = -1;
    m_u34 = 0;
    m_u68 = 0;
    m_u6c = 0;
    m_u70 = 0;
    m_u74 = 0;
    m_u78 = 0;
    m_u7c = 0;
    m_uA8 = 0;
    m_u110 = 0;
    m_u14 = 0;
    m_uD0 = 0;
    m_wCC = 1;
    m_bC0 = 0;
    m_uB8 = 0;
    m_uC8 = 0;
    m_bAC = 0;
    m_uD4 = 0;
    m_uDC = 0;
    m_uD8 = 0;
    m_nineE4 = g_defaultNine;

    in_pGameObj->m_uRefCount++;
    in_pSound->AddRef();

    if (in_pSound->m_pListHead == 0) {
        in_pSound->m_pListHead = this;
        m_pNext10 = 0;
    } else {
        m_pNext10 = (VoiceObj*)in_pSound->m_pListHead;
        in_pSound->m_pListHead = this;
    }

    m_six38 = *in_pSix;
    unsigned int n = in_pBlob->uSize;
    m_blob84.uSize = n;
    memcpy(m_blob84.data, in_pBlob->data, n);
}
