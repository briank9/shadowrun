// STATUS: MATCH
// NOTE: no-code joins J_(x) = x ? x : x in readU24 fix the eax/edx order of the 24-bit reads in opcode 0x29-0x2b
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Goes through the commands of a Mopp tree with a turned box and stops at the first triangle inside.
// NAME: hkMoppEarlyExitObb_queryRecursive
typedef unsigned char hkUint8;
typedef unsigned int hkUint32;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkErrStream { int fields[3]; hkErrStream(char* buffer, int capacity); ~hkErrStream(); hkErrStream& operator<<(const char* text); };
struct hkError { virtual void v0(); virtual void v1(); virtual int message(int level, unsigned id, const char* text, const char* file, int line); };
extern hkError* g_hkError;
extern const char g_moppUnknownOpcode[];  // 00fea388
extern const char g_moppFile[];           // 00feaacc
static __forceinline int readU24(const hkUint8* p) { return (J_((J_((int)p[0]) << 8) + p[1]) << 8) + J_((int)p[2]); }
struct ObbQuery {
    int m_hi[4];
    int m_lo[4];                  // +0x10
    int m_center[3];              // +0x20
    int m_extent;                 // +0x2c
    int m_offset[3];              // +0x30
    hkUint32 m_primitiveOffset;   // +0x3c
    int m_shift;                  // +0x40
    hkUint32 m_properties[1];     // +0x44
};
struct EarlyExitObb {
    int pad_00[4];
    int m_hi[4];         // +0x10
    int m_lo[4];         // +0x20
    int m_center[3];     // +0x30
    int m_extent;        // +0x3c
    bool m_hit;          // +0x40
    void queryRecurse(const ObbQuery* query, const hkUint8* code);
};
// FUNCTION: 00b34720
void EarlyExitObb::queryRecurse(const ObbQuery* query, const hkUint8* code)
{
    ObbQuery local;
    const hkUint8*& pc = code; const ObbQuery*& q = query;
    for (;;) { unsigned int op = *pc; if (m_hit) return;
        int left, right, val, ext;
        int skip;
        unsigned int prop;
        switch (op) {
        case 0x13: left = pc[1] * 2; right = pc[2] * 2; val = q->m_center[1] + q->m_center[2]; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x14: left = pc[1] * 2; right = pc[2] * 2; val = q->m_center[1] - q->m_center[2] + 255; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x15: left = pc[1] * 2; right = pc[2] * 2; val = q->m_center[0] + q->m_center[2]; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x16: left = pc[1] * 2; right = pc[2] * 2; val = q->m_center[0] - q->m_center[2] + 255; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x17: left = pc[1] * 2; right = pc[2] * 2; val = q->m_center[0] + q->m_center[1]; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x18: left = pc[1] * 2; right = pc[2] * 2; val = q->m_center[0] - q->m_center[1] + 255; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x19: left = pc[1] * 3; right = pc[2] * 3; val = q->m_center[0] + q->m_center[1] + q->m_center[2]; ext = q->m_extent * 4; goto split;
        case 0x1a: left = pc[1] * 3; right = pc[2] * 3; val = q->m_center[0] + q->m_center[1] - q->m_center[2] + 255; ext = q->m_extent * 4; goto split;
        case 0x1b: left = pc[1] * 3; right = pc[2] * 3; val = q->m_center[0] - q->m_center[1] + q->m_center[2] + 255; ext = q->m_extent * 4; goto split;
        case 0x1c: left = pc[1] * 3; right = pc[2] * 3; val = q->m_center[0] - q->m_center[1] - q->m_center[2] + 510; ext = q->m_extent * 4; goto split;
        split: {
            pc += 4;
            if (val + ext <= right) continue;
            const int s = pc[-1];
            pc += s;
            if (val >= ext + left) continue;
            queryRecurse(q, pc - s);
            continue;
        }
        case 0x10: case 0x11: case 0x12: {
            const int r = pc[2]; const int l = pc[1];
            pc += 4;
            if (q->m_hi[op - 0x10] <= r) continue;
            skip = pc[-1]; pc += skip;
            if (q->m_lo[op - 0x10] >= l) continue;
            queryRecurse(q, pc - skip);
            continue;
        }
        case 0x20: case 0x21: case 0x22: {
            const int v = pc[1];
            pc += 3;
            if (q->m_hi[op - 0x20] <= v) continue;
            skip = pc[-1]; pc += skip;
            if (q->m_lo[op - 0x20] > v) continue;
            queryRecurse(q, pc - skip);
            continue;
        }
        case 0x23: case 0x24: case 0x25: {
            left = pc[1];
            const int l = pc[2];
            const int skipL = (pc[3] << 8) + pc[4];
            pc += 7;
            if (q->m_hi[op - 0x23] <= l) { pc += skipL; continue; }
            const int skipR = (pc[-2] << 8) + pc[-1];
            pc += skipR;
            if (q->m_lo[op - 0x23] >= left) continue;
            queryRecurse(q, pc + (skipL - skipR));
            continue;
        }
        case 0x26: case 0x27: case 0x28:
            if (q->m_hi[op - 0x26] < pc[1] || q->m_lo[op - 0x26] >= pc[2]) return;
            pc += 3;
            continue;
        case 0x29: case 0x2a: case 0x2b: {
            if (m_hi[op - 0x29] < readU24(pc + 1)) return;
            if (m_lo[op - 0x29] > readU24(pc + 4)) return;
            pc += 7;
            continue;
        }
        case 5: pc += pc[1] + 2; continue;
        case 6: pc += (pc[1] << 8) + pc[2] + 3; continue;
        case 7: pc += (((pc[1] << 8) + pc[2]) << 8) + pc[3] + 4; continue;
        case 1: case 2: case 3: case 4: {
            local.m_offset[0] = (pc[1] + q->m_offset[0]) << op;
            local.m_offset[1] = (pc[2] + q->m_offset[1]) << op;
            local.m_offset[2] = (pc[3] + q->m_offset[2]) << op;
            local.m_shift = q->m_shift + op;
            const int shift = 16 - local.m_shift;
            local.m_lo[0] = m_lo[0] >> shift; local.m_lo[0] -= local.m_offset[0];
            local.m_lo[1] = m_lo[1] >> shift; local.m_lo[1] -= local.m_offset[1];
            local.m_lo[2] = m_lo[2] >> shift; local.m_lo[2] -= local.m_offset[2];
            local.m_hi[0] = m_hi[0] >> shift; local.m_hi[0] += 1; local.m_hi[0] -= local.m_offset[0];
            local.m_hi[1] = m_hi[1] >> shift; local.m_hi[1] += 1; local.m_hi[1] -= local.m_offset[1];
            local.m_hi[2] = m_hi[2] >> shift; local.m_hi[2] += 1; local.m_hi[2] -= local.m_offset[2];
            local.m_center[0] = m_center[0] >> shift; local.m_center[0] -= local.m_offset[0];
            local.m_center[1] = m_center[1] >> shift; local.m_center[1] -= local.m_offset[1];
            local.m_center[2] = m_center[2] >> shift; local.m_center[2] -= local.m_offset[2];
            local.m_extent = (m_extent >> shift) + 1;
            local.m_properties[0] = q->m_properties[0];
            local.m_primitiveOffset = q->m_primitiveOffset;
            q = &local;
            pc += 4;
            continue;
        }
        case 9: { unsigned int v = pc[1]; if (q != &local) { local = *q; q = &local; } local.m_primitiveOffset += v; pc += 2; continue; }
        case 10: { unsigned int v = (pc[1] << 8) + pc[2]; if (q != &local) { local = *q; q = &local; } local.m_primitiveOffset += v; pc += 3; continue; }
        case 11: { unsigned int v = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4]; if (q != &local) { local = *q; q = &local; } local.m_primitiveOffset = v; pc += 5; continue; }
        case 0x60: case 0x61: case 0x62: case 0x63:
            prop = pc[1]; pc += 2; local.m_properties[op - 0x60] = prop; goto setProperty;
        case 0x64: case 0x65: case 0x66: case 0x67:
            prop = (pc[1] << 8) + pc[2]; local.m_properties[op - 0x64] = prop; pc += 3; goto setProperty;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            prop = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4]; local.m_properties[op - 0x68] = prop; pc += 5;
        setProperty:
            { hkUint32 p0 = local.m_properties[0]; if (q != &local) { local = *q; q = &local; } local.m_properties[0] = p0; }
            continue;
        default: {
            char buf[512];
            hkErrStream os(buf, 0x200);
            os << g_moppUnknownOpcode;
            g_hkError->message(3, 0x1298fedd, buf, g_moppFile, 0x156);
            continue;
        }
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f: case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47: case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
        case 0x50: case 0x51: case 0x52: case 0x53:
            m_hit = true;
            return;
        case 0: return;
        }
    }
}
