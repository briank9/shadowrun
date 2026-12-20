// STATUS: PARTIAL 8.9% (4 compiled variants: v1=3.2%, v2=6.6%, v3=6.6%, v4=8.9%)
// FUNCTION: 00b16ee0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" {
    int __cdecl Physics_ProjectPointAlongEdge(void* ctx, int feat, void* pt, void* out);
    void __cdecl Slots_ReleaseAllEntries(void* man, void* alloc, unsigned int dtBits);
    unsigned char __cdecl Table_FindAndMoveToFront(void* man, int feat);
    void __cdecl FUN_00b0eb80(void* man, void* verts, int count, void* out, void* alloc);
    int __cdecl Stream_ParseCompressedRecord(void* man, void* bA, void* bB, void* inp, void* out, int feat, void* cp, void* start, void* alloc, int flag);
    void __cdecl Table_RemoveSwapLastAndCompact(void* man, int idx);
}

struct __declspec(align(16)) B16E_Vec4 { float x, y, z, w; };
struct B16E_Mat { float m[16]; };
struct B16E_Shape { char pad00[0x0c]; int m_type; float m_radius; };
struct B16E_Body { B16E_Shape* m_shape; int pad04; B16E_Mat* m_xfm; };
struct B16E_Input { B16E_Body* bA; B16E_Body* bB; int* proc; void* alloc; int extra[4]; };
struct B16E_Man { unsigned char nA, nB, nP, pad3; unsigned short pad4, m_id; char pad8[0x20]; };
struct B16E_Out { unsigned int* cur; unsigned int dtBits; char pad08[0x3058]; unsigned int** list; };
struct B16E_Ctx { int* m_a; int m_b; int m_c; int* m_d; float m_e; float m_f; };

