// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// 00b03200  Havok::Collision_QueryCellTable (1736B)
// v3: full Havok flags, explicit local normal vector for idx >= 7

#include <math.h>

typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct hkVtable {
    void* pad[2];
    short (__stdcall *addContact)(void* a0, void* a1, void* a2, void* a3, int a4, float* contact);
};

struct hkVobj {
    hkVtable* vtbl;
};

struct hkSlot {
    hkUint8 pad00[0x20];
    hkUint8 count0;
    hkUint8 count1;

    int __thiscall PushSlotIfFree(void* a0, void* a1, hkUint32* key);
    void __thiscall RemoveSlotSwapLast(int slot);
};

extern hkUint16 g_cellTable[7];
extern float g_cornerTable[32];

struct hkCellQuery {
    void* p0;
    void* p1;
    void* p2;
    hkVobj* handler;
    float** outPtr;
    float* matA;
    float* matB;
    unsigned char pad1C[4];
    float rot[3][4];
    float pos[4];
    float ext[4];
    unsigned char pad70[0x30];
    float limit[4];
    float radius;

    void __thiscall QueryCellTable(hkSlot* slot, hkUint32 key, hkUint16 mask, float minDist);
};

// FUNCTION: 00b03200
void __thiscall hkCellQuery::QueryCellTable(hkSlot* slot, hkUint32 key, hkUint16 mask, float minDist)
{
    for (hkUint16* p = g_cellTable; p < g_cellTable + 7; ++p) {
        if ((*p & mask) != 0) continue;

        hkUint8 hi = (hkUint8)(key >> 8);
        hkUint8 b = (hi & 0xf) | ((hkUint8)*p ^ hi);
        hkUint32 localKey = key;
        hkUint8* kb = (hkUint8*)&localKey;
        kb[1] = b;

        int i = (int)slot->count1 - 1;
        while (i >= 0) {
            hkUint8* e = (hkUint8*)slot + i * 4;
            if (e[0] == kb[0] && e[1] == b) break;
            --i;
        }
        if (i >= 0) continue;

        int idx = (int)kb[0];
        float sign = 1.0f;
        *(hkUint32*)&sign |= ((b & ~7u) << 28);

        const float* ct = (const float*)((char*)g_cornerTable + ((b >> 1) & 0x70));
        __declspec(align(16)) float corner[4];
        corner[0] = ext[0] * ct[0];
        corner[1] = ext[1] * ct[1];
        corner[2] = ext[2] * ct[2];
        corner[3] = ext[3] * ct[3];

        float dx = corner[0] - pos[0];
        float dy = corner[1] - pos[1];
        float dz = corner[2] - pos[2];

        float local[4];
        local[0] = dy * rot[0][1] + dx * rot[0][0] + dz * rot[0][2];
        local[1] = dy * rot[1][1] + dx * rot[1][0] + dz * rot[1][2];
        local[2] = dy * rot[2][1] + dx * rot[2][0] + dz * rot[2][2];
        local[3] = 0.0f;

        if ((float)fabs(local[0]) >= limit[0] ||
            (float)fabs(local[1]) >= limit[1] ||
            (float)fabs(local[2]) >= limit[2]) {
            continue;
        }

        float negSign = -sign;
        float dist = corner[idx] * negSign - ext[idx];
        float thresh = minDist - 1.1920929e-07f;
        if (!(dist > thresh)) continue;

        if (kb[0] <= 6) {
            const float* m = (kb[0] < 3) ? matB : matA;
            const float* pt = (kb[0] < 3) ? local : corner;
            float tx = m[4] * pt[1] + m[0] * pt[0] + m[8] * pt[2] + m[12];
            float ty = m[5] * pt[1] + m[1] * pt[0] + m[9] * pt[2] + m[13];
            float tz = m[6] * pt[1] + m[2] * pt[0] + m[10] * pt[2] + m[14];
            float maxSq = radius * radius + 1.1920929e-07f;
            int j;
            for (j = 0; j < (int)slot->count1; ++j) {
                if (*((hkUint8*)slot + j * 4) <= 6) {
                    const float* prev = (const float*)((char*)(*outPtr) + 0x10 + j * 0x30);
                    float ex = tx - prev[0];
                    float ey = ty - prev[1];
                    float ez = tz - prev[2];
                    if (ex * ex + ey * ey + ez * ez <= maxSq) break;
                }
            }
            if (j < (int)slot->count1) continue;
        }

        if (slot->count1 >= 8) continue;
        int s = slot->PushSlotIfFree(p0, p1, &localKey);
        if (s < 0) continue;

        float* c = *outPtr;
        c[8] = (float)*(hkUint16*)(kb + 2);
        if (idx < 3) {
            const float* m = matB;
            c[0] = m[4] * local[1] + m[0] * local[0] + m[8] * local[2] + m[12];
            c[1] = m[5] * local[1] + m[1] * local[0] + m[9] * local[2] + m[13];
            c[2] = m[6] * local[1] + m[2] * local[0] + m[10] * local[2] + m[14];
            c[3] = 0.0f;
            const float* n = matA + kb[0] * 4;
            c[4] = negSign * n[0];
            c[5] = negSign * n[1];
            c[6] = negSign * n[2];
        } else if (idx < 7) {
            const float* m = matA;
            c[0] = m[4] * corner[1] + m[0] * corner[0] + m[8] * corner[2] + m[12];
            c[1] = m[5] * corner[1] + m[1] * corner[0] + m[9] * corner[2] + m[13];
            c[2] = m[6] * corner[1] + m[2] * corner[0] + m[10] * corner[2] + m[14];
            c[3] = 0.0f;
            const float* n = matB + (kb[0] - 4) * 4;
            c[4] = negSign * n[0];
            c[5] = negSign * n[1];
            c[6] = negSign * n[2];
        } else {
            const float* m = matA;
            float nlocal[3] = { 0.0f, 0.0f, 0.0f };
            c[0] = m[4] * corner[1] + m[0] * corner[0] + m[8] * corner[2] + m[12];
            c[1] = m[5] * corner[1] + m[1] * corner[0] + m[9] * corner[2] + m[13];
            c[2] = m[6] * corner[1] + m[2] * corner[0] + m[10] * corner[2] + m[14];
            c[3] = 0.0f;
            c[4] = m[4] * nlocal[1] + m[0] * nlocal[0] + m[8] * nlocal[2];
            c[5] = m[5] * nlocal[1] + m[1] * nlocal[0] + m[9] * nlocal[2];
            c[6] = m[6] * nlocal[1] + m[2] * nlocal[0] + m[10] * nlocal[2];
        }
        c[7] = dist;

        if (slot->count1 >= 2) {
            const float* pn = (const float*)((char*)(*outPtr) - 0x20);
            if (!(pn[0] * c[4] + pn[1] * c[5] + pn[2] * c[6] > 0.0f)) {
                slot->RemoveSlotSwapLast(s);
                continue;
            }
        }

        short ret = handler->vtbl->addContact(p0, p1, p2, outPtr, 0, c);
        *(short*)((char*)slot + s * 4 + 2) = ret;
        if (ret == -1) {
            slot->RemoveSlotSwapLast(s);
        } else {
            *outPtr = (float*)((char*)(*outPtr) + 0x30);
            c[8] = (float)*(hkUint16*)((char*)slot + s * 4 + 2);
            if (kb[0] <= 6) slot->count0 += 1;
        }
    }
}
