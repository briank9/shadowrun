// STATUS: 11.0% MOPP opcode stream switch decoder, 3140/3148B, prologue/register allocation differs
// FUNCTION: 0x00b353f0
// FLAGS: /O2 /Gy /GS-

typedef unsigned char uint8;
typedef unsigned int uint32;

struct hkErrStream {
    char pad[16];
    hkErrStream(void* buf, int size);
    ~hkErrStream();
    void printf(const char* fmt, ...);
};

struct hkError {
    void* vtbl;
    virtual void dtor();
    virtual void dummy();
    virtual int message(int level, uint32 id, const char* msg, const char* file, int line);
};

extern hkError* g_hkError;
static const char* kUnknownOpMsg = "Unknown MOPP opcode";
static const char* kFileName = "e.cpp";

struct BoundPair {
    float minVal;
    float maxVal;
};

struct DecoderState {
    int x;
    int y;
    int z;
    int shift;
    int base;
    uint32 data;
};

struct OpStreamDecoder {
    char pad00[0x10];
    float m_scale;            // 0x10
    char pad14[0x1c];
    int m_activeKey;          // 0x30
    char pad34[0x0c];
    char* m_outputPtr;        // 0x40
    BoundPair m_bounds[13];   // 0x44
    int m_depth;              // 0xac
    char padB0[0x04];
    int m_maxDepth;           // 0xb4
    bool m_popOnExit;         // 0xb8
    char padB9[0x07];
    bool m_earlyOut;          // 0xc0

    void appendSampleRecord(bool flag, int unused);
    void registerChildEntry(int key, const uint32* data);
    void decode(const DecoderState* state, const uint8* code);
};

