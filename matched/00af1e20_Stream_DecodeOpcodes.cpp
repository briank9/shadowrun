// STATUS: PARTIAL 9.0% (3 compiled variants: v1=7.3%, v2=8.5%, v3=9.0%)
// FUNCTION: 00af1e20
// FLAGS: /O2 /Ob2 /GS- /EHs-c-

extern unsigned char DAT_01986182;
extern "C" unsigned char __cdecl Havok_CheckComponentsEnabled(int flag);
extern "C" void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);

struct AF1E_ErrStream {
    char pad[0x40];
    AF1E_ErrStream(char* buf, int size);
    ~AF1E_ErrStream();
    AF1E_ErrStream& operator<<(const char* s);
};

struct AF1E_Err {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int level, unsigned int id, const char* msg, const char* file, int line);
};
extern AF1E_Err* DAT_0195b8f4;

struct AF1E_Arr {
    int* data;
    int size;
    unsigned int capAndFlags;
};

struct AF1E_State {
    int pos[3];
    int scale;
    int off[3];
    int primBase;
    int shift;
    int extra;
};

struct AF1E_Decoder {
    AF1E_Arr* m_out;
    int pad04[3];
    int m_orig[4];

    void __thiscall Stream_DecodeOpcodes(AF1E_State* st, unsigned char* pc);
};

