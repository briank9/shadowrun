// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Opens DirectSound for a window, creates the primary buffer and checks what the sound card can do.
// NAME: Wwise::SinkDirectSound_Init
// FUNCTION: 009d23d0

#include <string.h>

extern "C" {
__declspec(dllimport) int __stdcall CoCreateInstance(const void*, void*, unsigned int, const void*, void**);
}

extern const char g_clsidDS[16];
extern const char g_iidDS[16];

namespace Wwise {

struct DSBUFFERDESC {
    unsigned int dwSize;
    unsigned int dwFlags;
    unsigned int d[7];
};

struct DSCAPS {
    unsigned int dwSize;
    unsigned char pad[0x5c];
};

struct IDirectSound;

struct IDirectSoundVtbl {
    void* pad00;
    void* pad04;
    void* pad08;
    int (__stdcall *CreateSoundBuffer)(IDirectSound* self, DSBUFFERDESC* desc, void** ppBuf, void* pUnk); // +0x0c
    int (__stdcall *GetCaps)(IDirectSound* self, DSCAPS* pCaps);                                          // +0x10
    void* pad14;
    int (__stdcall *SetCooperativeLevel)(IDirectSound* self, void* hwnd, unsigned int level);             // +0x18
    void* pad1c;
    int (__stdcall *GetSpeakerConfig)(IDirectSound* self, unsigned int* pdwSpeakerConfig);                // +0x20
    void* pad24;
    int (__stdcall *Initialize)(IDirectSound* self, const void* pcGuidDevice);                            // +0x28
};

struct IDirectSound {
    IDirectSoundVtbl* lpVtbl;
};

extern IDirectSound* g_pDS;

struct AudioDev {
    unsigned char m_pad00[0x1c];
    void* m_pPrimaryBuf; // +0x1c

    int TryFormat(unsigned int uSpeakerCfg);
    int Audio_InitDirectSound(void* hwnd);
};

int AudioDev::Audio_InitDirectSound(void* hwnd) {
    CoCreateInstance(g_clsidDS, 0, 1, g_iidDS, (void**)&g_pDS);
    if (g_pDS->lpVtbl->Initialize(g_pDS, 0) < 0)
        return 2;
    if (g_pDS->lpVtbl->SetCooperativeLevel(g_pDS, hwnd, 2) < 0)
        return 2;

    DSBUFFERDESC desc;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(DSBUFFERDESC);
    desc.dwFlags = 1;
    if (g_pDS->lpVtbl->CreateSoundBuffer(g_pDS, &desc, &m_pPrimaryBuf, 0) < 0)
        return 2;

    DSCAPS caps;
    caps.dwSize = sizeof(DSCAPS);
    if (g_pDS->lpVtbl->GetCaps(g_pDS, &caps) < 0)
        return 2;

    unsigned int uSpeakerCfg;
    if (g_pDS->lpVtbl->GetSpeakerConfig(g_pDS, &uSpeakerCfg) < 0)
        return 2;

    int res = TryFormat(uSpeakerCfg);
    if (res == 1 || (res = TryFormat(4)) == 1)
        res = 1;
    return res;
}

} // namespace Wwise
