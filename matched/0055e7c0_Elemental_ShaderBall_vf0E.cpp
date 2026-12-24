// STATUS: MATCH
// DOES: [Rendering] Adds the values of a material to a group of shader parameters.
// NAME: Elemental::ShaderBall::AddParameters
#include <string.h>
#pragma intrinsic(memset)

struct SrcEntry { int key; int pad4; unsigned val; int idx; };
struct SrcData {
    char pad_0[0x20]; bool active; char pad_21[0x4c - 0x21];
    int count; int pad_50; SrcEntry* entries;
};
struct Ovr { int key; int pad[3]; unsigned val; int pad14; };
struct Ctx {
    char pad_0[0x1c]; int mode; char pad_20[0x40 - 0x20]; SrcData* data;
    void AllocEntry16(int out, unsigned short id, void* p);
    void CopySafe(int out, int tag, void* p, int n);
};

static inline bool IsValid(int i) { if (i < 0) return false; if (i >= 4) return false; return true; }
struct ShaderBall {
    virtual void v0();
    char pad_4[0x40 - 4];
    Ovr* ovr; int ovrCount;
    int* ids; int idCount; char* blocks;
    char pad_54[0x5c - 0x54];
    unsigned vals[4];
    bool inited;
    char pad_6d[0x84 - 0x6d];
    bool disabled;
    bool vf0E(int out, Ctx* ctx);
};

// FUNCTION: 0055e7c0
bool ShaderBall::vf0E(int out, Ctx* ctx)
{
    SrcData* d = ctx->data;
    if (d->active && !inited && (ctx->mode == 0 || ctx->mode == 0xe)) {
        inited = true;
        memset(vals, 0, sizeof(vals));
        for (int i = 0; i < d->count; i++) {
            SrcEntry* e = &d->entries[i];
            int idx = e->idx;
            if (IsValid(idx)) {
                unsigned v = e->val;
                for (int j = 0; j < ovrCount; j++) {
                    if (ovr[j].key == e->key) {
                        if (ovr[j].val != 0xffffffff)
                            v = ovr[j].val;
                        break;
                    }
                }
                vals[idx] = v;
            }
        }
    }
    int n = idCount;
    for (int k = 0; k < n; k++)
        ctx->AllocEntry16(out, (unsigned short)ids[k], blocks + k * 16);
    if (!disabled && inited)
        ctx->CopySafe(out, 0x2d, vals, 4);
    return true;
}
