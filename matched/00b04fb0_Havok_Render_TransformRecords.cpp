// STATUS: PARTIAL 5.0% (NOFILE written from disassembly; 3-branch record transform + bounds check + swap-last remove)
// FUNCTION: 00b04fb0
// FLAGS: /O2 /Gy /GS-

struct hkVec4 {
    float x, y, z, w;
};

struct hkMat4 {
    hkVec4 col0, col1, col2, col3;
};

struct OutEntry {
    hkVec4 pos;
    hkVec4 norm;
    unsigned int id;
    unsigned int pad[3];
};

struct OutStream {
    OutEntry* cur;
    unsigned int ctx;
};

struct RecEntry {
    unsigned char type;
    unsigned char flags;
    unsigned short id;
};

struct RecList {
    void Array_RemoveSlotSwapLast(int idx);
    RecEntry entries[8];
    unsigned char activeCount;
    unsigned char count;
};

struct HandlerVtbl {
    void* fn[4];
    void (__thiscall *removeId)(void* self, unsigned int id, unsigned int ctx);
};

struct Handler {
    HandlerVtbl* vtbl;
};

extern const hkVec4 g_dirTable[8];

struct Obj {
    char pad0[0xc];
    Handler* handler;     // +0x0c
    OutStream* stream;    // +0x10
    hkMat4* matA;         // +0x14
    hkMat4* matB;         // +0x18
    char pad1c[0x4];
    hkMat4 xform;         // +0x20..0x5f
    hkVec4 extA;          // +0x60..0x6f
    hkVec4 extB;          // +0x70..0x7f
    char pad80[0x10];
    hkVec4 boundsA;       // +0x90..0x9f
    hkVec4 boundsB;       // +0xa0..0xaf

    char* SolveVelocity(char* ok, hkVec4* outPos);
    void RemoveSwapLast(RecList* list, int idx);
    char* Constraint_SolveVelocity(char* ok, hkVec4* outPos);
    void __thiscall Render_TransformRecords(RecList* list);
};


static inline float absf(float x) {
    return x < 0.0f ? -x : x;
}

