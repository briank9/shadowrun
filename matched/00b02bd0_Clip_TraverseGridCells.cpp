// STATUS: 6.0% stack frame size and x87 scheduling diffs
// TARGET: 00b02bd0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat4 {
    hkVec4 c0, c1, c2, c3;
};

struct hkContactOut {
    hkVec4 pos;    // 0x00
    hkVec4 normal; // 0x10 (w = dist)
    int key;       // 0x20
    int pad[3];    // 0x24..0x2f
};

struct hkVtbl {
    void* pad0;
    void* pad1;
    short (__stdcall *addContact)(void* p0, void* p1, void* p2, void* p3, int zero, hkContactOut* out);
};

struct hkFeatureKey {
    union {
        unsigned int raw;
        struct {
            unsigned char b0;
            unsigned char b1;
            unsigned short id;
        };
    };
};

struct hkSlotTable {
    unsigned char entries[0x20]; // 4 bytes per slot: b0, b1, short id
    unsigned char count0;        // 0x20
    unsigned char count1;        // 0x21

    int __thiscall PushSlotIfFree(void* a, void* b, const hkFeatureKey* key) {
        return ((int (__thiscall *)(hkSlotTable*, void*, void*, const hkFeatureKey*))0x00a94d10)(this, a, b, key);
    }
    void __thiscall RemoveSlotSwapLast(int idx) {
        ((void (__thiscall *)(hkSlotTable*, int))0x00a94d60)(this, idx);
    }
};

struct hkClipGrid {
    void* p0;             // 0x00
    void* p1;             // 0x04
    void* p2;             // 0x08
    hkVtbl** sink;        // 0x0c
    hkContactOut** outPP; // 0x10
    hkMat4* matA;         // 0x14
    hkMat4* matB;         // 0x18
    int pad1c;            // 0x1c
    hkMat4 xform;         // 0x20..0x5f
    hkVec4 ext60;         // 0x60..0x6f
    hkVec4 scale70;       // 0x70..0x7f
    hkVec4 pad80;         // 0x80..0x8f
    hkVec4 bounds90;      // 0x90..0x9f
    hkVec4 pada0;         // 0xa0..0xaf
    float weldDist;       // 0xb0

    void __thiscall Clip_TraverseGridCells(hkSlotTable* table, unsigned int code, unsigned short mask, float maxDist);
};

