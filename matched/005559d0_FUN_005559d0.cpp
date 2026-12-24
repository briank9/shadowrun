// STATUS: MATCH
// FLAGS: /O2 /arch:SSE2
// DOES: [Camera] Sets the view for the collected drawing steps: nearest and farthest distance, viewing angle and shape of the picture.
// NAME: Elemental::Snapshot::SetProjection

#include <math.h>

struct D3DMATRIX {
    float m[4][4];
};

extern "C" {
    D3DMATRIX* __stdcall D3DXMatrixPerspectiveLH(D3DMATRIX* pOut, float w, float h, float zn, float zf);
}

extern const float g_minZ;   // 0xf1b174 (0.001f)
extern const float g_minFov; // 0xf1e408 (0.01f)

struct CamSlot {
    D3DMATRIX proj; // +0x00 (0x40 bytes)
    float aspect;   // +0x40
    float pad[4];   // +0x44..0x53
    float zn;       // +0x54
    float zf;       // +0x58
    float fov;      // +0x5c
}; // size 0x60

struct CameraMgr {
    char pad[0x220];
    CamSlot* m_slots; // +0x220
    int m_224;        // +0x224
    float m_scale;    // +0x228

    void FUN_005559d0(float zn, float zf, float* pFov, float aspect, int idx);
};

// FUNCTION: 005559d0
void CameraMgr::FUN_005559d0(float zn, float zf, float* pFov, float aspect, int idx) {
    if ((double)zf < (double)g_minZ || (double)*pFov < (double)g_minFov || ((double)zf - (double)zn) < (double)g_minZ) {
        return;
    }
    CamSlot* s = &m_slots[idx];
    s->aspect = aspect;
    s->fov = *pFov;
    s->zn = zn;
    s->zf = zf;
    float scale;
    if (idx == 0 || idx == 2) {
        scale = m_scale;
    } else {
        scale = 1.0f;
    }
    float t = (float)tan((float)((*pFov * 0.5) * scale));
    float halfH = t * zn;
    float halfW = halfH / aspect;
    D3DXMatrixPerspectiveLH(&s->proj, (float)(halfH * 2.0), (float)(halfW * 2.0), zn, zf);
}
