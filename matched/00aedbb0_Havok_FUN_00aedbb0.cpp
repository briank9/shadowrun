// FUNCTION: 00aedbb0
// FLAGS: /O2 /GS-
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
    void Phys_MoppInterpretCommands(const int* state, const unsigned char* pc);
    void Mopp_ExecuteCommands(const int* state, const unsigned char* pc);
};

struct MoppTreeWalker2 {
    hkArrayInt* results;
    int pad04[3];
    float scale;
    int pad14[3];
    MoppQuery query;

    void Walk(int* state, const unsigned char* pc, float* box);
};

// FUNCTION: 00aedbb0
void MoppTreeWalker2::Walk(int* state, const unsigned char* pc, float* box) {
    int localState[6];
    float __declspec(align(16)) savedBox[8];
    int props[68];
    int resA, resB;

    while (true) {
        unsigned int op = *pc;
        switch (op) {
        case 0:
            return;
        case 1: case 2: case 3: case 4:
            localState[2] = (((unsigned int)pc[1]) << (state[5] & 0x1f)) + state[2];
            localState[3] = (((unsigned int)pc[2]) << (state[5] & 0x1f)) + state[3];
            localState[4] = (((unsigned int)pc[3]) << (state[5] & 0x1f)) + state[4];
            localState[5] = state[5] - (int)op;
            localState[1] = state[1];
            localState[0] = state[0];
            state = localState;
            pc += 4;
            continue;
        case 5: pc += pc[1] + 2; continue;
        case 6: pc += ((unsigned int)pc[1] << 8) + pc[2] + 3; continue;
        case 7: pc += ((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3] + 4; continue;
        case 9:
            if (state != localState) {
                localState[0] = state[0]; localState[1] = state[1]; localState[2] = state[2];
                localState[3] = state[3]; localState[4] = state[4]; localState[5] = state[5];
                state = localState;
            }
            localState[0] += pc[1];
            pc += 2;
            continue;
        case 10:
            if (state != localState) {
                localState[0] = state[0]; localState[1] = state[1]; localState[2] = state[2];
                localState[3] = state[3]; localState[4] = state[4]; localState[5] = state[5];
                state = localState;
            }
            localState[0] += ((unsigned int)pc[1] << 8) + pc[2];
            pc += 3;
            continue;
        case 11:
            if (state != localState) {
                localState[0] = state[0]; localState[1] = state[1]; localState[2] = state[2];
                localState[3] = state[3]; localState[4] = state[4]; localState[5] = state[5];
                state = localState;
            }
            localState[0] = (int)(((unsigned int)pc[1] << 24) | ((unsigned int)pc[2] << 16) | ((unsigned int)pc[3] << 8) | pc[4]);
            pc += 5;
            continue;
        case 0x10: case 0x11: case 0x12: {
            for (int i = 0; i < 8; ++i) savedBox[i] = box[i];
            int ax = (int)(op - 0x10);
            int s = state[5] & 0x1f;
            box[ax + 4] = (float)(((unsigned int)pc[1] << s) + state[ax + 2]) * scale;
            savedBox[ax] = (float)(((unsigned int)pc[2] << s) + state[ax + 2]) * scale;
            unsigned int offA = 0, offB = pc[3];
            const unsigned char* base = pc + 4;
            goto do_split;
        }
        case 0x13: case 0x14: case 0x15: case 0x16: case 0x17:
        case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c: {
            unsigned int skip = pc[3];
            for (int i = 0; i < 8; ++i) savedBox[i] = box[i];
            Walk(state, pc + 4, savedBox);
            pc += 4 + skip;
            continue;
        }
        case 0x20: case 0x21: case 0x22: {
            for (int i = 0; i < 8; ++i) savedBox[i] = box[i];
            int ax = (int)(op - 0x20);
            int s = state[5] & 0x1f;
            unsigned int v = pc[1];
            savedBox[ax] = (float)((v << s) + state[ax + 2]) * scale;
            box[ax + 4] = (float)(((v + 1) << s) + state[ax + 2]) * scale;
            unsigned int offA = 0, offB = pc[2];
            const unsigned char* base = pc + 3;
            goto do_split;
        }
        case 0x23: case 0x24: case 0x25: {
            for (int i = 0; i < 8; ++i) savedBox[i] = box[i];
            int ax = (int)(op - 0x23);
            int s = state[5] & 0x1f;
            box[ax + 4] = (float)(((unsigned int)pc[1] << s) + state[ax + 2]) * scale;
            savedBox[ax] = (float)(((unsigned int)pc[2] << s) + state[ax + 2]) * scale;
            unsigned int offA = ((unsigned int)pc[3] << 8) + pc[4];
            unsigned int offB = ((unsigned int)pc[5] << 8) + pc[6];
            const unsigned char* base = pc + 7;
        do_split:
            while (base[offA] >= 0x26 && base[offA] <= 0x2b) {
                unsigned int c = base[offA];
                if (c < 0x29) {
                    int ax2 = (int)(c - 0x26);
                    int s2 = state[5] & 0x1f;
                    box[ax2] = (float)(((unsigned int)base[offA + 1] << s2) + state[ax2 + 2]) * scale;
                    box[ax2 + 4] = (float)(((unsigned int)base[offA + 2] << s2) + state[ax2 + 2]) * scale;
                    offA += 3;
                } else {
                    int ax2 = (int)(c - 0x29);
                    box[ax2] = (float)((((unsigned int)base[offA + 1] << 8) + base[offA + 2]) << 8 | base[offA + 3]) * scale;
                    box[ax2 + 4] = (float)((((unsigned int)base[offA + 4] << 8) + base[offA + 5]) << 8 | base[offA + 6]) * scale;
                    offA += 7;
                }
            }
            while (base[offB] >= 0x26 && base[offB] <= 0x2b) {
                unsigned int c = base[offB];
                if (c < 0x29) {
                    int ax2 = (int)(c - 0x26);
                    int s2 = state[5] & 0x1f;
                    savedBox[ax2] = (float)(((unsigned int)base[offB + 1] << s2) + state[ax2 + 2]) * scale;
                    savedBox[ax2 + 4] = (float)(((unsigned int)base[offB + 2] << s2) + state[ax2 + 2]) * scale;
                    offB += 3;
                } else {
                    int ax2 = (int)(c - 0x29);
                    savedBox[ax2] = (float)((((unsigned int)base[offB + 1] << 8) + base[offB + 2]) << 8 | base[offB + 3]) * scale;
                    savedBox[ax2 + 4] = (float)((((unsigned int)base[offB + 4] << 8) + base[offB + 5]) << 8 | base[offB + 6]) * scale;
                    offB += 7;
                }
            }
            {
                float ex = savedBox[4] - savedBox[0], ey = savedBox[5] - savedBox[1], ez = savedBox[6] - savedBox[2];
                float dx = (float)fabs((savedBox[0] + savedBox[4]) - query.center[0]);
                float dy = (float)fabs((savedBox[1] + savedBox[5]) - query.center[1]);
                float dz = (float)fabs((savedBox[2] + savedBox[6]) - query.center[2]);
                float mx = ex <= dx ? ex : dx, my = ey <= dy ? ey : dy, mz = ez <= dz ? ez : dz;
                float sx = mx - dx, sy = my - dy, sz = mz - dz;
                float r2 = query.radius * query.radius;
                if (sx * sx + sy * sy + sz * sz <= r2) {
                    float fx = ex + dx, fy = ey + dy, fz = ez + dz;
                    if (fx * fx + fy * fy + fz * fz <= r2) {
                        query.Phys_MoppInterpretCommands(state, base + offB);
                        query.Mopp_ExecuteCommands(state, base + offB);
                        resB = 1;
                    } else {
                        resB = 2;
                    }
                } else {
                    resB = 0;
                }
            }
            {
                float ex = box[4] - box[0], ey = box[5] - box[1], ez = box[6] - box[2];
                float dx = (float)fabs((box[0] + box[4]) - query.center[0]);
                float dy = (float)fabs((box[1] + box[5]) - query.center[1]);
                float dz = (float)fabs((box[2] + box[6]) - query.center[2]);
                float mx = ex <= dx ? ex : dx, my = ey <= dy ? ey : dy, mz = ez <= dz ? ez : dz;
                float sx = mx - dx, sy = my - dy, sz = mz - dz;
                float r2 = query.radius * query.radius;
                if (sx * sx + sy * sy + sz * sz <= r2) {
                    float fx = ex + dx, fy = ey + dy, fz = ez + dz;
                    if (fx * fx + fy * fy + fz * fz <= r2) {
                        query.Phys_MoppInterpretCommands(state, base + offA);
                        query.Mopp_ExecuteCommands(state, base + offA);
                        resA = 1;
                    } else {
                        resA = 2;
                    }
                } else {
                    resA = 0;
                }
            }
            if (resB == 2) {
                if (resA == 2) {
                    Walk(state, base + offB, savedBox);
                    pc = base + offA;
                } else {
                    pc = base + offB;
                    for (int i = 0; i < 8; ++i) box[i] = savedBox[i];
                }
            } else {
                if (resA != 2) return;
                pc = base + offA;
            }
            continue;
        }
        case 0x26: case 0x27: case 0x28: {
            int ax = (int)(op - 0x26);
            int s = state[5] & 0x1f;
            box[ax] = (float)(((unsigned int)pc[1] << s) + state[ax + 2]) * scale;
            box[ax + 4] = (float)(((unsigned int)pc[2] << s) + state[ax + 2]) * scale;
            pc += 3;
            goto check_box;
        }
        case 0x29: case 0x2a: case 0x2b: {
            int ax = (int)(op - 0x29);
            box[ax] = (float)((((unsigned int)pc[1] << 8) + pc[2]) << 8 | pc[3]) * scale;
            box[ax + 4] = (float)((((unsigned int)pc[4] << 8) + pc[5]) << 8 | pc[6]) * scale;
            pc += 7;
        check_box:
            if (*pc < 0x26 || *pc > 0x2b) {
                float ex = box[4] - box[0], ey = box[5] - box[1], ez = box[6] - box[2];
                float dx = (float)fabs((box[4] + box[0]) - query.center[0]);
                float dy = (float)fabs((box[5] + box[1]) - query.center[1]);
                float dz = (float)fabs((box[6] + box[2]) - query.center[2]);
                float mx = ex <= dx ? ex : dx, my = ey <= dy ? ey : dy, mz = ez <= dz ? ez : dz;
                float sx = mx - dx, sy = my - dy, sz = mz - dz;
                float r2 = query.radius * query.radius;
                if (sx * sx + sy * sy + sz * sz > r2) return;
                float fx = ex + dx, fy = ey + dy, fz = ez + dz;
                if (fx * fx + fy * fy + fz * fz < r2) {
                    query.Phys_MoppInterpretCommands(state, pc);
                    query.Mopp_ExecuteCommands(state, pc);
                    return;
                }
            }
            continue;
        }
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            op -= 0x30;
            goto emit;
        case 0x50: op = pc[1]; goto emit;
        case 0x51: op = ((unsigned int)pc[1] << 8) + pc[2]; goto emit;
        case 0x52: op = (((unsigned int)pc[1] << 8) + pc[2]) << 8 | pc[3]; goto emit;
        case 0x53: op = (((unsigned int)pc[1] << 24) | ((unsigned int)pc[2] << 16) | ((unsigned int)pc[3] << 8) | pc[4]);
        emit: {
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
            goto copy_st;
        case 0x64: case 0x65: case 0x66: case 0x67:
            props[op - 0x64] = ((unsigned int)pc[1] << 8) + pc[2];
            pc += 3;
            goto copy_st;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            props[op - 0x68] = (int)(((unsigned int)pc[1] << 24) | ((unsigned int)pc[2] << 16) | ((unsigned int)pc[3] << 8) | pc[4]);
            pc += 5;
        copy_st:
            if (state != localState) {
                localState[0] = state[0]; localState[1] = state[1]; localState[2] = state[2];
                localState[3] = state[3]; localState[4] = state[4]; localState[5] = state[5];
                state = localState;
            }
            continue;
        default: {
            char buf[512];
            hkErrStream err(buf, 512);
            err.printf("Unknown MOPP opcode");
            g_hkError->message(3, 0x1298fedd, buf, "e.inl", 0x12d);
            continue;
        }
        }
    }
}
