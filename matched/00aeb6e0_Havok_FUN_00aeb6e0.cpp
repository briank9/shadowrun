// FUNCTION: 0x00aeb6e0
// FLAGS: /O2 /Gy /EHsc
// STATUS: 6.0% (was 5.2% with /GS-; RTM same) MOPP frustum-culled opcode decoder (5108/5304 bytes; shared 0x26..0x2b bounds check tail)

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
extern "C" void Buffer_GrowDoubleCopy(void* arr, int elemSize);

static const char* kUnknownOpMsg = "Unknown MOPP opcode";
static const char* kFileName = "e.cpp";

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) Aabb {
    Vec4 min;
    Vec4 max;
};

struct __declspec(align(16)) Mat4 {
    Vec4 col0;
    Vec4 col1;
    Vec4 col2;
    Vec4 col3;
};

struct KeyArray {
    int* data;
    int size;
    int capacityAndFlags;
};

struct MoppState {
    uint32 base;
    uint32 data;
    int x;
    int y;
    int z;
    int shift;
};

struct MoppQuery {
    char pad00[0x10];
    int m_numBlocks;          // 0x10 (this + 0x30)
    char pad14[0x0c];
    Mat4 m_centerMats[8];     // 0x20 (this + 0x40), stride 0x40
    char pad220[0x20];
    Mat4 m_extentMats[8];     // 0x240 (this + 0x260), stride 0x40

    void interpretCommands(const MoppState* state, const uint8* code);
    void executeCommands(const MoppState* state, const uint8* code);
};

struct MoppFrustumDecoder {
    KeyArray* m_keys;         // 0x00
    char pad04[0x0c];
    float m_scale;            // 0x10
    char pad14[0x0c];
    MoppQuery m_query;        // 0x20

    int testAabb(const Aabb& aabb, const MoppState* state, const uint8* code);
    void decode(const MoppState* state, const uint8* code, Aabb* aabb);
};

__forceinline int testPlanes(const MoppQuery* q, const Aabb& aabb) {
    float sumX = aabb.max.x + aabb.min.x;
    float sumY = aabb.max.y + aabb.min.y;
    float sumZ = aabb.max.z + aabb.min.z;
    float extX = aabb.max.x - aabb.min.x;
    float extY = aabb.max.y - aabb.min.y;
    float extZ = aabb.max.z - aabb.min.z;

    int allInside = 0xf;
    int count = q->m_numBlocks;
    const Mat4* cm = q->m_centerMats;
    const Mat4* em = q->m_extentMats;

    for (int i = count - 1; i >= 0; --i, ++cm, ++em) {
        Vec4 e;
        e.x = em->col2.x * extZ + em->col1.x * extY + em->col0.x * extX + em->col3.x;
        e.y = em->col2.y * extZ + em->col1.y * extY + em->col0.y * extX + em->col3.y;
        e.z = em->col2.z * extZ + em->col1.z * extY + em->col0.z * extX + em->col3.z;
        e.w = em->col2.w * extZ + em->col1.w * extY + em->col0.w * extX + em->col3.w;

        Vec4 c;
        c.x = cm->col2.x * sumZ + cm->col1.x * sumY + cm->col0.x * sumX + cm->col3.x;
        c.y = cm->col2.y * sumZ + cm->col1.y * sumY + cm->col0.y * sumX + cm->col3.y;
        c.z = cm->col2.z * sumZ + cm->col1.z * sumY + cm->col0.z * sumX + cm->col3.z;
        c.w = cm->col2.w * sumZ + cm->col1.w * sumY + cm->col0.w * sumX + cm->col3.w;

        Vec4 dmin;
        dmin.x = c.x - e.x;
        dmin.y = c.y - e.y;
        dmin.z = c.z - e.z;
        dmin.w = c.w - e.w;

        Vec4 dmax;
        dmax.x = c.x + e.x;
        dmax.y = c.y + e.y;
        dmax.z = c.z + e.z;
        dmax.w = c.w + e.w;

        int maskMin =
            ((0.0f <= dmin.x) ? 0 : 8) |
            ((0.0f <= dmin.y) ? 0 : 4) |
            ((0.0f <= dmin.z) ? 0 : 2) |
            ((0.0f <= dmin.w) ? 0 : 1);
        if (maskMin != 0xf) {
            return 0;
        }

        int maskMax =
            ((0.0f <= dmax.x) ? 0 : 8) |
            ((0.0f <= dmax.y) ? 0 : 4) |
            ((0.0f <= dmax.z) ? 0 : 2) |
            ((0.0f <= dmax.w) ? 0 : 1);
        allInside &= maskMax;
    }

    return (allInside == 0xf) ? 1 : 2;
}

