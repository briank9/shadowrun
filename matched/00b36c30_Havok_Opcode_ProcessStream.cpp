// STATUS: MATCH
// DOES: [Physics] Walks a compressed collision tree (MOPP) node by node, asks a modifier object which shapes to remove, and marks branches whose shapes can all go.
// NAME: hkpMoppModifyVirtualMachine::queryRec (Havok name)
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// Notes: the two child offsets are separate variables. The named limits and lengths in the first cases also set the numbers by
// which cl orders the bytes in Read24.
// Notes: hkpMoppModifyVirtualMachine::queryRec, sister of 00b361b0/00b368b0/00b36550. Every split case reads the two limits, then the low
// side (qHi) before the high side (qLo).
struct hkOstream {
    void* vptr;
    void* writer;
    hkOstream& operator<<(const char* text);
};
struct hkErrStream {
    int fields[3];
    hkErrStream& operator<<(const char* text);
    hkErrStream(void* data, int size);
    ~hkErrStream();
};
struct hkError {
    virtual void v0();
    virtual void v1();
    virtual int message(int type, int id, const char* text, const char* path, int line);
};
// FILLER: volatile on this pointer (our guess, nothing else in the code shows it). Any volatile access makes cl give every
// returned hkBool its own stack slot, as in the original; without it four of them share slots.
extern hkError* volatile g_error;

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
    hkBool& operator=(const hkBool& o) { m_bool = o.m_bool; return *this; }
};

struct __declspec(align(16)) QueryInt {
    int m_hi[4];              // 0x00
    int m_lo[4];              // 0x10
    int m_offset[3];          // 0x20
    unsigned m_primitiveOffset; // 0x2c
    int m_shift;              // 0x30
    unsigned m_properties[3]; // 0x34
};

static inline int Read24(const unsigned char* c) { return (((c[0] << 8) + c[1]) << 8) + c[2]; }
struct hkpMoppCode {
    char pad[0x20];
    const unsigned char* m_data; // 0x20
};

struct hkpMoppModifier {
    virtual void v0();
    virtual hkBool shouldTerminalBeRemoved(unsigned key, const unsigned* properties);
    virtual void addTerminalRemoveInfo(int relativeMoppAddress);
};

struct hkpMoppModifyVirtualMachine {
    char pad0[0x10];
    int m_aabbHi[4];          // 0x10
    int m_aabbLo[4];          // 0x20
    const hkpMoppCode* m_code; // 0x30
    char pad34[0xc];
    hkBool m_result;          // 0x40
    hkpMoppModifier* m_modifier; // 0x44
    hkBool queryRec(const QueryInt* query, const unsigned char* commands, int chunkId);
};

