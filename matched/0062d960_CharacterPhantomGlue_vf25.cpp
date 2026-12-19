// STATUS: 13.2% SSE2 fabs loop and unroll diff
// FUNCTION: 0062d960
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
#include <math.h>

struct D960_Target {
    char pad00[0x130];
    virtual void vf00();
};

struct D960_HandleEntry {
    void* ptr;
    unsigned int handle;
};

extern D960_HandleEntry g_HandleTable[1];

struct D960_Entry {
    unsigned short id;
    unsigned short pad;
    float weight;
    char pad08[0x2c];
};

struct D960_Hit {
    char pad00[0x30];
};

struct D960_HitList {
    char* end;
    char pad04[0x0c];
    unsigned int hits[1];
};

struct D960_Ctx {
    char pad00[0x0c];
    D960_HitList* list;
};

struct CharacterPhantomGlue {
    char pad00[0x14];
    unsigned int m_handle;
    char pad18[0x78];
    unsigned int m_mask;
    unsigned char* m_entries;

    void __thiscall vf25(D960_Ctx* ctx);
};

void __thiscall CharacterPhantomGlue::vf25(D960_Ctx* ctx) {
    unsigned int mask = m_mask;
    if (!mask) return;

    float best = 0.0f;
    int bestIdx = -1;
    int idx = 0;
    int off = 0;
    do {
        if (mask & 1) {
            D960_HitList* list = ctx->list;
            int count = ((int)(list->end - (char*)list) - 0x10) / 0x30;
            unsigned char* entryPtr = m_entries + off;
            unsigned short id = *(unsigned short*)entryPtr;
            float w = *(float*)(entryPtr + 4);
            for (int i = 0; i < count; ++i) {
                unsigned int hitId = *(unsigned int*)((char*)list + 0x30 + i * 0x30);
                if (hitId == id) {
                    float aw = (float)fabs((double)w);
                    if (best < aw) {
                        bestIdx = idx;
                        best = aw;
                    }
                }
            }
        }
        idx++;
        off += 0x34;
        mask >>= 1;
    } while (mask != 0);

    if (bestIdx != -1) {
        unsigned int slot = m_handle & 0xffff;
        if (g_HandleTable[slot].handle == m_handle && g_HandleTable[slot].ptr != 0) {
            void* obj = g_HandleTable[slot].ptr;
            typedef void (__thiscall *Fn)(void*, int, unsigned char**);
            Fn fn = *(Fn*)(*(char**)obj + 0x130);
            fn(obj, 1 << (bestIdx & 0x1f), &m_entries);
        }
        m_mask = 0;
    }
}
