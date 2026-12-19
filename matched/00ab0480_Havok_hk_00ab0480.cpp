// FUNCTION: 0x00ab0480
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
#include <string.h>
typedef unsigned short WORD;

namespace Havok {
struct hk_00ab0480_s {
    WORD m_f0;
    char m_pad2[0x8e];
    WORD m_f90;
    char m_pad92[0xa];
    WORD m_f9c;
    char m_pad9e[0xa];
    WORD m_fa8;
    WORD m_faa;
    WORD m_fac;
    WORD m_fae;
    WORD m_fb0;
    char m_padb2[0x6e];
    WORD m_f120;

    hk_00ab0480_s();
};

hk_00ab0480_s::hk_00ab0480_s() {
    m_f0 = 2;
    m_f90 = 9;
    m_f9c = 8;
    m_fa8 = 7;
    m_fac = 7;
    m_fb0 = 4;
    m_f120 = 0xc;
}
}
