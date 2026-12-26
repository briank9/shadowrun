// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Physics] Goes through a Mopp tree from start to end and handles every triangle; branch commands are only skipped.
// NAME: hkMoppFindAll_queryForward_00b368b0
// Notes: sister of matched/00b361b0 (same file). 8-byte Query {offset; property[1]} (the frame is 0x214), plain buf,
// PROPERTY8 join J_((unsigned)pc[-1]), TERM32 split hi/c3/c4 form, separate key variable with key = cmd - 0x30.
template<class T> inline T J_(T x) { return x ? x : x; }
struct hkOstream {
    void* vptr;
    void* writer;
    hkOstream& operator<<(const char* text);
};
struct hkErrStream : hkOstream {
    int pad8;
    hkErrStream(void* data, int size);
    ~hkErrStream();
};
struct hkError {
    virtual void v0();
    virtual void v1();
    virtual int message(int type, int id, const char* text, const char* path, int line);
};
extern hkError* g_error;

struct Results;
void Grow(Results* array, int stride);
struct Results {
    unsigned* data;
    int count;
    unsigned capacityAndFlags;
    __forceinline void append(unsigned id) {
        if (count == (capacityAndFlags & 0x3fffffff))
            Grow(this, 4);
        data[count++] = id;
    }
};
typedef unsigned char Byte;
struct Query {
    unsigned offset;
    unsigned property[1];
};
static __forceinline unsigned read16(const Byte* p) {
    return (p[0] << 8) + p[1];
}
static __forceinline unsigned read24(const Byte* p) {
    return (read16(p) << 8) + p[2];
}
static __forceinline unsigned read32(const Byte* p) {
    return (read24(p) << 8) + p[3];
}
static __forceinline void copyQuery(const Query*& query, Query& local) {
    if (query != &local) {
        local = *query;
        query = &local;
    }
}
struct MoppFindAll {
    Results* results;
    void Interpret(const Query* query, const Byte* pc);
};

// The MOPP stream here is a single-property stream. Only property index 0 is valid.
// FUNCTION: 00b368b0
void MoppFindAll::Interpret(const Query* query, const Byte* pc)
{
    Query local;
    unsigned key;
    for (;;) {
        int cmd = *pc;
        switch (cmd) {
        case 1: case 2: case 3: case 4:
        case 0x10: case 0x11: case 0x12: case 0x13:
        case 0x14: case 0x15: case 0x16: case 0x17:
        case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c:
            pc += 4;
            break;
        case 0x20: case 0x21: case 0x22:
        case 0x26: case 0x27: case 0x28:
            pc += 3;
            break;
        case 0x23: case 0x24: case 0x25:
            pc += 7 + read16(pc + 3);
            break;
        case 0x29: case 0x2a: case 0x2b:
            pc += 7;
            break;
        case 5:
            pc += 2 + pc[1];
            break;
        case 6:
            pc += 3 + read16(pc + 1);
            break;
        case 7:
            pc += 4 + read24(pc + 1);
            break;
        case 9: {
            unsigned n = pc[1];
            copyQuery(query, local);
            local.offset += n;
            pc += 2;
            break;
        }
        case 10: {
            unsigned n = read16(pc + 1);
            copyQuery(query, local);
            local.offset += n;
            pc += 3;
            break;
        }
        case 11: {
            unsigned n = read32(pc + 1);
            copyQuery(query, local);
            local.offset = n;
            pc += 5;
            break;
        }
        case 0x60: case 0x61: case 0x62: case 0x63:
            {
                pc += 2;
                local.property[cmd - 0x60] = J_((unsigned)pc[-1]);
            }
            goto property;
        case 0x64: case 0x65: case 0x66: case 0x67:
            local.property[cmd - 0x64] = read16(pc + 1);
            pc += 3;
            goto property;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            local.property[cmd - 0x68] = read32(pc + 1);
            pc += 5;
        property: {
            unsigned property0 = local.property[0];
            copyQuery(query, local);
            local.property[0] = property0;
            break;
        }
        default: {
            char buf[512];
            hkErrStream stream(buf, sizeof(buf));
            stream << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
            g_error->message(3, 0x1298fedd, buf, ".\\collide\\mopp\\machine\\hkMoppFindAllVirtualMachine.cpp", 305);
            break;
        }
        case 0x50:
            key = pc[1];
            goto terminal;
        case 0x51:
            key = read16(pc + 1);
            goto terminal;
        case 0x52:
            key = read24(pc + 1);
            goto terminal;
        case 0x53:
            {
                unsigned hi = ((pc[1] << 8) + pc[2]) << 16;
                unsigned c3 = pc[3];
                unsigned c4 = pc[4];
                c3 = J_(c3) << 8;
                c4 += hi;
                key = c3 + J_(c4);
            }
            goto terminal;
        case 0x30: case 0x31: case 0x32: case 0x33:
        case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43:
        case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b:
        case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            key = cmd - 0x30;
        terminal:
            results->append(query->offset + key);
            return;
        case 0:
            return;
        }
    }
}
