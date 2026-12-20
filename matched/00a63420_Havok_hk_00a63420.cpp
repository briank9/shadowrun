// FUNCTION: 0x00a63420
// STATUS: 73.4%
// FLAGS: /O2 /Gy /EHs-c-
namespace Havok {
struct hkGroupFilter {
    char m_pad[0x34];
    unsigned int m_collisionLookupTable[32];

    bool* isCollisionEnabled(bool* out, unsigned int a, unsigned int b) const;
};

bool* hkGroupFilter::isCollisionEnabled(bool* out, unsigned int a, unsigned int b) const {
    if (((a ^ b) & 0xffff0000) == 0 && (a & 0xffff0000) != 0) {
        bool b_ = (((b >> 5) ^ a) & 0x3e0) == 0 || (((a >> 5) ^ b) & 0x3e0) == 0; if (b_) {
            *out = false;
            return out;
        }
        *out = true;
        return out;
    }
    *out = (m_collisionLookupTable[a & 0x1f] & (1u << (b & 0x1f))) != 0;
    return out;
}
}
