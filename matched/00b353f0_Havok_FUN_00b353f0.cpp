// STATUS: 65.5%
// FLAGS: /O2 /Gy /GS-
// Notes: rewritten as hkpMoppKDopGeometriesVirtualMachine::queryRec (x87, no /arch:SSE2): case order from the asm block order,
// 0x18-byte query, real strings + line 0x251, for-loop with the command load in the increment, named float lo/hi
// intermediates in the diagonal splits, commands += offL before the left call (right = commands + (offR - offL)), ref k
// for the split min. Left: orig addresses the K-DOP as [8*idx + this] offsets (lea ebx,[8*ebx-0x130]; add eax,eax x3)
// where ours uses [ebp+8*idx+disp] (24 bytes longer, so the 0x29 tail is not merged into 0x26), and temp registers in 0x10/0x23.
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

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct Query {
    int m_offset[3];           // 0x00
    int m_shift;               // 0x0c
    unsigned m_primitiveOffset; // 0x10
    unsigned m_properties[1];  // 0x14
};

struct KDopMinMax { float m_min; float m_max; };
struct KDopRecord { char d[0x70]; };

struct hkpMoppKDopGeometriesVirtualMachine {
    char pad0[0x10];
    float m_scale;             // 0x10
    char pad14[0x1c];
    int m_primitiveKey;        // 0x30
    char pad34[0xc];
    KDopRecord* m_output;      // 0x40
    KDopMinMax m_kdop[13];     // 0x44
    int m_depth;               // 0xac
    int padb0;
    int m_maxDepth;            // 0xb4
    hkBool m_popOnExit;        // 0xb8
    char padb9[7];
    hkBool m_earlyOut;         // 0xc0

    void addOutput(hkBool isTerminal, int key);                  // 0xb352d0
    void addTerminal(int key, const unsigned* properties);       // 0xb35310
    void queryRec(const Query* query, const unsigned char* commands);
};

