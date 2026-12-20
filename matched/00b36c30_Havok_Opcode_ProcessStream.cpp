// STATUS: 13.1% exact sub esp 0x274 and switch case order; regalloc edx vs ecx and jump table differ
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

struct hkErrStream {
    void* data[3];                       // 12 bytes on stack (0x74..0x7f)
    hkErrStream(void* bufPtr, int size); // 0xa4aa60
    ~hkErrStream();                      // 0xa4a860
    void write(const char* msg);         // 0xa4a3f0
};

struct hkError {
    virtual void v0();
    virtual void v1();
    virtual void message(int type, unsigned int id, const char* what, const char* file, int line);
};
extern hkError* g_hkError; // 0x195b8f4

struct MoppCode {
    char pad0[0x20];
    unsigned char* data; // +0x20
};

struct MoppCallback {
    virtual void v0();
    virtual unsigned char* onLeaf(unsigned char* out, unsigned int key, const int* p);
    virtual void onNode(const unsigned char* nodePtr);
};

struct __declspec(align(16)) MoppState {
    int m[16]; // 0..2: dim, 4..6: offset, 8..10: origin, 11: key, 12: shift, 13..15: properties
};

struct MoppQuery {
    char pad0[0x10];
    int maxP[3];          // +0x10
    int pad1c;
    int minP[3];          // +0x20
    int pad2c;
    MoppCode* code;       // +0x30
    char pad34[0x0c];
    unsigned char result; // +0x40
    char pad41[3];
    MoppCallback* cb;     // +0x44

    unsigned char* processStream(unsigned char* out, MoppState* s, const unsigned char* pc, unsigned int chunk);
};