void __thiscall Obj::Render_TransformRecords(RecList* list) {
    int i = 0;
    while (i < (int)list->count) {
        unsigned int type = (unsigned int)list->entries[i].type;
        if (type < 3) {
            unsigned char b = list->entries[i].flags;
            unsigned int signBits = ((unsigned int)(b & 0xf8) << 28) | 0x3f800000u;
            float sign = *(float*)&signBits;
            unsigned int tblIdx = (b >> 1) & 0x70;
            const hkVec4* dir = (const hkVec4*)((const char*)g_dirTable + tblIdx);

            hkVec4 local;
            local.x = extB.x * dir->x;
            local.y = extB.y * dir->y;
            local.z = extB.z * dir->z;
            local.w = extB.w * dir->w;

            hkVec4 p;
            p.x = local.x * xform.col0.x + local.y * xform.col1.x + local.z * xform.col2.x + xform.col3.x;
            p.y = local.x * xform.col0.y + local.y * xform.col1.y + local.z * xform.col2.y + xform.col3.y;
            p.z = local.x * xform.col0.z + local.y * xform.col1.z + local.z * xform.col2.z + xform.col3.z;
            p.w = 0.0f;

            if (absf(p.x) >= boundsA.x || absf(p.y) >= boundsA.y || absf(p.z) >= boundsA.z) {
                if (list->entries[i].type < 7) {
                    list->activeCount--;
                }
                handler->vtbl->removeId(handler, list->entries[i].id, stream->ctx);
                list->Array_RemoveSlotSwapLast(i);
                continue;
            }

            float dist = (&p.x)[type] * sign - (&extA.x)[type];
            OutEntry* out = stream->cur++;
            out->id = list->entries[i].id;

            hkMat4* m = matB;
            out->pos.x = m->col0.x * local.x + m->col1.x * local.y + m->col2.x * local.z + m->col3.x;
            out->pos.y = m->col0.y * local.x + m->col1.y * local.y + m->col2.y * local.z + m->col3.y;
            out->pos.z = m->col0.z * local.x + m->col1.z * local.y + m->col2.z * local.z + m->col3.z;
            out->pos.w = 0.0f;

            hkVec4* n = (hkVec4*)((char*)matA + (unsigned int)list->entries[i].type * 0x10);
            float nsign = -sign;
            out->norm.x = n->x * nsign;
            out->norm.y = n->y * nsign;
            out->norm.z = n->z * nsign;
            out->norm.w = dist;
            ++i;
        } else if (type < 7) {
            unsigned char b = list->entries[i].flags;
            unsigned int signBits = ((unsigned int)(b & 0xf8) << 28) | 0x3f800000u;
            float sign = *(float*)&signBits;
            unsigned int tblIdx = (b >> 1) & 0x70;
            const hkVec4* dir = (const hkVec4*)((const char*)g_dirTable + tblIdx);

            hkVec4 p;
            p.x = extA.x * dir->x;
            p.y = extA.y * dir->y;
            p.z = extA.z * dir->z;
            p.w = extA.w * dir->w;

            float dx = p.x - xform.col3.x;
            float dy = p.y - xform.col3.y;
            float dz = p.z - xform.col3.z;

            hkVec4 local;
            local.x = dx * xform.col0.x + dy * xform.col0.y + dz * xform.col0.z;
            local.y = dx * xform.col1.x + dy * xform.col1.y + dz * xform.col1.z;
            local.z = dx * xform.col2.x + dy * xform.col2.y + dz * xform.col2.z;
            local.w = 0.0f;

            if (absf(local.x) >= boundsB.x || absf(local.y) >= boundsB.y || absf(local.z) >= boundsB.z) {
                if (list->entries[i].type < 7) {
                    list->activeCount--;
                }
                handler->vtbl->removeId(handler, list->entries[i].id, stream->ctx);
                list->Array_RemoveSlotSwapLast(i);
                continue;
            }

            float nsign = -sign;
            float dist = (&p.x)[type] * nsign - (&extA.x)[type];
            OutEntry* out = stream->cur++;
            out->id = list->entries[i].id;

            hkMat4* m = matA;
            out->pos.x = m->col0.x * p.x + m->col1.x * p.y + m->col2.x * p.z + m->col3.x;
            out->pos.y = m->col0.y * p.x + m->col1.y * p.y + m->col2.y * p.z + m->col3.y;
            out->pos.z = m->col0.z * p.x + m->col1.z * p.y + m->col2.z * p.z + m->col3.z;
            out->pos.w = 0.0f;

            hkVec4* n = (hkVec4*)((char*)matB + ((unsigned int)list->entries[i].type - 4) * 0x10);
            out->norm.x = n->x * nsign;
            out->norm.y = n->y * nsign;
            out->norm.z = n->z * nsign;
            out->norm.w = dist;
            ++i;
        } else {
            char ok = 0;
            hkVec4 tmp[4];
            char* res = Constraint_SolveVelocity(&ok, tmp);
            if (*res == 0) {
                if (list->entries[i].type < 7) {
                    list->activeCount--;
                }
                handler->vtbl->removeId(handler, list->entries[i].id, stream->ctx);
                list->Array_RemoveSlotSwapLast(i);
                continue;
            }

            OutEntry* out = stream->cur++;
            out->id = list->entries[i].id;

            hkMat4* m = matA;
            out->pos.x = m->col0.x * tmp[0].x + m->col1.x * tmp[0].y + m->col2.x * tmp[0].z + m->col3.x;
            out->pos.y = m->col0.y * tmp[0].x + m->col1.y * tmp[0].y + m->col2.y * tmp[0].z + m->col3.y;
            out->pos.z = m->col0.z * tmp[0].x + m->col1.z * tmp[0].y + m->col2.z * tmp[0].z + m->col3.z;
            out->pos.w = 0.0f;

            out->norm.x = m->col0.x * tmp[2].x + m->col1.x * tmp[2].y + m->col2.x * tmp[2].z;
            out->norm.y = m->col0.y * tmp[2].x + m->col1.y * tmp[2].y + m->col2.y * tmp[2].z;
            out->norm.z = m->col0.z * tmp[2].x + m->col1.z * tmp[2].y + m->col2.z * tmp[2].z;
            out->norm.w = tmp[3].y;
            ++i;
        }
    }
}