// FUNCTION: 00b353f0
void hkpMoppKDopGeometriesVirtualMachine::queryRec(const Query* query, const unsigned char* commands)
{
    Query tmp;
    int axis;
    unsigned offL;
    unsigned offR;
    float newMax;
    float newMin;
    for (int command = commands[0]; !m_earlyOut; command = commands[0]) {
        switch (command) {
        case 5:
            commands += commands[1] + 2;
            continue;
        case 6:
            commands += (commands[1] << 8) + commands[2] + 3;
            continue;
        case 7:
            commands += (((commands[1] << 8) + commands[2]) << 8) + commands[3] + 4;
            continue;
        case 0: case 1: case 2: case 3: case 4:
            tmp.m_offset[0] = (commands[1] << (16 - query->m_shift)) + query->m_offset[0];
            tmp.m_offset[1] = (commands[2] << (16 - query->m_shift)) + query->m_offset[1];
            tmp.m_offset[2] = (commands[3] << (16 - query->m_shift)) + query->m_offset[2];
            tmp.m_shift = query->m_shift + command;
            tmp.m_properties[0] = query->m_properties[0];
            tmp.m_primitiveOffset = query->m_primitiveOffset;
            query = &tmp;
            commands += 4;
            continue;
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
        case 0x60: case 0x61: case 0x62: case 0x63:
            commands += 2;
            tmp.m_properties[command - 0x60] = J_((unsigned)commands[-1]);
            goto setProperty;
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
            g_error->message(3, 0x1298fedd, buf, ".\\collide\\mopp\\machine\\hkMoppKDopGeometriesVirtualMachine.cpp", 0x251);
            continue;
        }
        case 0x13:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[1] + query->m_offset[2]);
            int t1 = (commands[1] * 2) << s;
            int t2 = (commands[2] * 2) << s;
            offR = commands[3];
            commands += 4;
            axis = 3;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x14:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[1] - query->m_offset[2]);
            int t1 = (commands[1] * 2 - 0xff) << s;
            int t2 = (commands[2] * 2 - 0xff) << s;
            offR = commands[3];
            commands += 4;
            axis = 4;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x15:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[0] + query->m_offset[2]);
            int t1 = (commands[1] * 2) << s;
            int t2 = (commands[2] * 2) << s;
            offR = commands[3];
            commands += 4;
            axis = 5;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x16:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[0] - query->m_offset[2]);
            int t1 = (commands[1] * 2 - 0xff) << s;
            int t2 = (commands[2] * 2 - 0xff) << s;
            offR = commands[3];
            commands += 4;
            axis = 6;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x17:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[0] + query->m_offset[1]);
            int t1 = (commands[1] * 2) << s;
            int t2 = (commands[2] * 2) << s;
            offR = commands[3];
            commands += 4;
            axis = 7;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x18:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[0] - query->m_offset[1]);
            int t1 = (commands[1] * 2 - 0xff) << s;
            int t2 = (commands[2] * 2 - 0xff) << s;
            offR = commands[3];
            commands += 4;
            axis = 8;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x19:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[0] + query->m_offset[1] + query->m_offset[2]);
            int t1 = (commands[1] * 3) << s;
            int t2 = (commands[2] * 3) << s;
            offR = commands[3];
            commands += 4;
            axis = 9;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x1a:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[0] + query->m_offset[1] - query->m_offset[2]);
            int t1 = ((commands[1] - 0x55) * 3) << s;
            int t2 = ((commands[2] - 0x55) * 3) << s;
            offR = commands[3];
            commands += 4;
            axis = 10;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x1b:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[0] - query->m_offset[1] + query->m_offset[2]);
            int t1 = ((commands[1] - 0x55) * 3) << s;
            int t2 = ((commands[2] - 0x55) * 3) << s;
            offR = commands[3];
            commands += 4;
            axis = 11;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x1c:
        {
            int s = 16 - query->m_shift;
            float base = (float)(query->m_offset[0] - query->m_offset[1] - query->m_offset[2]);
            int t1 = ((commands[1] - 0xaa) * 3) << s;
            int t2 = ((commands[2] - 0xaa) * 3) << s;
            offR = commands[3];
            commands += 4;
            axis = 12;
            offL = 0;
            float lo = (float)t1 + base;
            newMax = lo * m_scale;
            float hi = base + t2;
            newMin = hi * m_scale;
            break;
        }
        case 0x10: case 0x11: case 0x12:
        {
            int base = query->m_offset[command - 0x10];
            axis = command - 0x10;
            int s = 16 - query->m_shift;
            offL = 0;
            newMax = (float)((commands[1] << s) + base) * m_scale;
            newMin = (float)((commands[2] << s) + base) * m_scale;
            offR = commands[3];
            commands += 4;
            break;
        }
        case 0x20: case 0x21: case 0x22:
        {
            int s = 16 - query->m_shift;
            axis = command - 0x20;
            float lo = (float)((commands[1] << s) + query->m_offset[axis]);
            offR = commands[2];
            commands += 3;
            offL = 0;
            newMin = lo * m_scale;
            newMax = m_scale * (lo + (float)(1 << s));
            break;
        }
        case 0x23: case 0x24: case 0x25:
        {
            int base = query->m_offset[command - 0x23];
            axis = command - 0x23;
            int s = 16 - query->m_shift;
            newMax = (float)((commands[1] << s) + base) * m_scale;
            commands += 7;
            newMin = (float)((commands[-5] << s) + base) * m_scale;
            offL = (commands[-4] << 8) + commands[-3];
            offR = (commands[-2] << 8) + commands[-1];
            break;
        }
        case 0x26: case 0x27: case 0x28:
        {
            int base = query->m_offset[command - 0x26];
            int s = 16 - query->m_shift;
            float mn = (float)((commands[1] << s) + base) * m_scale;
            float mx = (float)((commands[2] << s) + base) * m_scale;
            hkBool pushed;
            if (m_maxDepth == 0 || m_depth < m_maxDepth) {
                pushed = true;
                addOutput(false, -1);
            } else {
                pushed = false;
            }
            float savedMin = m_kdop[command - 0x26].m_min;
            float savedMax = m_kdop[command - 0x26].m_max;
            m_kdop[command - 0x26].m_min = mn;
            m_kdop[command - 0x26].m_max = mx;
            m_depth++;
            queryRec(query, commands + 3);
            m_depth--;
            if (pushed && m_popOnExit && !m_earlyOut)
                m_output--;
            m_kdop[command - 0x26].m_min = savedMin;
            m_kdop[command - 0x26].m_max = savedMax;
            return;
        }
        case 0x29: case 0x2a: case 0x2b:
        {
            int lo = (((commands[1] << 8) + commands[2]) << 8) + commands[3];
            float mn = (float)lo * m_scale;
            int hi = (((commands[4] << 8) + commands[5]) << 8) + commands[6];
            float mx = (float)hi * m_scale;
            hkBool pushed;
            if (m_maxDepth == 0 || m_depth < m_maxDepth) {
                pushed = true;
                addOutput(false, -1);
            } else {
                pushed = false;
            }
            float savedMin = m_kdop[command - 0x29].m_min;
            float savedMax = m_kdop[command - 0x29].m_max;
            m_kdop[command - 0x29].m_min = mn;
            m_kdop[command - 0x29].m_max = mx;
            m_depth++;
            queryRec(query, commands + 7);
            m_depth--;
            if (pushed && m_popOnExit)
                m_output--;
            m_kdop[command - 0x29].m_min = savedMin;
            m_kdop[command - 0x29].m_max = savedMax;
            return;
        }
        case 0x50:
            m_primitiveKey = commands[1];
            goto addHit;
        case 0x51:
            m_primitiveKey = (commands[1] << 8) + commands[2];
            goto addHit;
        case 0x52:
            m_primitiveKey = commands[2] << 8;
            m_primitiveKey = (commands[1] << 16) + m_primitiveKey + commands[3];
            goto addHit;
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            m_primitiveKey = command - 0x30;
        addHit:
            m_primitiveKey += query->m_primitiveOffset;
            addTerminal(m_primitiveKey, query->m_properties);
            m_primitiveKey = -1;
            return;
        }
        {
            KDopMinMax& k = m_kdop[axis];
            float savedMax = k.m_max;
            k.m_max = newMax;
            commands += offL;
            queryRec(query, commands);
            m_kdop[axis].m_max = savedMax;
            float savedMin = k.m_min;
            k.m_min = newMin;
            queryRec(query, commands + (offR - offL));
            k.m_min = savedMin;
            return;
        }
    }
}
