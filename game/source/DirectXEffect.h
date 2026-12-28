// The shader programs of Direct3D. The class belongs to Direct3D and holds only what the files here use; the names are ours.
#pragma once

namespace Elemental { struct ShaderPass; }

namespace DirectX
{
class Effect
{
public:
    virtual void Vf00(); virtual void Vf01(); virtual void Vf02(); virtual void Vf03(); virtual void Vf04();
    virtual void Vf05(); virtual void Vf06(); virtual void Vf07(); virtual void Vf08(); virtual void Vf09();
    virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E();
    virtual void Vf0F(); virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13();
    virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17(); virtual void Vf18();
    virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B(); virtual void Vf1C(); virtual void Vf1D();
    virtual void Vf1E(); virtual void Vf1F(); virtual void Vf20(); virtual void Vf21(); virtual void Vf22();
    virtual void Vf23(); virtual void Vf24(); virtual void Vf25(); virtual void Vf26(); virtual void Vf27();
    virtual void Vf28(); virtual void Vf29(); virtual void Vf2A(); virtual void Vf2B(); virtual void Vf2C();
    virtual void Vf2D(); virtual void Vf2E(); virtual void Vf2F(); virtual void Vf30(); virtual void Vf31();
    virtual void Vf32(); virtual void Vf33(); virtual void Vf34(); virtual void Vf35(); virtual void Vf36();
    virtual void Vf37(); virtual void Vf38(); virtual void Vf39(); virtual void Vf3A(); virtual void Vf3B();
    virtual void Vf3C(); virtual void Vf3D(); virtual void Vf3E(); virtual void Vf3F(); virtual void Vf40();
    virtual void Vf41(); virtual void Vf42(); virtual void Vf43(); virtual void Vf44();
    virtual int __stdcall OnLostDevice();                              // +0x114
    virtual int __stdcall OnResetDevice();                             // +0x118
};

// Calls of an effect that keep the settings of the floating point unit.
void CommitEffectChanges(Effect* effect);                              // 0x00537130
void BeginEffectPass(Effect* effect, int pass);                        // 0x00537200
void EndEffectPass(Effect* effect);                                    // 0x00537270
void SetEffectTexture(Effect* effect, void* place, void* texture);     // 0x00537350
// False when it was the last one, too.
bool StartEffect(Effect* effect, const Elemental::ShaderPass* pass);   // 0x0057eae0
}

extern int g_numEffectPasses;                                          // 0x01279750  of the effect that is in use
extern int g_currentEffectPass;                                        // 0x010f2abc  -1: none