// FUNCTION: 00b36c30
hkBool hkpMoppModifyVirtualMachine::queryRec(const QueryInt* query, const unsigned char* commands, int chunkId)
{
    QueryInt tmp;
    hkBool leftRemoved;
    hkBool rightRemoved;
    unsigned key;
    int qLo, qHi, sLo, sHi;
    unsigned off0, off1;
    for (;;) {
        int command = commands[0];
        switch (command) {
        case 0x26: case 0x27: case 0x28:
        {
            const int low = commands[1]; const int high = commands[2]; if (query->m_hi[command - 0x26] < low || query->m_lo[command - 0x26] >= high)
                goto returnFalse;
            commands += 3;
            continue;
        }
        case 0x29: case 0x2a: case 0x2b:
        {
            int lo = Read24(commands + 1);
            if (m_aabbHi[command - 0x29] < lo)
                goto returnFalse;
            int hi = Read24(commands + 4);
            if (m_aabbLo[command - 0x29] > hi)
                goto returnFalse;
            commands += 7;
            continue;
        }
        case 5:
        {
            const int length = commands[1];
            commands += length + 2;
            continue;
        }
        case 6:
        {
            const int length = (commands[1] << 8) + commands[2];
            commands += length + 3;
            continue;
        }
        case 7:
            commands += (((commands[1] << 8) + commands[2]) << 8) + commands[3] + 4;
            continue;
        case 0xc:
            chunkId = (commands[1] << 8) | commands[2];
            commands = m_code->m_data + (chunkId << 9);
            continue;
        case 1: case 2: case 3: case 4:
        {
            tmp.m_offset[0] = (commands[1] + query->m_offset[0]) << command;
            tmp.m_offset[1] = (commands[2] + query->m_offset[1]) << command;
            tmp.m_offset[2] = (commands[3] + query->m_offset[2]) << command;
            tmp.m_shift = query->m_shift + command;
            const int s = 16 - tmp.m_shift;
            tmp.m_lo[0] = (m_aabbLo[0] >> s) - tmp.m_offset[0];
            tmp.m_lo[1] = (m_aabbLo[1] >> s) - tmp.m_offset[1];
            tmp.m_lo[2] = (m_aabbLo[2] >> s) - tmp.m_offset[2];
            tmp.m_hi[0] = (m_aabbHi[0] >> s) - tmp.m_offset[0] + 1;
            tmp.m_hi[1] = (m_aabbHi[1] >> s) - tmp.m_offset[1] + 1;
            tmp.m_hi[2] = (m_aabbHi[2] >> s) - tmp.m_offset[2] + 1;
            tmp.m_properties[0] = query->m_properties[0];
            tmp.m_primitiveOffset = query->m_primitiveOffset;
            query = &tmp;
            commands += 4;
            continue;
        }
        case 9:
        {
            unsigned n = commands[1];
            if (query != &tmp) { tmp = *query; query = &tmp; }
            tmp.m_primitiveOffset += n;
            commands += 2;
            continue;
        }
        case 10:
        {
            unsigned n = (commands[1] << 8) + commands[2];
            if (query != &tmp) { tmp = *query; query = &tmp; }
            tmp.m_primitiveOffset += n;
            commands += 3;
            continue;
        }
        case 11:
        {
            unsigned n = (((((commands[1] << 8) + commands[2]) << 8) + commands[3]) << 8) + commands[4];
            if (query != &tmp) { tmp = *query; query = &tmp; }
            tmp.m_primitiveOffset = n;
            commands += 5;
            continue;
        }
        case 0xd:
            commands += 5;
            continue;
        case 0x60: case 0x61: case 0x62: case 0x63:
        {
            unsigned value = commands[1];
            commands += 2;
            tmp.m_properties[command - 0x60] = value;
            goto setProperty;
        }
        case 0x64: case 0x65: case 0x66: case 0x67:
            tmp.m_properties[command - 0x64] = (commands[1] << 8) + commands[2];
            commands += 3;
            goto setProperty;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            tmp.m_properties[command - 0x68] = (((((commands[1] << 8) + commands[2]) << 8) + commands[3]) << 8) + commands[4];
            commands += 5;
        setProperty:
        {
            unsigned p = tmp.m_properties[0];
            if (query != &tmp) { tmp = *query; query = &tmp; }
            tmp.m_properties[0] = p;
            continue;
        }
        default:
        {
            char buf[512];
            hkErrStream ostr(buf, sizeof(buf));
            ostr << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
            g_error->message(3, 0x1298fedd, buf, ".\\collide\\mopp\\machine\\hkMoppModifyVirtualMachine.cpp", 0x11b);
            continue;
        }
        case 0x13:
            sLo = commands[1] * 2;
            sHi = commands[2] * 2;
            qHi = query->m_lo[2] + query->m_lo[1];
            qLo = query->m_hi[2] + query->m_hi[1];
            goto split4;
        case 0x14:
            sLo = commands[1] * 2 - 0xff;
            sHi = commands[2] * 2 - 0xff;
            qHi = query->m_lo[1] - query->m_hi[2];
            qLo = query->m_hi[1] - query->m_lo[2];
            goto split4;
        case 0x15:
            sLo = commands[1] * 2;
            sHi = commands[2] * 2;
            qHi = query->m_lo[2] + query->m_lo[0];
            qLo = query->m_hi[2] + query->m_hi[0];
            goto split4;
        case 0x16:
            sLo = commands[1] * 2 - 0xff;
            sHi = commands[2] * 2 - 0xff;
            qHi = query->m_lo[0] - query->m_hi[2];
            qLo = query->m_hi[0] - query->m_lo[2];
            goto split4;
        case 0x17:
            sLo = commands[1] * 2;
            sHi = commands[2] * 2;
            qHi = query->m_lo[1] + query->m_lo[0];
            qLo = query->m_hi[1] + query->m_hi[0];
            goto split4;
        case 0x18:
            sLo = commands[1] * 2 - 0xff;
            sHi = commands[2] * 2 - 0xff;
            qHi = query->m_lo[0] - query->m_hi[1];
            qLo = query->m_hi[0] - query->m_lo[1];
            goto split4;
        case 0x19:
            sLo = commands[1] * 3;
            sHi = commands[2] * 3;
            qHi = query->m_lo[2] + query->m_lo[1] + query->m_lo[0];
            qLo = query->m_hi[2] + query->m_hi[1] + query->m_hi[0];
            goto split4;
        case 0x1a:
            sLo = (commands[1] - 0x55) * 3;
            sHi = (commands[2] - 0x55) * 3;
            qHi = query->m_lo[1] - query->m_hi[2] + query->m_lo[0];
            qLo = query->m_hi[1] - query->m_lo[2] + query->m_hi[0];
            goto split4;
        case 0x1b:
            sLo = (commands[1] - 0x55) * 3;
            sHi = (commands[2] - 0x55) * 3;
            qHi = query->m_lo[2] - query->m_hi[1] + query->m_lo[0];
            qLo = query->m_hi[2] - query->m_lo[1] + query->m_hi[0];
            goto split4;
        case 0x1c:
            sLo = (commands[1] - 0xaa) * 3;
            sHi = (commands[2] - 0xaa) * 3;
            qHi = query->m_lo[0] - query->m_hi[2] - query->m_hi[1];
            qLo = query->m_hi[0] - query->m_lo[2] - query->m_lo[1];
            goto split4;
        case 0x10: case 0x11: case 0x12:
            sLo = commands[1];
            sHi = commands[2];
            qHi = query->m_lo[command - 0x10];
            qLo = query->m_hi[command - 0x10];
            goto split4;
        case 0x20: case 0x21: case 0x22:
            sHi = commands[1];
            sLo = sHi + 1;
            qHi = query->m_lo[command - 0x20];
            qLo = query->m_hi[command - 0x20];
            commands -= 1;
        split4:
            commands += 4;
            off0 = 0;
            off1 = commands[-1];
            break;
        case 0x23: case 0x24: case 0x25:
            sLo = commands[1];
            sHi = commands[2];
            qHi = query->m_lo[command - 0x23];
            qLo = query->m_hi[command - 0x23];
            off0 = (commands[3] << 8) + commands[4];
            off1 = (commands[5] << 8) + commands[6];
            commands += 7;
            break;
        case 0x50:
            key = commands[1];
            goto addHit;
        case 0x51:
            key = (commands[1] << 8) + commands[2];
            goto addHit;
        case 0x52:
            key = (((commands[1] << 8) + commands[2]) << 8) + commands[3];
            goto addHit;
        case 0x53:
            key = (((((commands[1] << 8) + commands[2]) << 8) + commands[3]) << 8) + commands[4];
            goto addHit;
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            key = command - 0x30;
            goto addHit;
        case 0:
            goto done;
        }
        // split node
        leftRemoved = false;
        rightRemoved = false;
        if (qLo <= sHi) {
            if (qHi < sLo) {
                leftRemoved = queryRec(query, commands + off0, chunkId);
            } else {
            returnFalse:
                return false;
            }
        } else {
            if (qHi >= sLo) {
                rightRemoved = queryRec(query, commands + off1, chunkId);
            } else {
                leftRemoved = queryRec(query, commands + off0, chunkId);
                rightRemoved = queryRec(query, commands + off1, chunkId);
            }
        }
        if (leftRemoved & !rightRemoved)
            m_modifier->addTerminalRemoveInfo(int(commands + off0 - m_code->m_data));
        if (!leftRemoved & rightRemoved)
            m_modifier->addTerminalRemoveInfo(int(commands + off1 - m_code->m_data));
        return rightRemoved & leftRemoved;
    }
addHit:
    {
        const unsigned k = (query->m_primitiveOffset + key) | (chunkId << 8);
        m_result = m_modifier->shouldTerminalBeRemoved(k, query->m_properties);
    }
done:
    return m_result;
}
