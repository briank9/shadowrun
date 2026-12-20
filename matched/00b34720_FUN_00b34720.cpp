// FLAGS: /O2 /GS-
// 00b34720  Havok::FUN_00b34720 (1688B)
// v2: /O2 /GS-, inline helper for copy state, raw int array for state

typedef unsigned char hkUint8;
typedef unsigned int hkUint32;

struct hkErrStream {
    char pad[0x20];
    hkErrStream(char* buf, int size);
    ~hkErrStream();
    void write(const char* msg);
};

struct hkErrorVtbl {
    void* pad[2];
    void (__stdcall *message)(int level, hkUint32 id, const char* msg, const char* file, int line);
};

struct hkError {
    hkErrorVtbl* vtbl;
};

extern hkError* g_hkError;
extern const char* g_errMsg;
extern const char* g_errFile;

struct hkMoppQuery {
    unsigned char pad00[0x10];
    int bounds[12];
    hkUint8 done;

    void __thiscall Traverse(int* state, hkUint8* code);
};

static inline void EnsureLocal(int*& state, int* local) {
    if (state != local) {
        for (int i = 0; i < 18; ++i) local[i] = state[i];
        state = local;
    }
}

// FUNCTION: 00b34720
void __thiscall hkMoppQuery::Traverse(int* state, hkUint8* code)
{
    if (done) return;

    int local[18];
    do {
        hkUint32 op = *code;
        switch (op) {
        case 0:
            return;

        case 1: case 2: case 3: case 4: {
            int bx = ((int)code[1] + state[12]) << op;
            int by = ((int)code[2] + state[13]) << op;
            int bz = ((int)code[3] + state[14]) << op;
            int ns = state[16] + (int)op;
            int r = 16 - ns;
            local[12] = bx; local[13] = by; local[14] = bz;
            local[16] = ns;
            local[4] = (bounds[4] >> r) - bx;
            local[5] = (bounds[5] >> r) - by;
            local[6] = (bounds[6] >> r) - bz;
            local[0] = ((bounds[0] >> r) + 1) - bx;
            local[1] = ((bounds[1] >> r) + 1) - by;
            local[2] = ((bounds[2] >> r) + 1) - bz;
            local[8] = (bounds[8] >> r) - bx;
            local[9] = (bounds[9] >> r) - by;
            local[10] = (bounds[10] >> r) - bz;
            local[11] = (bounds[11] >> r) + 1;
            local[17] = state[17];
            local[15] = state[15];
            state = local;
            code += 4;
            break;
        }

        case 5: code += code[1] + 2; break;
        case 6: code += ((int)code[1] << 8) + code[2] + 3; break;
        case 7: code += (((int)code[1] << 16) | ((int)code[2] << 8) | code[3]) + 4; break;

        case 9:
            EnsureLocal(state, local);
            local[15] += code[1];
            code += 2;
            break;
        case 10:
            EnsureLocal(state, local);
            local[15] += ((int)code[1] << 8) + code[2];
            code += 3;
            break;
        case 11:
            EnsureLocal(state, local);
            local[15] = ((int)code[1] << 24) | ((int)code[2] << 16) | ((int)code[3] << 8) | code[4];
            code += 5;
            break;

        case 0x10: case 0x11: case 0x12: {
            int hi = code[1], lo = code[2];
            code += 4;
            if (lo < state[op - 0x10]) {
                int skip = code[-1];
                code += skip;
                if (state[op - 0x0c] < hi) Traverse(state, code - skip);
            }
            break;
        }

        case 0x13: case 0x14: case 0x15: case 0x16: case 0x17: case 0x18: {
            int hi = code[1] * 2, lo = code[2] * 2;
            int e = (state[11] >> 1) + 1 + state[11];
            int v;
            if (op == 0x13)      v = state[10] + state[9];
            else if (op == 0x14) v = state[9] - state[10] + 0xff;
            else if (op == 0x15) v = state[10] + state[8];
            else if (op == 0x16) v = state[8] - state[10] + 0xff;
            else if (op == 0x17) v = state[9] + state[8];
            else                 v = state[8] - state[9] + 0xff;
            code += 4;
            if (lo < e + v) {
                int skip = code[-1];
                code += skip;
                if (v < e + hi) Traverse(state, code - skip);
            }
            break;
        }

        case 0x19: case 0x1a: case 0x1b: case 0x1c: {
            int hi = code[1] * 3, lo = code[2] * 3;
            int e = state[11] * 4;
            int v;
            if (op == 0x19)      v = state[10] + state[9] + state[8];
            else if (op == 0x1a) v = state[9] - state[10] + state[8] + 0xff;
            else if (op == 0x1b) v = state[10] - state[9] + state[8] + 0xff;
            else                 v = state[8] - state[10] - state[9] + 0x1fe;
            code += 4;
            if (lo < e + v) {
                int skip = code[-1];
                code += skip;
                if (v < e + hi) Traverse(state, code - skip);
            }
            break;
        }

        case 0x20: case 0x21: case 0x22: {
            int v = code[1];
            code += 3;
            if (v < state[op - 0x20]) {
                int skip = code[-1];
                code += skip;
                if (state[op - 0x1c] <= v) Traverse(state, code - skip);
            }
            break;
        }

        case 0x23: case 0x24: case 0x25: {
            int hi = code[1], lo = code[2];
            int off1 = ((int)code[3] << 8) + code[4];
            code += 7;
            if (lo < state[op - 0x23]) {
                int off2 = ((int)code[-2] << 8) + code[-1];
                code += off2;
                if (state[op - 0x1f] < hi) Traverse(state, code + (off1 - off2));
            } else {
                code += off1;
            }
            break;
        }

        case 0x26: case 0x27: case 0x28:
            if (state[op - 0x26] < (int)code[1]) return;
            if ((int)code[2] <= state[op - 0x22]) return;
            code += 3;
            break;

        case 0x29: case 0x2a: case 0x2b: {
            int lo = ((int)code[1] << 16) | ((int)code[2] << 8) | code[3];
            if (bounds[op - 0x29] < lo) return;
            int hi = ((int)code[4] << 16) | ((int)code[5] << 8) | code[6];
            if (hi < bounds[op - 0x25]) return;
            code += 7;
            break;
        }

        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35:
        case 0x36: case 0x37: case 0x38: case 0x39: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e: case 0x3f: case 0x40: case 0x41:
        case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d:
        case 0x4e: case 0x4f: case 0x50: case 0x51: case 0x52: case 0x53:
            done = 1;
            return;

        case 0x60: case 0x61: case 0x62: case 0x63: {
            int val = code[1];
            code += 2;
            EnsureLocal(state, local);
            local[op - 0x60] = val;
            break;
        }
        case 0x64: case 0x65: case 0x66: case 0x67: {
            int val = ((int)code[1] << 8) + code[2];
            code += 3;
            EnsureLocal(state, local);
            local[op - 0x64] = val;
            break;
        }
        case 0x68: case 0x69: case 0x6a: case 0x6b: {
            int val = ((int)code[1] << 24) | ((int)code[2] << 16) | ((int)code[3] << 8) | code[4];
            code += 5;
            EnsureLocal(state, local);
            local[op - 0x68] = val;
            break;
        }

        default: {
            char buf[512];
            hkErrStream err(buf, 512);
            err.write(g_errMsg);
            g_hkError->vtbl->message(3, 0x1298fedd, buf, g_errFile, 0x156);
            break;
        }
        }
    } while (!done);
}