extern "C" void __cdecl FUN_00b16ee0(B16E_Input* inp, char* flags, float p3, unsigned char* feat, B16E_Man* man, B16E_Vec4* norm, B16E_Out* out) {
    B16E_Ctx ctx;
    ctx.m_c = (int)inp->bA->m_shape;
    ctx.m_d = (int*)inp->bB->m_shape;
    ctx.m_a = inp->extra;
    ctx.m_b = (int)inp->bA->m_xfm;
    ctx.m_e = *(float*)((char*)inp->proc + 4);
    flags[5] = 0;

    B16E_Vec4 cp;
    if (Physics_ProjectPointAlongEdge(&ctx, (int)feat, norm, &cp) == 1) {
        if (man->nP != 0) Slots_ReleaseAllEntries(man, inp->alloc, out->dtBits);
        return;
    }

    B16E_Vec4 nrm = *norm;
    if (ctx.m_d[3] == 5) {
        typedef int (__thiscall *Fn)(void*, void*, void*, void*, void*, int, void*, void*);
        int r2 = (*(Fn**)ctx.m_d)[0x34 / 4](ctx.m_d, feat + feat[8] * 2, feat + 9, &cp, inp->bB->m_xfm, ctx.m_c, inp->bA->m_xfm, &nrm);
        if (r2 == 0) {
            Slots_ReleaseAllEntries(man, inp->alloc, out->dtBits);
            return;
        }
        if (r2 == 1) flags[5] = 1;
    }

    int idx = (int)Table_FindAndMoveToFront(man, (int)feat);
    unsigned int* start = out->cur;
    int oldP = (int)man->nP;
    if (idx < oldP) {
        __declspec(align(16)) B16E_Vec4 verts[16];
        struct { B16E_Vec4 n; float rA, rB, rP, rSumSq; } gjk;
        gjk.rA = inp->bA->m_shape->m_radius;
        gjk.rB = inp->bB->m_shape->m_radius;
        gjk.rP = *(float*)((char*)inp->proc + 4);
        float sum = gjk.rA + gjk.rP + gjk.rB;
        gjk.rSumSq = sum * sum;
        gjk.n = nrm;

        if (man->nP != 0) {
            typedef void (__thiscall *GetV)(void*, void*, int, void*);
            (*(GetV**)inp->bA->m_shape)[0x30 / 4](inp->bA->m_shape, (unsigned char*)man + oldP * 8 + 4, (int)man->nA, verts);
            B16E_Mat mA = *inp->bA->m_xfm;
            for (int i = man->nA - 1; i >= 0; --i) {
                float x = verts[i].x, y = verts[i].y, z = verts[i].z;
                verts[i].x = mA.m[12] + z * mA.m[8] + x * mA.m[0] + y * mA.m[4];
                verts[i].y = mA.m[9] * z + mA.m[1] * x + mA.m[5] * y + mA.m[13];
                verts[i].z = z * mA.m[10] + x * mA.m[2] + y * mA.m[6] + mA.m[14];
                verts[i].w = 0.0f;
            }
            (*(GetV**)inp->bB->m_shape)[0x30 / 4](inp->bB->m_shape, (unsigned char*)man + oldP * 8 + 4 + man->nA * 2, (int)man->nB, verts + man->nA);
            B16E_Mat mB = *inp->bB->m_xfm;
            for (int i = man->nB - 1; i >= 0; --i) {
                B16E_Vec4& v = verts[man->nA + i];
                float x = v.x, y = v.y, z = v.z;
                v.x = mB.m[12] + z * mB.m[8] + x * mB.m[0] + y * mB.m[4];
                v.y = mB.m[9] * z + mB.m[1] * x + mB.m[5] * y + mB.m[13];
                v.z = z * mB.m[10] + x * mB.m[2] + y * mB.m[6] + mB.m[14];
                v.w = 0.0f;
            }
        }
        FUN_00b0eb80(man, verts, idx, out, inp->alloc);
    }

    unsigned int* dst = out->cur;
    *(B16E_Vec4*)dst = cp;
    *(B16E_Vec4*)(dst + 4) = nrm;
    if (idx != 0) {
        dst[8] = man->m_id;
        out->cur = dst + 12;
    } else {
        float thresh = ((int)feat[9] + (int)feat[8] == 4)
            ? *(float*)(*(int*)((char*)inp->proc + 0x30) + 4)
            : *(float*)(*(int*)((char*)inp->proc + 0x30) + 8);
        if (norm->w < thresh) {
            int cr = Stream_ParseCompressedRecord(man, inp->bA, inp->bB, inp->proc, out, (int)feat, dst, start, inp->alloc, 0);
            if (cr == 4) {
                if (dst[8] != 0xffff) out->cur = dst + 12;
                else if (out->list != 0) {
                    typedef int (__thiscall *TryAdd)(void*, int);
                    if ((*(TryAdd**)inp->alloc)[0xc / 4](inp->alloc, 1) == 0) {
                        unsigned int* rec = *out->list;
                        *out->list = rec + 3;
                        rec[0] = (unsigned int)dst;
                        rec[1] = (unsigned int)flags;
                        rec[2] = *(unsigned int*)&p3;
                        out->cur = dst + 12;
                    } else { Table_RemoveSwapLastAndCompact(man, 0); dst = start; }
                } else {
                    typedef unsigned short (__thiscall *AddC)(void*, void*, void*, void*, void*, int, void*);
                    unsigned short id = (*(AddC**)inp->alloc)[0x8 / 4](inp->alloc, inp->bA, inp->bB, inp->proc, out, (int)feat, dst);
                    dst[8] = id;
                    if (id == 0xffff) { Table_RemoveSwapLastAndCompact(man, 0); dst = start; }
                    else { man->m_id = id; out->cur = dst + 12; }
                }
            } else if (cr == 5) dst = start;
            else if (cr == 6) { out->cur = dst - 12; dst = start; }
            else dst = start + cr * 12;
        }
    }

    if (out->list != 0 && dst < out->cur) {
        *out->list[1] = (unsigned int)dst;
        out->list[1] += 1;
    }
}
