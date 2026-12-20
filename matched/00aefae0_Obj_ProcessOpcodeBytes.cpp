// STATUS: 2.2% MOPP opcode-byte processor under Havok /GS- (3 versions tested)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern unsigned char g_moppInit_1986180;
extern "C" bool __cdecl hk_c1cb60(int);
extern "C" void __cdecl hk_a4dc60(void*, int);

struct hkMoppArr {
    unsigned int* data;
    int size;
    int capAndFlags;
    void push(unsigned int v) {
        int cap = capAndFlags & 0x3fffffff;
        if (size == cap) hk_a4dc60(this, 4);
        data[size++] = v;
    }
};

struct hkMoppBox {
    int min[3];
    int max[3];
    int offset;
    int pad;
};

struct hkMoppQuery {
    hkMoppArr* out;
    char pad04[0x0c];
    int lo[3];
    int hi[3];
    int pad2c;
    struct { char pad[0x20]; const unsigned char* code; }* mopp;

    void __thiscall ProcessOpcodes(const int* node, const unsigned char* pc, unsigned int key);
};

// FUNCTION: 00aefae0
void __thiscall hkMoppQuery::ProcessOpcodes(const int* node, const unsigned char* pc, unsigned int key) {
    if (!g_moppInit_1986180) {
        bool ok = hk_c1cb60(4);
        g_moppInit_1986180 = ok ? 1 : 0;
        if (!ok) return;
    }
    __declspec(align(16)) int localNode[16];
    for (;;) {
        unsigned char op = *pc;
        if (op > 0x6b) return;
        switch (op) {
        case 0x00: case 0x01: case 0x02: case 0x03: {
            int a = node[0] + node[1];
            int b = node[4] + node[5];
            int c1 = pc[1] * 2;
            int c2 = pc[2] * 2;
            pc += 4;
            if (a > c2) {
                if (b < c1) ProcessOpcodes(node, pc, key);
                pc += pc[-1];
            } else if (b < c1) {
                continue;
            } else {
                return;
            }
            break;
        }
        case 0x04: case 0x05: case 0x06: {
            int axis = op - 4;
            int d0 = pc[1], d1 = pc[2];
            pc += 3;
            if (node[axis] <= d0) continue;
            int skip = pc[-1];
            pc += skip;
            if (node[axis + 4] > d0) continue;
            ProcessOpcodes(node, pc - skip, key);
            break;
        }
        case 0x07: case 0x08: case 0x09: {
            int axis = op - 7;
            int loV = pc[1], hiV = pc[2];
            if (node[axis] < loV || node[axis + 4] >= hiV) return;
            pc += 3;
            break;
        }
        case 0x0a:
            pc += pc[1] + 2;
            break;
        case 0x0b:
            pc += ((pc[1] << 8) | pc[2]) + 3;
            break;
        case 0x0c:
            pc += ((pc[1] << 16) | (pc[2] << 8) | pc[3]) + 4;
            break;
        case 0x0d: {
            unsigned int idx = ((unsigned int)pc[1] << 8) | pc[2];
            key = idx;
            pc = mopp->code + (idx << 9);
            break;
        }
        case 0x30: case 0x31: case 0x32: case 0x33:
            out->push((key << 8) | (unsigned int)(node[11] + (op - 0x30)));
            return;
        case 0x50:
            localNode[0] = node[0];
            out->push((key << 8) | (unsigned int)(localNode[0] + pc[1]));
            return;
        default:
            return;
        }
    }
}
