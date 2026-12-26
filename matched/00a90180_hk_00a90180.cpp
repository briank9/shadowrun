// STATUS: MATCH
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 00a90180
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Sets all collision functions of the dispatcher to the empty versions.
// NAME: hkCollisionDispatcher_initTables
extern "C" void LAB_00a96510();
extern "C" void DAT_00a964f0();
extern "C" void DAT_00a964e0();
extern "C" void DAT_00a96500();
extern "C" void LAB_00a90150();
extern "C" void DAT_00a90160();
extern "C" void LAB_00a90170();

struct DispA90;
extern "C" void __cdecl hk_00a96790(DispA90* self);
struct DispA90 {
    char pad0[0x190];
    int m_190;                      // +0x190
    unsigned char m_matrix1[32][32]; // +0x194..+0x593
    unsigned char m_matrix2[32][32]; // +0x594..+0x993
    void* m_fn994;
    void* m_fn998;
    void* m_fn99c;
    void* m_fn9a0;
    unsigned char m_9a4;
    unsigned char m_9a5;
    char pad9a6[0x4ee];
    int m_e94;                      // +0xe94
    char pade98[0x8];
    unsigned char m_matrix3[32][32]; // +0xea0..+0x129f
    unsigned char m_matrix4[32][32]; // +0x12a0..+0x169f
    void* m_fn16a0;
    void* m_fn16a4;
    int m_16a8;
    int m_16ac;
    int m_16b0;
    int m_16b4;
    int m_16b8;
    int m_16bc;
    int m_16c0;
    int m_16c4;
    void* m_fn16c8;
    int m_16cc;
    int m_16d0;
    char pad16d4[0x60c];
    unsigned char m_1ce0;
    char pad1ce1[0xf];
    unsigned char* m_dbg0;          // +0x1cf0
    unsigned char* m_dbg1;          // +0x1cf4
    unsigned char* m_dbg2;          // +0x1cf8
    unsigned char* m_dbg3;          // +0x1cfc

    void hk_00a90180();
};

void DispA90::hk_00a90180()
{
    m_190 = 1;
    m_e94 = 1;
    for (int i = 0; i < 32; i++) {
        for (int j = 0; j < 32; j++) {
            if (m_dbg0) {
                m_dbg0[(i * 32 + j) * 3 + 2] = 100;
                m_dbg1[(i * 32 + j) * 3 + 2] = 100;
                m_dbg2[(i * 32 + j) * 3 + 2] = 100;
                m_dbg3[(i * 32 + j) * 3 + 2] = 100;
            }
            m_matrix1[i][j] = 0;
            m_matrix3[i][j] = 0;
            m_matrix2[i][j] = 0;
            m_matrix4[i][j] = 0;
        }
    }
    m_fn994 = (void*)&LAB_00a96510;
    m_fn998 = (void*)&DAT_00a964f0;
    m_fn99c = (void*)&DAT_00a964e0;
    m_fn9a0 = (void*)&DAT_00a96500;
    m_9a4 = 0;
    m_9a5 = 1;
    _ReadWriteBarrier();
    m_fn16a0 = (void*)&LAB_00a90150;
    m_fn16a4 = (void*)&DAT_00a90160;
    m_16a8 = 0;
    m_16ac = 0;
    m_16b0 = 0;
    m_16b4 = 0;
    m_16b8 = 0;
    m_16c4 = 0;
    m_16bc = 0;
    m_16c0 = 0;
    m_fn16c8 = (void*)&LAB_00a90170;
    m_16d0 = 0;
    hk_00a96790(this);
    m_1ce0 = 0;
    _ReadWriteBarrier();
    if (m_dbg2) {
        for (int i = 0; i < 32; i++) {
            for (int j = 0; j < 32; j++) {
                m_dbg2[(i * 32 + j) * 3 + 2] = 100;
                m_dbg3[(i * 32 + j) * 3 + 2] = 100;
            }
        }
    }
}