void OpStreamDecoder::decode(const DecoderState* state, const uint8* code) {
    DecoderState local;

    while (!m_earlyOut) {
        uint8 op = *code;
        int axis;
        uint32 leftOff;
        uint32 rightOff;
        float hi;
        float lo;
        const uint8* next;

        switch (op) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4: {
            local.x = state->x + (static_cast<int>(code[1]) << (16 - state->shift));
            local.y = state->y + (static_cast<int>(code[2]) << (16 - state->shift));
            local.z = state->z + (static_cast<int>(code[3]) << (16 - state->shift));
            local.shift = state->shift + op;
            local.base = state->base;
            local.data = state->data;
            state = &local;
            code += 4;
            continue;
        }
        case 5:
            code += code[1] + 2;
            continue;
        case 6:
            code += (static_cast<uint32>(code[1]) << 8) + code[2] + 3;
            continue;
        case 7:
            code += (((static_cast<uint32>(code[1]) << 8) + code[2]) << 8) + code[3] + 4;
            continue;
        case 9:
            if (state != &local) {
                local = *state;
                state = &local;
            }
            local.base += code[1];
            code += 2;
            continue;
        case 10:
            if (state != &local) {
                local = *state;
                state = &local;
            }
            local.base += (static_cast<uint32>(code[1]) << 8) + code[2];
            code += 3;
            continue;
        case 11:
            if (state != &local) {
                local = *state;
                state = &local;
            }
            local.base = (((((static_cast<uint32>(code[1]) << 8) + code[2]) << 8) + code[3]) << 8) + code[4];
            code += 5;
            continue;
        case 0x10:
        case 0x11:
        case 0x12: {
            axis = op - 0x10;
            int s = 16 - state->shift;
            int base = (&state->x)[axis];
            leftOff = 0;
            hi = static_cast<float>(base + (static_cast<int>(code[1]) << s)) * m_scale;
            lo = static_cast<float>(base + (static_cast<int>(code[2]) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x13: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->y + state->z);
            axis = 3;
            leftOff = 0;
            hi = (baseF + static_cast<float>((static_cast<int>(code[1]) * 2) << s)) * m_scale;
            lo = (baseF + static_cast<float>((static_cast<int>(code[2]) * 2) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x14: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->y - state->z);
            axis = 4;
            leftOff = 0;
            hi = (baseF + static_cast<float>((static_cast<int>(code[1]) * 2 - 0xff) << s)) * m_scale;
            lo = (baseF + static_cast<float>((static_cast<int>(code[2]) * 2 - 0xff) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x15: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->x + state->z);
            axis = 5;
            leftOff = 0;
            hi = (baseF + static_cast<float>((static_cast<int>(code[1]) * 2) << s)) * m_scale;
            lo = (baseF + static_cast<float>((static_cast<int>(code[2]) * 2) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x16: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->x - state->z);
            axis = 6;
            leftOff = 0;
            hi = (baseF + static_cast<float>((static_cast<int>(code[1]) * 2 - 0xff) << s)) * m_scale;
            lo = (baseF + static_cast<float>((static_cast<int>(code[2]) * 2 - 0xff) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x17: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->x + state->y);
            axis = 7;
            leftOff = 0;
            hi = (baseF + static_cast<float>((static_cast<int>(code[1]) * 2) << s)) * m_scale;
            lo = (baseF + static_cast<float>((static_cast<int>(code[2]) * 2) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x18: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->x - state->y);
            axis = 8;
            leftOff = 0;
            hi = (baseF + static_cast<float>((static_cast<int>(code[1]) * 2 - 0xff) << s)) * m_scale;
            lo = (baseF + static_cast<float>((static_cast<int>(code[2]) * 2 - 0xff) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x19: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->x + state->y + state->z);
            axis = 9;
            leftOff = 0;
            hi = (baseF + static_cast<float>((static_cast<int>(code[1]) * 3) << s)) * m_scale;
            lo = (baseF + static_cast<float>((static_cast<int>(code[2]) * 3) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x1a: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->x + state->y - state->z);
            axis = 10;
            leftOff = 0;
            hi = (baseF + static_cast<float>(((static_cast<int>(code[1]) - 0x55) * 3) << s)) * m_scale;
            lo = (baseF + static_cast<float>(((static_cast<int>(code[2]) - 0x55) * 3) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x1b: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->x - state->y + state->z);
            axis = 11;
            leftOff = 0;
            hi = (baseF + static_cast<float>(((static_cast<int>(code[1]) - 0x55) * 3) << s)) * m_scale;
            lo = (baseF + static_cast<float>(((static_cast<int>(code[2]) - 0x55) * 3) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x1c: {
            int s = 16 - state->shift;
            float baseF = static_cast<float>(state->x - state->y - state->z);
            axis = 12;
            leftOff = 0;
            hi = (baseF + static_cast<float>(((static_cast<int>(code[1]) - 0xaa) * 3) << s)) * m_scale;
            lo = (baseF + static_cast<float>(((static_cast<int>(code[2]) - 0xaa) * 3) << s)) * m_scale;
            rightOff = code[3];
            next = code + 4;
            break;
        }
        case 0x20:
        case 0x21:
        case 0x22: {
            axis = op - 0x20;
            int s = 16 - state->shift;
            float loF = static_cast<float>((&state->x)[axis] + (static_cast<int>(code[1]) << s));
            leftOff = 0;
            lo = loF * m_scale;
            hi = m_scale * (loF + static_cast<float>(1 << s));
            rightOff = code[2];
            next = code + 3;
            break;
        }
        case 0x23:
        case 0x24:
        case 0x25: {
            axis = op - 0x23;
            int s = 16 - state->shift;
            int base = (&state->x)[axis];
            hi = static_cast<float>(base + (static_cast<int>(code[1]) << s)) * m_scale;
            lo = static_cast<float>(base + (static_cast<int>(code[2]) << s)) * m_scale;
            leftOff = (static_cast<uint32>(code[3]) << 8) + code[4];
            rightOff = (static_cast<uint32>(code[5]) << 8) + code[6];
            next = code + 7;
            break;
        }
        case 0x26:
        case 0x27:
        case 0x28: {
            axis = op - 0x26;
            int s = 16 - state->shift;
            int base = (&state->x)[axis];
            float minV = static_cast<float>(base + (static_cast<int>(code[1]) << s)) * m_scale;
            float maxV = static_cast<float>(base + (static_cast<int>(code[2]) << s)) * m_scale;
            bool pushed = false;
            if (m_maxDepth == 0 || m_depth < m_maxDepth) {
                pushed = true;
                appendSampleRecord(false, -1);
            }
            float savedMin = m_bounds[axis].minVal;
            float savedMax = m_bounds[axis].maxVal;
            m_bounds[axis].minVal = minV;
            m_bounds[axis].maxVal = maxV;
            m_depth++;
            decode(state, code + 3);
            m_depth--;
            if (pushed && m_popOnExit && !m_earlyOut) {
                m_outputPtr -= 0x70;
            }
            m_bounds[axis].minVal = savedMin;
            m_bounds[axis].maxVal = savedMax;
            return;
        }
        case 0x29:
        case 0x2a:
        case 0x2b: {
            axis = op - 0x29;
            uint32 v0 = (((static_cast<uint32>(code[1]) << 8) + code[2]) << 8) + code[3];
            uint32 v1 = (((static_cast<uint32>(code[4]) << 8) + code[5]) << 8) + code[6];
            float minV = static_cast<float>(static_cast<int>(v0)) * m_scale;
            float maxV = static_cast<float>(static_cast<int>(v1)) * m_scale;
            bool pushed = false;
            if (m_maxDepth == 0 || m_depth < m_maxDepth) {
                pushed = true;
                appendSampleRecord(false, -1);
            }
            float savedMin = m_bounds[axis].minVal;
            float savedMax = m_bounds[axis].maxVal;
            m_bounds[axis].minVal = minV;
            m_bounds[axis].maxVal = maxV;
            m_depth++;
            decode(state, code + 7);
            m_depth--;
            if (pushed && m_popOnExit) {
                m_outputPtr -= 0x70;
            }
            m_bounds[axis].minVal = savedMin;
            m_bounds[axis].maxVal = savedMax;
            return;
        }
        case 0x30: case 0x31: case 0x32: case 0x33:
        case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43:
        case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b:
        case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            m_activeKey = op - 0x30 + state->base;
            registerChildEntry(m_activeKey, &state->data);
            m_activeKey = -1;
            return;
        case 0x50:
            m_activeKey = code[1] + state->base;
            registerChildEntry(m_activeKey, &state->data);
            m_activeKey = -1;
            return;
        case 0x51:
            m_activeKey = ((static_cast<uint32>(code[1]) << 8) + code[2]) + state->base;
            registerChildEntry(m_activeKey, &state->data);
            m_activeKey = -1;
            return;
        case 0x52:
            m_activeKey = (((static_cast<uint32>(code[1]) << 16) + (static_cast<uint32>(code[2]) << 8) + code[3])) + state->base;
            registerChildEntry(m_activeKey, &state->data);
            m_activeKey = -1;
            return;
        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
            (&local.data)[op - 0x60] = code[1];
            if (state != &local) {
                local = *state;
                state = &local;
            }
            code += 2;
            continue;
        case 0x64:
        case 0x65:
        case 0x66:
        case 0x67:
            (&local.data)[op - 0x64] = (static_cast<uint32>(code[1]) << 8) + code[2];
            if (state != &local) {
                local = *state;
                state = &local;
            }
            code += 3;
            continue;
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
            (&local.data)[op - 0x68] = (((((static_cast<uint32>(code[1]) << 8) + code[2]) << 8) + code[3]) << 8) + code[4];
            if (state != &local) {
                local = *state;
                state = &local;
            }
            code += 5;
            continue;
        default: {
            char errBuf[512];
            hkErrStream err(errBuf, 0x200);
            err.printf(kUnknownOpMsg);
            g_hkError->message(3, 0x1298fedd, errBuf, kFileName, 0x251);
            continue;
        }
        }

        // Shared binary split recursion (cases 0x10..0x25)
        float savedMax = m_bounds[axis].maxVal;
        m_bounds[axis].maxVal = hi;
        decode(state, next + leftOff);
        m_bounds[axis].maxVal = savedMax;

        float savedMin = m_bounds[axis].minVal;
        m_bounds[axis].minVal = lo;
        decode(state, next + rightOff);
        m_bounds[axis].minVal = savedMin;
        return;
    }
}
