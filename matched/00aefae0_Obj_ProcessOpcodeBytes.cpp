// STATUS: MATCH
// NOTE: no-code join J_(x) = x ? x : x on the first byte of the 24-bit read in opcode 0x29-0x2b fixes edx/eax
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Goes through the commands of a Mopp tree with a box of whole numbers: skips branches outside and collects the triangles inside.
// NAME: hkMoppObb_queryRecursive
typedef unsigned char hkUint8;
typedef unsigned int hkUint32;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkErrStream { int fields[3]; hkErrStream(char* buffer, int capacity); ~hkErrStream(); hkErrStream& operator<<(const char* text); };
struct hkError { virtual void v0(); virtual void v1(); virtual int message(int level, unsigned id, const char* text, const char* file, int line); };
extern hkError* g_hkError;
extern const char g_moppUnknownOpcode[];  // 00fea388
extern const char g_moppFile[];           // 00fea41c
extern char g_moppEnabled;                // 01986180
char Havok_CheckComponentsEnabled(int);   // 00c1cb60
struct KeyArray { int* m_data; int m_size; int m_capacityAndFlags; };
extern "C" void Buffer_GrowDoubleCopy(void* arr, int elemSize);
struct MoppCode { char pad_00[0x20]; const hkUint8* m_data; };
struct __declspec(align(16)) CellQuery {
    int m_hi[4];
    int m_lo[4];
    int m_offset[3];              // +0x20
    hkUint32 m_primitiveOffset;   // +0x2c
    int m_shift;                  // +0x30
    hkUint32 m_properties[1];     // +0x34
};
struct GridRange {
    KeyArray* m_keys;
    int pad_04[3];
    int m_hi[4];         // +0x10
    int m_lo[4];         // +0x20
    MoppCode* m_code;    // +0x30
    void queryRecurse(const CellQuery* query, const hkUint8* code, int chunk);
};
static __forceinline int R24(const hkUint8* p) { return (((p[0] << 8) + p[1]) << 8) + p[2]; }
static __forceinline int R24b(const hkUint8* p) { int r = p[0]; r = (r << 8) + p[1]; r = (r << 8) + p[2]; return r; }
static __forceinline int R24c(const hkUint8* p) { int a = p[0], b = p[1]; return (((a << 8) + b) << 8) + p[2]; }
static __forceinline int R24d(const hkUint8* p) { int a = p[1], b = p[0]; return (((b << 8) + a) << 8) + p[2]; }
static __forceinline int R16(const hkUint8* p) { return (p[0] << 8) + p[1]; }
static __forceinline int R24e(const hkUint8* p) { return (R16(p) << 8) + p[2]; }
// FUNCTION: 00aefae0
void GridRange::queryRecurse(const CellQuery* query, const hkUint8* code, int chunk)
{
    if (!g_moppEnabled) { g_moppEnabled = Havok_CheckComponentsEnabled(4); if (!g_moppEnabled) return; }
    CellQuery local;
    const hkUint8* pc = code; const CellQuery* q = query;
    for (;;) {
        unsigned int op = *pc;
        unsigned int key;
        unsigned int prop;
        int skip;
        int right, left, hi, lo;
        switch (op) {
        case 0x13: left = pc[1] * 2; right = pc[2] * 2; lo = q->m_lo[1] + q->m_lo[2]; hi = q->m_hi[1] + q->m_hi[2]; goto split;
        case 0x14: left = pc[1] * 2 - 255; right = pc[2] * 2 - 255; lo = q->m_lo[1] - q->m_hi[2]; hi = q->m_hi[1] - q->m_lo[2]; goto split;
        case 0x15: left = pc[1] * 2; right = pc[2] * 2; lo = q->m_lo[0] + q->m_lo[2]; hi = q->m_hi[0] + q->m_hi[2]; goto split;
        case 0x16: left = pc[1] * 2 - 255; right = pc[2] * 2 - 255; lo = q->m_lo[0] - q->m_hi[2]; hi = q->m_hi[0] - q->m_lo[2]; goto split;
        case 0x17: left = pc[1] * 2; right = pc[2] * 2; lo = q->m_lo[0] + q->m_lo[1]; hi = q->m_hi[0] + q->m_hi[1]; goto split;
        case 0x18: left = pc[1] * 2 - 255; right = pc[2] * 2 - 255; lo = q->m_lo[0] - q->m_hi[1]; hi = q->m_hi[0] - q->m_lo[1]; goto split;
        case 0x19: left = pc[1] * 3; right = pc[2] * 3; lo = q->m_lo[0] + q->m_lo[1] + q->m_lo[2]; hi = q->m_hi[0] + q->m_hi[1] + q->m_hi[2]; goto split;
        case 0x1a: left = (pc[1] - 85) * 3; right = (pc[2] - 85) * 3; lo = q->m_lo[0] + q->m_lo[1] - q->m_hi[2]; hi = q->m_hi[0] + q->m_hi[1] - q->m_lo[2]; goto split;
        case 0x1b: left = (pc[1] - 85) * 3; right = (pc[2] - 85) * 3; lo = q->m_lo[0] - q->m_hi[1] + q->m_lo[2]; hi = q->m_hi[0] - q->m_lo[1] + q->m_hi[2]; goto split;
        case 0x1c: left = (pc[1] - 170) * 3; right = (pc[2] - 170) * 3; lo = q->m_lo[0] - q->m_hi[1] - q->m_hi[2]; hi = q->m_hi[0] - q->m_lo[1] - q->m_lo[2]; goto split;
        split: {
            pc += 4;
            if (hi <= right) { if (lo < left) continue; return; }
            const int skip = pc[-1];
            if (lo >= left) { pc += skip; continue; }
            queryRecurse(q, pc, chunk);
            pc += skip;
            continue;
        }
        case 0x10: case 0x11: case 0x12: {
            const int r = pc[2]; const int l = pc[1]; const int v = q->m_lo[op - 0x10];
            pc += 4;
            if (q->m_hi[op - 0x10] <= r) { if (v < l) continue; return; }
            skip = pc[-1];
            pc += skip;
            if (v >= l) continue;
            goto recurse;
        }
        case 0x20: case 0x21: case 0x22: {
            const int v = pc[1];
            pc += 3;
            if (q->m_hi[op - 0x20] <= v) continue;
            skip = pc[-1];
            pc += skip;
            if (q->m_lo[op - 0x20] > v) continue;
        recurse:
            queryRecurse(q, pc - skip, chunk);
            continue;
        }
        case 0x23: case 0x24: case 0x25: {
            const int h = pc[1]; const int l = pc[2]; const int v = q->m_lo[op - 0x23];
            const int skipL = (pc[3] << 8) + pc[4];
            pc += 7;
            if (q->m_hi[op - 0x23] <= l) { if (v >= h) return; pc += skipL; continue; }
            {
                const int skipR = (pc[-2] << 8) + pc[-1];
                pc += skipR;
                if (v < h) queryRecurse(q, pc + (skipL - skipR), chunk);
            }
            continue;
        }
        case 0x26: case 0x27: case 0x28:
            if (q->m_hi[op - 0x26] < pc[1] || q->m_lo[op - 0x26] >= pc[2]) return;
            pc += 3;
            continue;
        case 0x29: case 0x2a: case 0x2b: {
            if (m_hi[op - 0x29] < (((J_((int)pc[1]) << 8) + pc[2]) << 8) + pc[3]) return;
            if (m_lo[op - 0x29] > (((pc[4] << 8) + pc[5]) << 8) + pc[6]) return;
            pc += 7;
            continue;
        }
        case 5: pc += pc[1] + 2; continue;
        case 6: pc += (pc[1] << 8) + pc[2] + 3; continue;
        case 7: pc += (((pc[1] << 8) + pc[2]) << 8) + pc[3] + 4; continue;
        case 12: chunk = (pc[1] << 8) | pc[2]; pc = m_code->m_data + chunk * 512; continue;
        case 13: pc += 5; continue;
        case 1: case 2: case 3: case 4: {
            local.m_offset[0] = (pc[1] + q->m_offset[0]) << op;
            local.m_offset[1] = (pc[2] + q->m_offset[1]) << op;
            local.m_offset[2] = (pc[3] + q->m_offset[2]) << op;
            local.m_shift = q->m_shift + op;
            const int shift = 16 - local.m_shift;
            local.m_lo[0] = (m_lo[0] >> shift) - local.m_offset[0];
            local.m_lo[1] = (m_lo[1] >> shift) - local.m_offset[1];
            local.m_lo[2] = (m_lo[2] >> shift) - local.m_offset[2];
            local.m_hi[0] = (m_hi[0] >> shift) - local.m_offset[0] + 1;
            local.m_hi[1] = (m_hi[1] >> shift) - local.m_offset[1] + 1;
            local.m_hi[2] = (m_hi[2] >> shift) - local.m_offset[2] + 1;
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
            g_hkError->message(3, 0x1298fedd, buf, g_moppFile, 0x1a6);
            continue;
        }
        case 0x50: key = pc[1]; goto addTerminal;
        case 0x51: key = (pc[1] << 8) + pc[2]; goto addTerminal;
        case 0x52: key = (((pc[1] << 8) + pc[2]) << 8) + pc[3]; goto addTerminal;
        case 0x53: key = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4]; goto addTerminal;
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f: case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47: case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            key = op - 0x30;
        addTerminal: {
            hkUint32 k = (q->m_primitiveOffset + key) | (chunk << 8);
            KeyArray* arr = m_keys;
            if (arr->m_size == (arr->m_capacityAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(arr, 4);
            arr->m_data[arr->m_size] = k;
            arr->m_size++;
            return;
        }
        case 0: return;
        }
    }
}