__forceinline int MoppFrustumDecoder::testAabb(const Aabb& aabb, const MoppState* state, const uint8* code) {
    int res = testPlanes(&m_query, aabb);
    if (res == 1) {
        m_query.interpretCommands(state, code);
        m_query.executeCommands(state, code);
    }
    return res;
}

void MoppFrustumDecoder::decode(const MoppState* state, const uint8* code, Aabb* aabb) {
    MoppState local;

    while (true) {
        uint8 op = *code;
        uint32 key;
        Aabb rightBox;
        const uint8* next;
        uint32 leftOff;
        uint32 rightOff;

        switch (op) {
        case 0:
            return;
        case 1:
        case 2:
        case 3:
        case 4:
            local.x = state->x + (static_cast<int>(code[1]) << state->shift);
            local.y = state->y + (static_cast<int>(code[2]) << state->shift);
            local.z = state->z + (static_cast<int>(code[3]) << state->shift);
            local.shift = state->shift - op;
            local.data = state->data;
            local.base = state->base;
            state = &local;
            code += 4;
            continue;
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
            int axis = op - 0x10;
            rightBox = *aabb;
            (&aabb->max.x)[axis] = static_cast<float>((static_cast<int>(code[1]) << state->shift) + (&state->x)[axis]) * m_scale;
            (&rightBox.min.x)[axis] = static_cast<float>((static_cast<int>(code[2]) << state->shift) + (&state->x)[axis]) * m_scale;
            leftOff = 0;
            rightOff = code[3];
            next = code + 4;
            break;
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
            uint32 skip = code[3];
            rightBox = *aabb;
            decode(state, code + 4, &rightBox);
            code += 4 + skip;
            continue;
        }
        case 0x20:
        case 0x21:
        case 0x22: {
            int axis = op - 0x20;
            rightBox = *aabb;
            int sh = state->shift;
            int base = (&state->x)[axis];
            int v = code[1];
            (&rightBox.min.x)[axis] = static_cast<float>((v << sh) + base) * m_scale;
            (&aabb->max.x)[axis] = static_cast<float>(((v + 1) << sh) + base) * m_scale;
            leftOff = 0;
            rightOff = code[2];
            next = code + 3;
            break;
        }
        case 0x23:
        case 0x24:
        case 0x25: {
            int axis = op - 0x23;
            rightBox = *aabb;
            (&aabb->max.x)[axis] = static_cast<float>((static_cast<int>(code[1]) << state->shift) + (&state->x)[axis]) * m_scale;
            (&rightBox.min.x)[axis] = static_cast<float>((static_cast<int>(code[2]) << state->shift) + (&state->x)[axis]) * m_scale;
            leftOff = (static_cast<uint32>(code[3]) << 8) + code[4];
            rightOff = (static_cast<uint32>(code[5]) << 8) + code[6];
            next = code + 7;
            break;
        }
        case 0x26:
        case 0x27:
        case 0x28: {
            int axis = op - 0x26;
            (&aabb->min.x)[axis] = static_cast<float>((static_cast<int>(code[1]) << state->shift) + (&state->x)[axis]) * m_scale;
            (&aabb->max.x)[axis] = static_cast<float>((static_cast<int>(code[2]) << state->shift) + (&state->x)[axis]) * m_scale;
            code += 3;
            goto check_bounds;
        }
        case 0x29:
        case 0x2a:
        case 0x2b: {
            int axis = op - 0x29;
            int v0 = (((static_cast<int>(code[1]) << 8) + code[2]) << 8) + code[3];
            int v1 = (((static_cast<int>(code[4]) << 8) + code[5]) << 8) + code[6];
            (&aabb->min.x)[axis] = static_cast<float>(v0) * m_scale;
            (&aabb->max.x)[axis] = static_cast<float>(v1) * m_scale;
            code += 7;
        check_bounds:
            if (*code >= 0x26 && *code <= 0x2b) {
                continue;
            }
            if (testAabb(*aabb, state, code) != 2) {
                return;
            }
            continue;
        }
        case 0x30: case 0x31: case 0x32: case 0x33:
        case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43:
        case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b:
        case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            key = op - 0x30;
            goto emit_key;
        case 0x50:
            key = code[1];
            goto emit_key;
        case 0x51:
            key = (static_cast<uint32>(code[1]) << 8) + code[2];
            goto emit_key;
        case 0x52:
            key = (((static_cast<uint32>(code[1]) << 8) + code[2]) << 8) + code[3];
            goto emit_key;
        case 0x53:
            key = (((((static_cast<uint32>(code[1]) << 8) + code[2]) << 8) + code[3]) << 8) + code[4];
            goto emit_key;
        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
            if (state != &local) {
                local = *state;
                state = &local;
            }
            local.data = code[1];
            code += 2;
            continue;
        case 0x64:
        case 0x65:
        case 0x66:
        case 0x67:
            if (state != &local) {
                local = *state;
                state = &local;
            }
            local.data = (static_cast<uint32>(code[1]) << 8) + code[2];
            code += 3;
            continue;
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
            if (state != &local) {
                local = *state;
                state = &local;
            }
            local.data = (((((static_cast<uint32>(code[1]) << 8) + code[2]) << 8) + code[3]) << 8) + code[4];
            code += 5;
            continue;
        default: {
            char errBuf[512];
            hkErrStream err(errBuf, 0x200);
            err.printf(kUnknownOpMsg);
            g_hkError->message(3, 0x1298fedd, errBuf, kFileName, 0x12d);
            continue;
        }
        }

        // Split node: refine chained 0x26..0x2b bounds for both children
        while (next[leftOff] >= 0x26 && next[leftOff] <= 0x2b) {
            uint8 rop = next[leftOff];
            if (rop < 0x29) {
                int ax = rop - 0x26;
                (&aabb->min.x)[ax] = static_cast<float>((static_cast<int>(next[leftOff + 1]) << state->shift) + (&state->x)[ax]) * m_scale;
                (&aabb->max.x)[ax] = static_cast<float>((static_cast<int>(next[leftOff + 2]) << state->shift) + (&state->x)[ax]) * m_scale;
                leftOff += 3;
            } else {
                int ax = rop - 0x29;
                int v0 = (((static_cast<int>(next[leftOff + 1]) << 8) + next[leftOff + 2]) << 8) + next[leftOff + 3];
                int v1 = (((static_cast<int>(next[leftOff + 4]) << 8) + next[leftOff + 5]) << 8) + next[leftOff + 6];
                (&aabb->min.x)[ax] = static_cast<float>(v0) * m_scale;
                (&aabb->max.x)[ax] = static_cast<float>(v1) * m_scale;
                leftOff += 7;
            }
        }
        while (next[rightOff] >= 0x26 && next[rightOff] <= 0x2b) {
            uint8 rop = next[rightOff];
            if (rop < 0x29) {
                int ax = rop - 0x26;
                (&rightBox.min.x)[ax] = static_cast<float>((static_cast<int>(next[rightOff + 1]) << state->shift) + (&state->x)[ax]) * m_scale;
                (&rightBox.max.x)[ax] = static_cast<float>((static_cast<int>(next[rightOff + 2]) << state->shift) + (&state->x)[ax]) * m_scale;
                rightOff += 3;
            } else {
                int ax = rop - 0x29;
                int v0 = (((static_cast<int>(next[rightOff + 1]) << 8) + next[rightOff + 2]) << 8) + next[rightOff + 3];
                int v1 = (((static_cast<int>(next[rightOff + 4]) << 8) + next[rightOff + 5]) << 8) + next[rightOff + 6];
                (&rightBox.min.x)[ax] = static_cast<float>(v0) * m_scale;
                (&rightBox.max.x)[ax] = static_cast<float>(v1) * m_scale;
                rightOff += 7;
            }
        }

        const uint8* rightCode = next + rightOff;
        int resRight = testAabb(rightBox, state, rightCode);
        const uint8* leftCode = next + leftOff;
        int resLeft = testAabb(*aabb, state, leftCode);

        if (resRight == 2) {
            if (resLeft == 2) {
                decode(state, rightCode, &rightBox);
                code = leftCode;
                continue;
            }
            *aabb = rightBox;
            code = rightCode;
            continue;
        }
        if (resLeft != 2) {
            return;
        }
        code = leftCode;
        continue;

    emit_key:
        uint32 outKey = state->base + key;
        KeyArray* arr = m_keys;
        if (arr->size == (arr->capacityAndFlags & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(arr, 4);
        }
        arr->data[arr->size] = outKey;
        arr->size++;
        return;
    }
}
