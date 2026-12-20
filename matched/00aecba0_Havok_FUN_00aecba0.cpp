// FUNCTION: 00aecba0
// FLAGS: /O2 /Ob2 /GS-
#include <math.h>

struct hkArrayInt {
    int* data;
    int size;
    int capacityAndFlags;
    void _reserveMore(int elemSize);
};

struct hkErrStream {
    char buf[0x208];
    hkErrStream(char* mem, int size);
    ~hkErrStream();
    void printf(const char* fmt);
};

struct hkError {
    virtual void v0();
    virtual void v1();
    virtual int message(int type, int id, const char* desc, const char* file, int line);
};

extern hkError* g_hkError;

struct MoppQuery {
    float pad[4];
    float center[3];
    float radius;
    void ProcessOpcodeStream(const int* state, const unsigned char* pc);
};

struct MoppTreeWalker {
    hkArrayInt* results;
    int pad04[3];
    float scale;
    int pad14[3];
    MoppQuery query;

    static __forceinline int SphereAabbClassify(const float* box, const MoppQuery& q) {
        float cx = box[4] + box[0];
        float cy = box[5] + box[1];
        float cz = box[6] + box[2];
        float ex = box[4] - box[0];
        float ey = box[5] - box[1];
        float ez = box[6] - box[2];
        float dx = (float)fabs(cx - q.center[0]);
        float dy = (float)fabs(cy - q.center[1]);
        float dz = (float)fabs(cz - q.center[2]);
        float clx = (ex <= dx) ? ex : dx;
        float cly = (ey <= dy) ? ey : dy;
        float clz = (ez <= dz) ? ez : dz;
        float sx = clx - dx;
        float sy = cly - dy;
        float sz = clz - dz;
        float r2 = q.radius * q.radius;
        if (sx * sx + sy * sy + sz * sz > r2)
            return 0;
        float fx = ex + dx;
        float fy = ey + dy;
        float fz = ez + dz;
        if (fx * fx + fy * fy + fz * fz <= r2)
            return 1;
        return 2;
    }

    void Walk(int* state, const unsigned char* pc, float* box);
};

