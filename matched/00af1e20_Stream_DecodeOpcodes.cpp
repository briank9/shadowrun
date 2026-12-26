// STATUS: MATCH
// NOTE: no-code join J_(x) = x ? x : x on the extent in opcode 0x20-0x22 fixes the lea operand order
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Goes through the commands of a Mopp tree with a place and a size in whole numbers: skips branches outside and collects the triangles inside.
// NAME: hkMoppSphere_queryRecursiveInt_00af1e20
typedef unsigned char hkUint8;
typedef unsigned int hkUint32;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkErrStream { int fields[3]; hkErrStream(char* buffer, int capacity); ~hkErrStream(); hkErrStream& operator<<(const char* text); };
struct hkError { virtual void v0(); virtual void v1(); virtual int message(int level, unsigned id, const char* text, const char* file, int line); };
extern hkError* g_hkError;
extern const char g_moppUnknownOpcode[];
extern const char g_moppFile[];
extern char g_moppEnabled;                // 01986182
char Havok_CheckComponentsEnabled(int);   // 00c1cb60
struct KeyArray { int* m_data; int m_size; int m_capacityAndFlags; };
extern "C" void Buffer_GrowDoubleCopy(void* arr, int elemSize);
struct QueryInt {
    int m_pos[3];
    int m_extent;
    int m_offset[3];
    hkUint32 m_primitiveOffset;
    int m_shift;
    hkUint32 m_properties[1];
};
struct MoppVm {
    KeyArray* m_keys;
    int pad_04[3];
    int m_pos[3];      // +0x10
    int m_extent;      // +0x1c
    void queryRecurse(const QueryInt* query, const hkUint8* code);
};
// FUNCTION: 00af1e20
void MoppVm::queryRecurse(const QueryInt* query, const hkUint8* code)
{
    if (!g_moppEnabled) { g_moppEnabled = Havok_CheckComponentsEnabled(4); if (!g_moppEnabled) return; }
    QueryInt local;
    const QueryInt* q = query; const hkUint8* pc = code;
    for (;;) {
        unsigned int op = *pc;
        unsigned int key;
        unsigned int prop;
        int val, ext, hi, lo;
        switch (op) {
        case 0x13: hi = pc[1] * 2; lo = pc[2] * 2; val = q->m_pos[2] + q->m_pos[1]; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x14: hi = pc[1] * 2; lo = pc[2] * 2; val = q->m_pos[1] - q->m_pos[2] + 255; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x15: hi = pc[1] * 2; lo = pc[2] * 2; val = q->m_pos[2] + q->m_pos[0]; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x16: hi = pc[1] * 2; lo = pc[2] * 2; val = q->m_pos[0] - q->m_pos[2] + 255; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x17: hi = pc[1] * 2; lo = pc[2] * 2; val = q->m_pos[1] + q->m_pos[0]; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x18: hi = pc[1] * 2; lo = pc[2] * 2; val = q->m_pos[0] - q->m_pos[1] + 255; ext = q->m_extent + (q->m_extent >> 1) + 1; goto split;
        case 0x19: hi = pc[1] * 3; lo = pc[2] * 3; val = q->m_pos[2] + q->m_pos[1] + q->m_pos[0]; ext = q->m_extent * 4; goto split;
        case 0x1a: hi = pc[1] * 3; lo = pc[2] * 3; val = q->m_pos[1] - q->m_pos[2] + q->m_pos[0] + 255; ext = q->m_extent * 4; goto split;
        case 0x1b: hi = pc[1] * 3; lo = pc[2] * 3; val = q->m_pos[2] - q->m_pos[1] + q->m_pos[0] + 255; ext = q->m_extent * 4; goto split;
        case 0x1c: hi = pc[1] * 3; lo = pc[2] * 3; val = q->m_pos[0] - q->m_pos[2] - q->m_pos[1] + 510; ext = q->m_extent * 4; goto split;
        case 0x10: case 0x11: case 0x12:
            hi = pc[1]; lo = pc[2]; val = q->m_pos[op - 0x10]; ext = q->m_extent;
        split: {
            pc += 4;
            if (val + ext >= lo) {
                const int skip = pc[-1];
                pc += skip;
                if (val <= ext + hi) queryRecurse(q, pc - skip);
            }
            continue;
        }
        case 0x20: case 0x21: case 0x22: {
            
const int v = pc[1]; const int e = J_(q->m_extent); const int p = q->m_pos[op - 0x20];
            pc += 3;
            if (J_(e) + p >= v) {
                const int skip = pc[-1];
                pc += skip;
                if (p <= e + v + 1) queryRecurse(q, pc - skip);
            }
            continue;
        }
        case 0x23: case 0x24: case 0x25: {
            const int h = pc[1]; const int l = pc[2]; const int p = q->m_pos[op - 0x23]; const int e = q->m_extent; const int skipL = (pc[3] << 8) + pc[4];
            pc += 7;
            if (p + e < l) { pc += skipL; continue; }
            {
                const int skipR = (pc[-2] << 8) + pc[-1];
                pc += skipR;
                if (p <= e + h) queryRecurse(q, pc + (skipL - skipR));
            }
            continue;
        }
        case 0x26: case 0x27: case 0x28: {
            const int p = q->m_pos[op - 0x26]; const int e = q->m_extent;
            if (p + e < pc[1] || p > pc[2] + e) return;
            pc += 3;
            continue;
        }
        case 0x29: case 0x2a: case 0x2b: {
            const int p = m_pos[op - 0x29]; const int e = m_extent;
            if (p + e < (((pc[1] << 8) + pc[2]) << 8) + pc[3]) return;
            if (p > (((pc[4] << 8) + pc[5]) << 8) + pc[6] + e) return;
            pc += 7;
            continue;
        }
        case 5: pc += pc[1] + 2; continue;
        case 6: pc += (pc[1] << 8) + pc[2] + 3; continue;
        case 7: pc += (((pc[1] << 8) + pc[2]) << 8) + pc[3] + 4; continue;
        case 1: case 2: case 3: case 4: {
            const int shift = q->m_shift - op;
            local.m_shift = shift;
            local.m_offset[0] = (pc[1] + q->m_offset[0]) << op; local.m_pos[0] = (m_pos[0] >> shift) - local.m_offset[0];
            local.m_offset[1] = (pc[2] + q->m_offset[1]) << op; local.m_pos[1] = (m_pos[1] >> shift) - local.m_offset[1];
            local.m_offset[2] = (pc[3] + q->m_offset[2]) << op; local.m_pos[2] = (m_pos[2] >> shift) - local.m_offset[2];
            local.m_extent = (m_extent >> shift) + 1;
            local.m_primitiveOffset = q->m_primitiveOffset;
            local.m_properties[0] = q->m_properties[0];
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
            g_hkError->message(3, 0x1298fedd, buf, g_moppFile, 0x124);
            continue;
        }
        case 0x50: key = pc[1]; goto addTerminal;
        case 0x51: key = (pc[1] << 8) + pc[2]; goto addTerminal;
        case 0x52: key = (((pc[1] << 8) + pc[2]) << 8) + pc[3]; goto addTerminal;
        case 0x53: key = (((((pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4]; goto addTerminal;
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f: case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47: case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            key = op - 0x30;
        addTerminal: {
            hkUint32 k = q->m_primitiveOffset + key;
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