void __thiscall AF1E_Decoder::Stream_DecodeOpcodes(AF1E_State* st, unsigned char* pc) {
    if (!DAT_01986182) {
        DAT_01986182 = Havok_CheckComponentsEnabled(4);
        if (!DAT_01986182) return;
    }

    AF1E_State local;
    while (true) {
        unsigned char op = *pc;
        switch (op) {
        case 0:
            return;
        case 1:
        case 2:
        case 3:
        case 4: {
            int sh = st->shift - op;
            local.shift = sh;
            local.off[0] = ((int)pc[1] + st->off[0]) << op;
            local.pos[0] = (m_orig[0] >> sh) - local.off[0];
            local.off[1] = ((int)pc[2] + st->off[1]) << op;
            local.pos[1] = (m_orig[1] >> sh) - local.off[1];
            local.off[2] = ((int)pc[3] + st->off[2]) << op;
            local.pos[2] = (m_orig[2] >> sh) - local.off[2];
            local.scale = (m_orig[3] >> sh) + 1;
            local.primBase = st->primBase;
            local.extra = st->extra;
            st = &local;
            pc += 4;
            break;
        }
        case 5: pc += pc[1] + 2; break;
        case 6: pc += ((int)pc[1] << 8) + pc[2] + 3; break;
        case 7: pc += (((int)pc[1] << 8) + pc[2]) * 256 + pc[3] + 4; break;
        case 9:
            if (st != &local) { local = *st; st = &local; }
            local.primBase += pc[1]; pc += 2; break;
        case 10:
            if (st != &local) { local = *st; st = &local; }
            local.primBase += ((int)pc[1] << 8) + pc[2]; pc += 3; break;
        case 11:
            if (st != &local) { local = *st; st = &local; }
            local.primBase = ((((((int)pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4]; pc += 5; break;
        case 0x10: case 0x11: case 0x12:
        case 0x13: case 0x14: case 0x15: case 0x16: case 0x17: case 0x18:
        case 0x19: case 0x1a: case 0x1b: case 0x1c: {
            int val, sc, hi, lo;
            if (op <= 0x12) { val = st->pos[op - 0x10]; sc = st->scale; hi = pc[1]; lo = pc[2]; }
            else if (op <= 0x18) {
                hi = (int)pc[1] * 2; lo = (int)pc[2] * 2; sc = st->scale + 1 + (st->scale >> 1);
                if (op == 0x13) val = st->pos[2] + st->pos[1];
                else if (op == 0x14) val = st->pos[1] - st->pos[2] + 255;
                else if (op == 0x15) val = st->pos[2] + st->pos[0];
                else if (op == 0x16) val = st->pos[0] - st->pos[2] + 255;
                else if (op == 0x17) val = st->pos[1] + st->pos[0];
                else val = st->pos[0] - st->pos[1] + 255;
            } else {
                hi = (int)pc[1] * 3; lo = (int)pc[2] * 3; sc = st->scale * 4;
                if (op == 0x19) val = st->pos[2] + st->pos[1] + st->pos[0];
                else if (op == 0x1a) val = st->pos[1] - st->pos[2] + 255 + st->pos[0];
                else if (op == 0x1b) val = st->pos[2] - st->pos[1] + 255 + st->pos[0];
                else val = (st->pos[0] - st->pos[2] - st->pos[1]) + 510;
            }
            pc += 4;
            if (val + sc >= lo) {
                int skip = pc[-1];
                pc += skip;
                if (val <= sc + hi) Stream_DecodeOpcodes(st, pc - skip);
            }
            break;
        }
        case 0x20: case 0x21: case 0x22: {
            int val = st->pos[op - 0x20], lo = pc[1], skip = pc[2];
            pc += 3;
            if (val + st->scale >= lo) {
                pc += skip;
                if (val <= st->scale + 1 + lo) Stream_DecodeOpcodes(st, pc - skip);
            }
            break;
        }
        case 0x23: case 0x24: case 0x25: {
            int val = st->pos[op - 0x23], hi = pc[1], lo = pc[2];
            int s0 = ((int)pc[3] << 8) + pc[4];
            int s1 = ((int)pc[5] << 8) + pc[6];
            pc += 7;
            if (val + st->scale < lo) pc += s0;
            else {
                pc += s1;
                if (val <= st->scale + hi) Stream_DecodeOpcodes(st, pc + (s0 - s1));
            }
            break;
        }
        case 0x26: case 0x27: case 0x28:
            if (st->pos[op - 0x26] + st->scale < pc[1] || st->pos[op - 0x26] > st->scale + pc[2]) return;
            pc += 3; break;
        case 0x29: case 0x2a: case 0x2b: {
            int val = m_orig[op - 0x29];
            int lo = (((int)pc[1] << 8) + pc[2]) * 256 + pc[3];
            int hi = (((int)pc[4] << 8) + pc[5]) * 256 + pc[6];
            if (val + m_orig[3] < lo || val > hi + m_orig[3]) return;
            pc += 7; break;
        }
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f: {
            unsigned int key = op - 0x30;
            AF1E_Arr* out = m_out;
            if (out->size == (int)(out->capAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(out, 4);
            out->data[out->size++] = st->primBase + key;
            return;
        }
        case 0x50: case 0x51: case 0x52: case 0x53: {
            unsigned int key;
            if (op == 0x50) key = pc[1];
            else if (op == 0x51) key = ((unsigned int)pc[1] << 8) + pc[2];
            else if (op == 0x52) key = (((unsigned int)pc[1] << 8) + pc[2]) * 256 + pc[3];
            else key = ((((((unsigned int)pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4];
            AF1E_Arr* out = m_out;
            if (out->size == (int)(out->capAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(out, 4);
            out->data[out->size++] = st->primBase + key;
            return;
        }
        case 0x60: case 0x61: case 0x62: case 0x63:
            if (st != &local) { local = *st; st = &local; }
            local.pos[op - 0x60] = pc[1]; pc += 2; break;
        case 0x64: case 0x65: case 0x66: case 0x67:
            if (st != &local) { local = *st; st = &local; }
            local.pos[op - 0x64] = ((int)pc[1] << 8) + pc[2]; pc += 3; break;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            if (st != &local) { local = *st; st = &local; }
            local.pos[op - 0x68] = ((((((int)pc[1] << 8) + pc[2]) << 8) + pc[3]) << 8) + pc[4]; pc += 5; break;
        default: {
            char buf[512];
            AF1E_ErrStream es(buf, 512);
            es << "hkMoppSingleRayVirtualMachine: unrecognized instruction";
            DAT_0195b8f4->vf08(3, 0x1298fedd, buf, "hkpMoppVirtualMachine.cpp", 0x124);
            break;
        }
        }
    }
}