// FUNCTION: 00b02bd0
void __thiscall hkClipGrid::Clip_TraverseGridCells(hkSlotTable* table, unsigned int code, unsigned short mask, float maxDist) {
    const unsigned short* tbl = (const unsigned short*)0x00fea6b0;
    const unsigned short* end = (const unsigned short*)0x00fea6be;
    for (; tbl < end; ++tbl) {
        unsigned short entry = *tbl;
        if ((entry & mask) != 0) {
            continue;
        }
        hkFeatureKey key;
        key.raw = code;
        unsigned char b1 = (unsigned char)((code >> 8) & 0x0f) | (unsigned char)(entry ^ (code >> 8));
        key.b1 = b1;

        int n = (int)table->count1 - 1;
        bool dup = false;
        while (n >= 0) {
            if (table->entries[n * 4] == key.b0 && table->entries[n * 4 + 1] == key.b1) {
                dup = true;
                break;
            }
            --n;
        }
        if (dup) {
            continue;
        }

        float s = 1.0f;
        unsigned int si = (*(unsigned int*)&s) | (((unsigned int)b1 & 0xfffffff8U) << 28);
        s = *(float*)&si;

        const float* row = (const float*)((const unsigned char*)0x00fea630 + ((b1 >> 1) & 0x70));
        __declspec(align(16)) hkVec4 localPt;
        localPt.x = scale70.x * row[0];
        localPt.y = scale70.y * row[1];
        localPt.z = scale70.z * row[2];
        localPt.w = scale70.w * row[3];

        __declspec(align(16)) hkVec4 pt;
        pt.x = localPt.x * xform.c0.x + localPt.y * xform.c1.x + localPt.z * xform.c2.x + xform.c3.x;
        pt.y = xform.c2.y * localPt.z + xform.c0.y * localPt.x + xform.c1.y * localPt.y + xform.c3.y;
        pt.z = xform.c2.z * localPt.z + xform.c0.z * localPt.x + xform.c1.z * localPt.y + xform.c3.z;
        pt.w = 0.0f;

        __declspec(align(16)) hkVec4 absPt;
        absPt.x = pt.x < 0.0f ? -pt.x : pt.x;
        absPt.y = pt.y < 0.0f ? -pt.y : pt.y;
        absPt.z = pt.z < 0.0f ? -pt.z : pt.z;
        absPt.w = pt.w < 0.0f ? -pt.w : pt.w;
        if (!(absPt.x < bounds90.x && absPt.y < bounds90.y && absPt.z < bounds90.z)) {
            continue;
        }

        unsigned int axis = key.b0;
        float dist = (&pt.x)[axis] * s - (&ext60.x)[axis];
        if (!(dist > maxDist - 1.1920928955078125e-07)) {
            continue;
        }

        if (key.b0 <= 6) {
            hkMat4* m = (key.b0 < 3) ? matB : matA;
            hkVec4 src = (key.b0 < 3) ? localPt : pt;
            __declspec(align(16)) hkVec4 worldPt;
            worldPt.x = m->c2.x * src.z + src.x * m->c0.x + m->c1.x * src.y + m->c3.x;
            worldPt.y = m->c2.y * src.z + m->c0.y * src.x + m->c1.y * src.y + m->c3.y;
            worldPt.z = src.z * m->c2.z + src.y * m->c1.z + m->c0.z * src.x + m->c3.z;
            bool welded = false;
            for (int i = 0; i < (int)table->count1; ++i) {
                if (table->entries[i * 4] < 7) {
                    hkContactOut* prev = (hkContactOut*)((unsigned char*)(*outPP) + 0x10 + i * 0x30);
                    __declspec(align(16)) hkVec4 delta;
                    delta.x = worldPt.x - prev->pos.x;
                    delta.y = worldPt.y - prev->pos.y;
                    delta.z = worldPt.z - prev->pos.z;
                    if (delta.z * delta.z + delta.y * delta.y + delta.x * delta.x <= weldDist * weldDist + 1.1920928955078125e-07) {
                        welded = true;
                        break;
                    }
                }
            }
            if (welded) {
                continue;
            }
        }

        if (table->count1 >= 8) {
            continue;
        }
        int slot = table->PushSlotIfFree(p0, p1, &key);
        if (slot < 0) {
            continue;
        }

        hkContactOut* out = *outPP;
        if ((int)axis < 3) {
            out->key = (int)key.id;
            hkMat4* m = matB;
            out->pos.x = localPt.x * m->c0.x + localPt.y * m->c1.x + localPt.z * m->c2.x + m->c3.x;
            out->pos.y = m->c2.y * localPt.z + m->c0.y * localPt.x + m->c1.y * localPt.y + m->c3.y;
            out->pos.z = localPt.x * m->c0.z + m->c1.z * localPt.y + m->c2.z * localPt.z + m->c3.z;
            out->pos.w = 0.0f;
            const hkVec4* normSrc = (const hkVec4*)((unsigned char*)matA + (key.b0) * 0x10);
            float ns = -s;
            out->normal.x = ns * normSrc->x;
            out->normal.y = normSrc->y * ns;
            out->normal.z = normSrc->z * ns;
            out->normal.w = ns * normSrc->w;
        } else if ((int)axis < 7) {
            out->key = (int)key.id;
            hkMat4* m = matA;
            out->pos.x = pt.y * m->c1.x + pt.x * m->c0.x + pt.z * m->c2.x + m->c3.x;
            out->pos.y = m->c2.y * pt.z + m->c0.y * pt.x + m->c1.y * pt.y + m->c3.y;
            out->pos.z = pt.z * m->c2.z + m->c1.z * pt.y + m->c0.z * pt.x + m->c3.z;
            out->pos.w = 0.0f;
            const hkVec4* normSrc = (const hkVec4*)((unsigned char*)matB + (key.b0 - 4) * 0x10);
            float ns = -s;
            out->normal.x = ns * normSrc->x;
            out->normal.y = normSrc->y * ns;
            out->normal.z = normSrc->z * ns;
            out->normal.w = ns * normSrc->w;
        } else {
            out->key = (int)key.id;
            hkMat4* m = matA;
            out->pos.x = pt.x * m->c0.x + pt.y * m->c1.x + pt.z * m->c2.x + m->c3.x;
            out->pos.y = m->c2.y * pt.z + m->c0.y * pt.x + m->c1.y * pt.y + m->c3.y;
            out->pos.z = pt.x * m->c0.z + m->c1.z * pt.y + m->c2.z * pt.z + m->c3.z;
            out->pos.w = 0.0f;
            out->normal.x = 0.0f;
            out->normal.y = 0.0f;
            out->normal.z = 0.0f;
            out->normal.w = 0.0f;
        }
        out->normal.w = dist;

        bool keep = true;
        if (table->count1 >= 2) {
            hkContactOut* prev = (*outPP) - 1;
            float dot = prev->normal.z * out->normal.z + prev->normal.x * out->normal.x + prev->normal.y * out->normal.y;
            if (!(dot > 0.0f)) {
                keep = false;
            }
        }
        if (!keep) {
            table->RemoveSlotSwapLast(slot);
        } else {
            short id = (*sink)->addContact(p0, p1, p2, outPP, 0, out);
            *(short*)(table->entries + slot * 4 + 2) = id;
            if (id == -1) {
                table->RemoveSlotSwapLast(slot);
            } else {
                (*outPP)++;
                out->key = (int)(unsigned short)id;
                if (key.b0 < 7) {
                    table->count0++;
                }
            }
        }
    }
}