// FUNCTION: 00b36c30
unsigned char* MoppQuery::processStream(unsigned char* out, MoppState* s, const unsigned char* pc, unsigned int chunk)
{
    MoppState localState;
    int lo, hi, a, b;
    unsigned int childA, childB;
    const unsigned char* nextPc;

    for (;;) {
        unsigned int u = *pc;
        switch (u) {
        case 0x26:
        case 0x27:
        case 0x28:
            if (s->m[u - 0x26] < (int)pc[1] || (int)pc[2] <= s->m[u - 0x22]) {
                *out = 0;
                return out;
            }
            pc += 3;
            continue;

        case 0x29:
        case 0x2a:
        case 0x2b: {
            int minv = (int)((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3];
            int maxv = (int)((((unsigned int)pc[4] << 8) + pc[5]) << 8) + pc[6];
            if (maxP[u - 0x29] < minv || minP[u - 0x29] > maxv) {
                *out = 0;
                return out;
            }
            pc += 7;
            continue;
        }

        case 0x05:
            pc += pc[1] + 2;
            continue;
        case 0x06:
            pc += ((unsigned int)pc[1] << 8) + pc[2] + 3;
            continue;
        case 0x07:
            pc += ((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3] + 4;
            continue;

        case 0x0c:
            chunk = ((unsigned int)pc[1] << 8) | pc[2];
            pc = code->data + (chunk << 9);
            continue;

        case 0x01:
        case 0x02:
        case 0x03:
        case 0x04: {
            int x = ((int)pc[1] + s->m[8]) << (u & 0x1f);
            int y = ((int)pc[2] + s->m[9]) << (u & 0x1f);
            int z = ((int)pc[3] + s->m[10]) << (u & 0x1f);
            int sh = s->m[12] + (int)u;
            unsigned int inv = 16 - sh;
            localState.m[8] = x;
            localState.m[9] = y;
            localState.m[10] = z;
            localState.m[12] = sh;
            localState.m[4] = (minP[0] >> inv) - x;
            localState.m[5] = (minP[1] >> inv) - y;
            localState.m[6] = (minP[2] >> inv) - z;
            localState.m[0] = ((maxP[0] >> inv) - x) + 1;
            localState.m[1] = ((maxP[1] >> inv) - y) + 1;
            localState.m[2] = ((maxP[2] >> inv) - z) + 1;
            localState.m[13] = s->m[13];
            localState.m[11] = s->m[11];
            s = &localState;
            pc += 4;
            continue;
        }

        case 0x09: {
            unsigned int v = pc[1];
            if (s != &localState) { localState = *s; s = &localState; }
            localState.m[11] += v;
            pc += 2;
            continue;
        }
        case 0x0a: {
            unsigned int v = ((unsigned int)pc[1] << 8) + pc[2];
            if (s != &localState) { localState = *s; s = &localState; }
            localState.m[11] += v;
            pc += 3;
            continue;
        }
        case 0x0b: {
            unsigned int v = (((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8 | pc[4];
            if (s != &localState) { localState = *s; s = &localState; }
            localState.m[11] = v;
            pc += 5;
            continue;
        }
        case 0x0d:
            pc += 5;
            continue;

        case 0x60: case 0x61: case 0x62: case 0x63:
            localState.m[u - 0x53] = pc[1];
            pc += 2;
            goto copy_state;
        case 0x64: case 0x65: case 0x66: case 0x67:
            localState.m[u - 0x57] = ((unsigned int)pc[1] << 8) + pc[2];
            pc += 3;
            goto copy_state;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            localState.m[u - 0x5b] = ((((unsigned int)pc[1] << 8) + pc[2]) << 8 | pc[3]) << 8 | pc[4];
            pc += 5;
        copy_state: {
            int saved = localState.m[13];
            if (s != &localState) { localState = *s; s = &localState; }
            localState.m[13] = saved;
            continue;
        }

        default: {
            char errBuf[512];
            hkErrStream es(errBuf, 0x200);
            es.write("Unsupported MOPP opcode");
            g_hkError->message(3, 0x1298fedd, errBuf, "e.cpp", 0x11b);
            continue;
        }

        case 0x13:
            lo = s->m[2] + s->m[1];
            hi = s->m[6] + s->m[5];
            a = (int)pc[1] * 2;
            b = (int)pc[2] * 2;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x14:
            lo = s->m[1] - s->m[6];
            hi = s->m[5] - s->m[2];
            a = (int)pc[1] * 2 - 0xff;
            b = (int)pc[2] * 2 - 0xff;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x15:
            lo = s->m[2] + s->m[0];
            hi = s->m[6] + s->m[4];
            a = (int)pc[1] * 2;
            b = (int)pc[2] * 2;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x16:
            lo = s->m[0] - s->m[6];
            hi = s->m[4] - s->m[2];
            a = (int)pc[1] * 2 - 0xff;
            b = (int)pc[2] * 2 - 0xff;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x17:
            lo = s->m[1] + s->m[0];
            hi = s->m[5] + s->m[4];
            a = (int)pc[1] * 2;
            b = (int)pc[2] * 2;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x18:
            lo = s->m[0] - s->m[5];
            hi = s->m[4] - s->m[1];
            a = (int)pc[1] * 2 - 0xff;
            b = (int)pc[2] * 2 - 0xff;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x19:
            lo = s->m[2] + s->m[1] + s->m[0];
            hi = s->m[6] + s->m[5] + s->m[4];
            a = (int)pc[1] * 3;
            b = (int)pc[2] * 3;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x1a:
            lo = (s->m[1] - s->m[6]) + s->m[0];
            hi = (s->m[5] - s->m[2]) + s->m[4];
            a = ((int)pc[1] - 0x55) * 3;
            b = ((int)pc[2] - 0x55) * 3;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x1b:
            lo = (s->m[2] - s->m[5]) + s->m[0];
            hi = (s->m[6] - s->m[1]) + s->m[4];
            a = ((int)pc[1] - 0x55) * 3;
            b = ((int)pc[2] - 0x55) * 3;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x1c:
            lo = (s->m[0] - s->m[6]) - s->m[5];
            hi = (s->m[4] - s->m[2]) - s->m[1];
            a = ((int)pc[1] - 0xaa) * 3;
            b = ((int)pc[2] - 0xaa) * 3;
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;

        case 0x10:
        case 0x11:
        case 0x12:
            lo = s->m[u - 0x10];
            hi = s->m[u - 0x0c];
            a = pc[1];
            b = pc[2];
            childA = 0;
            childB = pc[3];
            nextPc = pc + 4;
            break;
        case 0x20:
        case 0x21:
        case 0x22:
            lo = s->m[u - 0x20];
            hi = s->m[u - 0x1c];
            b = pc[1];
            a = b + 1;
            childA = 0;
            childB = pc[2];
            nextPc = pc + 3;
            break;
        case 0x23:
        case 0x24:
        case 0x25:
            lo = s->m[u - 0x23];
            hi = s->m[u - 0x1f];
            a = pc[1];
            b = pc[2];
            childA = ((unsigned int)pc[3] << 8) + pc[4];
            childB = ((unsigned int)pc[5] << 8) + pc[6];
            nextPc = pc + 7;
            break;

        case 0x50:
            u = pc[1];
            goto leaf;
        case 0x51:
            u = ((unsigned int)pc[1] << 8) + pc[2];
            goto leaf;
        case 0x52:
            u = ((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3];
            goto leaf;
        case 0x53:
            u = (((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8 | pc[4];
            goto leaf;
        case 0x30: case 0x31: case 0x32: case 0x33:
        case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43:
        case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b:
        case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            u -= 0x30;
            goto leaf;

        case 0x00:
            *out = result;
            return out;
        }

        // Split node dispatch
        unsigned char rA = 0, rB = 0;
        if (lo > b) {
            if (hi < a) {
                unsigned char tA, tB;
                rA = *processStream(&tA, s, nextPc + childA, chunk);
                rB = *processStream(&tB, s, nextPc + childB, chunk);
            } else {
                unsigned char tB;
                rB = *processStream(&tB, s, nextPc + childB, chunk);
            }
        } else {
            if (a <= hi) {
                *out = 0;
                return out;
            }
            unsigned char tA;
            rA = *processStream(&tA, s, nextPc + childA, chunk);
        }

        if (rA != 0 && rB == 0) {
            cb->onNode(nextPc + (childA - (unsigned int)code->data));
        }
        if (rA == 0 && rB != 0) {
            cb->onNode(nextPc + (childB - (unsigned int)code->data));
        }
        *out = (rB != 0 && rA != 0);
        return out;

    leaf: {
        unsigned char tmp;
        unsigned char* rp = cb->onLeaf(&tmp, ((unsigned int)s->m[11] + u) | (chunk << 8), &s->m[13]);
        unsigned char val = *rp;
        result = val;
        *out = val;
        return out;
    }
    }
}