// FUNCTION: 00aecba0
void MoppTreeWalker::Walk(int* state, const unsigned char* pc, float* box) {
    int localState[6];
    float savedBox[8];
    int props[68];

    for (;;) {
        unsigned int op = *pc;
        switch (op) {
        case 0:
            return;
        case 1:
        case 2:
        case 3:
        case 4:
            localState[2] = (((unsigned int)pc[1]) << (state[5] & 0x1f)) + state[2];
            localState[3] = (((unsigned int)pc[2]) << (state[5] & 0x1f)) + state[3];
            localState[4] = (((unsigned int)pc[3]) << (state[5] & 0x1f)) + state[4];
            localState[5] = state[5] - (int)op;
            localState[1] = state[1];
            localState[0] = state[0];
            state = localState;
            pc += 4;
            break;
        case 5:
            pc += pc[1] + 2;
            break;
        case 6:
            pc += ((unsigned int)pc[1] << 8) + pc[2] + 3;
            break;
        case 7:
            pc += ((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3] + 4;
            break;
        case 9:
            if (state != localState) {
                for (int i = 0; i < 6; ++i) localState[i] = state[i];
                state = localState;
            }
            localState[0] += pc[1];
            pc += 2;
            break;
        case 10:
            if (state != localState) {
                for (int i = 0; i < 6; ++i) localState[i] = state[i];
                state = localState;
            }
            localState[0] += ((unsigned int)pc[1] << 8) + pc[2];
            pc += 3;
            break;
        case 11:
            if (state != localState) {
                for (int i = 0; i < 6; ++i) localState[i] = state[i];
                state = localState;
            }
            localState[0] = (((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3]) * 256 + pc[4];
            pc += 5;
            break;
        case 0x10:
        case 0x11:
        case 0x12: {
            for (int i = 0; i < 8; ++i) savedBox[i] = box[i];
            int axis = (int)(op - 0x10);
            int sh = state[5] & 0x1f;
            box[axis + 4] = (float)(((unsigned int)pc[1] << sh) + state[axis + 2]) * scale;
            savedBox[axis] = (float)(((unsigned int)pc[2] << sh) + state[axis + 2]) * scale;
            unsigned int offA = 0;
            unsigned int offB = pc[3];
            const unsigned char* base = pc + 4;
            goto handle_split;
        }
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c: {
            unsigned int skip = pc[3];
            for (int i = 0; i < 8; ++i) savedBox[i] = box[i];
            Walk(state, pc + 4, savedBox);
            pc += 4 + skip;
            break;
        }
        case 0x20:
        case 0x21:
        case 0x22: {
            for (int i = 0; i < 8; ++i) savedBox[i] = box[i];
            int axis = (int)(op - 0x20);
            int sh = state[5] & 0x1f;
            unsigned int v = pc[1];
            savedBox[axis] = (float)((v << sh) + state[axis + 2]) * scale;
            box[axis + 4] = (float)(((v + 1) << sh) + state[axis + 2]) * scale;
            unsigned int offA = 0;
            unsigned int offB = pc[2];
            const unsigned char* base = pc + 3;
            goto handle_split;
        }
        case 0x23:
        case 0x24:
        case 0x25: {
            for (int i = 0; i < 8; ++i) savedBox[i] = box[i];
            int axis = (int)(op - 0x23);
            int sh = state[5] & 0x1f;
            box[axis + 4] = (float)(((unsigned int)pc[1] << sh) + state[axis + 2]) * scale;
            savedBox[axis] = (float)(((unsigned int)pc[2] << sh) + state[axis + 2]) * scale;
            unsigned int offA = ((unsigned int)pc[3] << 8) + pc[4];
            unsigned int offB = ((unsigned int)pc[5] << 8) + pc[6];
            const unsigned char* base = pc + 7;
        handle_split:
            while (base[offA] >= 0x26 && base[offA] <= 0x2b) {
                unsigned int c = base[offA];
                if (c < 0x29) {
                    int ax = (int)(c - 0x26);
                    int s = state[5] & 0x1f;
                    box[ax] = (float)(((unsigned int)base[offA + 1] << s) + state[ax + 2]) * scale;
                    box[ax + 4] = (float)(((unsigned int)base[offA + 2] << s) + state[ax + 2]) * scale;
                    offA += 3;
                } else {
                    int ax = (int)(c - 0x29);
                    box[ax] = (float)((((unsigned int)base[offA + 1] << 8) + base[offA + 2]) * 256 + base[offA + 3]) * scale;
                    box[ax + 4] = (float)((((unsigned int)base[offA + 4] << 8) + base[offA + 5]) * 256 + base[offA + 6]) * scale;
                    offA += 7;
                }
            }
            while (base[offB] >= 0x26 && base[offB] <= 0x2b) {
                unsigned int c = base[offB];
                if (c < 0x29) {
                    int ax = (int)(c - 0x26);
                    int s = state[5] & 0x1f;
                    savedBox[ax] = (float)(((unsigned int)base[offB + 1] << s) + state[ax + 2]) * scale;
                    savedBox[ax + 4] = (float)(((unsigned int)base[offB + 2] << s) + state[ax + 2]) * scale;
                    offB += 3;
                } else {
                    int ax = (int)(c - 0x29);
                    savedBox[ax] = (float)((((unsigned int)base[offB + 1] << 8) + base[offB + 2]) * 256 + base[offB + 3]) * scale;
                    savedBox[ax + 4] = (float)((((unsigned int)base[offB + 4] << 8) + base[offB + 5]) * 256 + base[offB + 6]) * scale;
                    offB += 7;
                }
            }
            int resB = SphereAabbClassify(savedBox, query);
            if (resB == 1)
                query.ProcessOpcodeStream(state, base + offB);
            int resA = SphereAabbClassify(box, query);
            if (resA == 1)
                query.ProcessOpcodeStream(state, base + offA);
            if (resB == 2) {
                if (resA == 2) {
                    Walk(state, base + offB, savedBox);
                    pc = base + offA;
                } else {
                    pc = base + offB;
                    for (int i = 0; i < 8; ++i) box[i] = savedBox[i];
                }
            } else {
                if (resA != 2)
                    return;
                pc = base + offA;
            }
            break;
        }
        case 0x26:
        case 0x27:
        case 0x28: {
            int ax = (int)(op - 0x26);
            int s = state[5] & 0x1f;
            box[ax] = (float)(((unsigned int)pc[1] << s) + state[ax + 2]) * scale;
            box[ax + 4] = (float)(((unsigned int)pc[2] << s) + state[ax + 2]) * scale;
            pc += 3;
            goto check_refine;
        }
        case 0x29:
        case 0x2a:
        case 0x2b: {
            int ax = (int)(op - 0x29);
            box[ax] = (float)((((unsigned int)pc[1] << 8) + pc[2]) * 256 + pc[3]) * scale;
            box[ax + 4] = (float)((((unsigned int)pc[4] << 8) + pc[5]) * 256 + pc[6]) * scale;
            pc += 7;
        check_refine:
            if (*pc < 0x26 || *pc > 0x2b) {
                int r = SphereAabbClassify(box, query);
                if (r == 0)
                    return;
                if (r == 1) {
                    query.ProcessOpcodeStream(state, pc);
                    return;
                }
            }
            break;
        }
        case 0x30: case 0x31: case 0x32: case 0x33:
        case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43:
        case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b:
        case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            op -= 0x30;
            goto emit_key;
        case 0x50:
            op = pc[1];
            goto emit_key;
        case 0x51:
            op = ((unsigned int)pc[1] << 8) + pc[2];
            goto emit_key;
        case 0x52:
            op = (((unsigned int)pc[1] << 8) + pc[2]) * 256 + pc[3];
            goto emit_key;
        case 0x53:
            op = (((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3]) * 256 + pc[4];
        emit_key: {
            int key = state[0] + (int)op;
            hkArrayInt* arr = results;
            if (arr->size == (arr->capacityAndFlags & 0x3fffffff))
                arr->_reserveMore(4);
            arr->data[arr->size++] = key;
            return;
        }
        case 0x60: case 0x61: case 0x62: case 0x63:
            props[op - 0x60] = pc[1];
            pc += 2;
            goto copy_prop_state;
        case 0x64: case 0x65: case 0x66: case 0x67:
            props[op - 0x64] = ((unsigned int)pc[1] << 8) + pc[2];
            pc += 3;
            goto copy_prop_state;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            props[op - 0x68] = (((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3]) * 256 + pc[4];
            pc += 5;
        copy_prop_state:
            if (state != localState) {
                for (int i = 0; i < 6; ++i) localState[i] = state[i];
                state = localState;
            }
            break;
        default: {
            char buf[512];
            hkErrStream err(buf, 512);
            err.printf("Unknown MOPP opcode");
            g_hkError->message(3, 0x1298fedd, buf, "e.inl", 0x12d);
            break;
        }
        }
    }
}
