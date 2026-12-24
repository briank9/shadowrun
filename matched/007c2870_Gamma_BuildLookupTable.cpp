// STATUS: MATCH
// DOES: [Rendering] Sets the gamma, the brightness curve, of the screen.
// NAME: Renderer_SetGamma
#include <math.h>
typedef unsigned short WORD;
struct D3DGAMMARAMP { WORD red[256]; WORD green[256]; WORD blue[256]; };
struct IDevice {
    virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02(); virtual void __stdcall v03();
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v10(); virtual void __stdcall v11();
    virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
    virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v20();
    virtual void __stdcall SetGammaRamp(unsigned swapChain, unsigned flags, const D3DGAMMARAMP* ramp);
};
struct Renderer { int pad; IDevice* device; };
extern Renderer* g_renderer;

struct Gamma {
    char pad0;
    bool dirty1;
    bool dirty2;
    char pad3[0x204 - 3];
    float gamma;
    void Gamma_BuildLookupTable(float g);
};

// FUNCTION: 007c2870
void Gamma::Gamma_BuildLookupTable(float g)
{
    D3DGAMMARAMP ramp;
    gamma = g;
    float inv = (float)(1.0 / g);
    for (int i = 0; i < 256; i++) {
        float x = (float)(i / 255.0);
        float p = powf(x, inv);
        WORD v = (WORD)(int)(p * 65535.0 + 0.5);
        ramp.red[i] = v;
        ramp.green[i] = v;
        ramp.blue[i] = v;
    }
    g_renderer->device->SetGammaRamp(0, 1, &ramp);
    dirty1 = true;
    dirty2 = true;
}
