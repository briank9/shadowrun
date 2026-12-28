// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gets the memory for two lists of bits (sounds already played, sounds to avoid) with one bit for each sound of a random container, and prepares the list of the last ones.
// NAME: Wwise::RandomInfo_Init
extern "C" void* __cdecl memset(void* dst, int val, unsigned int count);

namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

namespace Wwise {

extern long g_poolId;
extern int g_defaultVal;

struct BitBuf {
    char pad0[0xe];
    unsigned short m_bits;
    int m_f10;
    int m_f14;
    int m_f18;
    int m_f1c;
    int m_f20;
    int m_f24;
    int m_f28;
    int m_f2c;
    char* m_p1;
    char* m_p2;

    int Buffer_AllocZeroBits();
};

// FUNCTION: 009c52d0
int BitBuf::Buffer_AllocZeroBits() {
    int nBytes = ((int)m_bits + 7) / 8;
    unsigned int total = nBytes * 2;
    m_p1 = (char*)AK::MemoryMgr::Malloc(g_poolId, total);
    if (!m_p1)
        return 2;
    m_p2 = m_p1 + nBytes;
    memset(m_p1, 0, total);
    m_f2c = g_defaultVal;
    m_f1c = 0;
    m_f24 = 0;
    m_f20 = 0x80;
    m_f28 = 0;
    m_f18 = 0;
    m_f10 = 0;
    m_f14 = 0;
    return 1;
}

} // namespace Wwise
