// The shader programs of Direct3D. The class belongs to Direct3D and holds only what the files here use; the names are ours.
#pragma once

#include "Direct3D.h"

class SharedWString;
union SLIST_HEADER;

namespace Elemental { struct ShaderPass; }

namespace DirectX
{
class Effect;

// What Direct3D tells about the parts of an effect. The constructors ask for it.
struct EffectDescription
{
    explicit EffectDescription(Effect* effect);                        // 0x005308f0

    const char* m_author;                                              // +0x00
    unsigned    m_numParameters;                                       // +0x04
    unsigned    m_numTechniques;                                       // +0x08
    unsigned    m_numFunctions;                                        // +0x0c
};

struct TechniqueDescription
{
    TechniqueDescription(Effect* effect, void* technique);             // 0x00530910
    const char* GetName() const;                                       // 0x00530930

    const char* m_name;                                                // +0x00
    unsigned    m_numPasses;                                           // +0x04
    unsigned    m_numAnnotations;                                      // +0x08
};

struct PassDescription
{
    PassDescription(Effect* effect, void* pass);                       // 0x00530940
    const char* GetName() const;                                       // 0x00530960

    const char* m_name;                                                // +0x00
    unsigned    m_numAnnotations;                                      // +0x04
    const void* m_vertexShader;                                        // +0x08
    const void* m_pixelShader;                                         // +0x0c
};

struct ParameterDescription
{
    enum Class { kScalar = 0, kObject = 4 };
    enum Type { kBool = 1, kInt = 2, kText = 4 };

    ParameterDescription() {}
    ParameterDescription(Effect* effect, void* parameter);             // 0x00530970
    const char* GetName() const;                                       // 0x00530990
    const char* GetSemantic() const;                                   // 0x005309a0

    const char* m_name;                                                // +0x00
    const char* m_semantic;                                            // +0x04  what the parameter is for
    int         m_class;                                               // +0x08
    int         m_type;                                                // +0x0c
    unsigned    m_numRows, m_numColumns;                               // +0x10
    unsigned    m_numEntries;                                          // +0x18
    unsigned    m_numAnnotations;                                      // +0x1c
    unsigned    m_numMembers;                                          // +0x20
    unsigned long m_flags;                                             // +0x24
    unsigned    m_size;                                                // +0x28
};

// An annotation is a value that only the game reads.
struct AnnotationDescription : public ParameterDescription
{
    AnnotationDescription(Effect* effect, void* annotation);           // 0x005309b0
    const char* GetName() const;                                       // 0x005309d0
    const char* GetSemantic() const;                                   // 0x005309e0
};

class Effect : public DriverObject
{
public:
    virtual int __stdcall GetDescription(EffectDescription* description); // +0xc
    virtual int __stdcall GetParameterDescription(void* parameter, ParameterDescription* description); // +0x10
    virtual int __stdcall GetTechniqueDescription(void* technique, TechniqueDescription* description); // +0x14
    virtual int __stdcall GetPassDescription(void* pass, PassDescription* description); // +0x18
    virtual void Vf07();
    virtual void* __stdcall GetParameter(void* parent, unsigned index); // +0x20
    virtual void* __stdcall GetParameterByName(void* parent, const char* name); // +0x24
    virtual void* __stdcall GetParameterBySemantic(void* parent, const char* semantic);   // +0x28
    virtual void Vf0B();
    virtual void* __stdcall GetTechnique(unsigned index);              // +0x30
    virtual void Vf0D();
    virtual void* __stdcall GetPass(void* technique, unsigned index);  // +0x38
    virtual void Vf0F(); virtual void Vf10(); virtual void Vf11();
    virtual void* __stdcall GetAnnotation(void* place, unsigned index); // +0x48
    virtual void* __stdcall GetAnnotationByName(void* place, const char* name); // +0x4c
    virtual int __stdcall SetValue(void* place, const void* data, unsigned size); // +0x50
    virtual void Vf15(); virtual void Vf16();
    virtual int __stdcall GetBool(void* place, int* value);            // +0x5c
    virtual void Vf18(); virtual void Vf19(); virtual void Vf1A();
    virtual int __stdcall GetInt(void* place, int* value);             // +0x6c
    virtual void Vf1C(); virtual void Vf1D(); virtual void Vf1E(); virtual void Vf1F(); virtual void Vf20();
    virtual void Vf21();
    virtual int __stdcall SetVector(void* place, const void* value);   // +0x88
    virtual void Vf23(); virtual void Vf24(); virtual void Vf25();
    virtual void Vf26(); virtual void Vf27();
    virtual int __stdcall SetMatrixArray(void* place, const void* values, unsigned count); // +0xa0
    virtual void Vf29(); virtual void Vf2A();
    virtual void Vf2B(); virtual void Vf2C(); virtual void Vf2D(); virtual void Vf2E(); virtual void Vf2F();
    virtual void Vf30(); virtual void Vf31(); virtual void Vf32();
    virtual int __stdcall GetText(void* place, const char** text);     // +0xcc
    virtual int __stdcall SetTexture(void* place, void* texture);      // +0xd0
    virtual void Vf35(); virtual void Vf36(); virtual void Vf37(); virtual void Vf38(); virtual void Vf39();
    virtual int __stdcall SetTechnique(void* technique);               // +0xe8
    virtual void Vf3B();
    virtual int __stdcall ValidateTechnique(void* technique);          // +0xf0
    virtual int __stdcall FindNextValidTechnique(void* technique, void** next); // +0xf4
    virtual int __stdcall IsParameterUsed(void* parameter, void* technique); // +0xf8
    virtual int __stdcall Begin(unsigned* numPasses, unsigned long flags); // +0xfc
    virtual int __stdcall BeginPass(unsigned pass);                    // +0x100
    virtual int __stdcall CommitChanges();                             // +0x104
    virtual int __stdcall EndPass();                                   // +0x108
    virtual int __stdcall End();                                       // +0x10c
    virtual void Vf44();
    virtual int __stdcall OnLostDevice();                              // +0x114
    virtual int __stdcall OnResetDevice();                             // +0x118

    // Functions of the game, not of Direct3D.
    void* FindTechnique(unsigned index);                               // 0x00530840
    void* FindPass(void* technique, unsigned index);                   // 0x00530850
    void* FindParameter(const char* name);                             // 0x00530870
    void* FindParameter(unsigned index);                               // 0x00530890
    void* FindAnnotation(void* place, unsigned index);                 // 0x005308b0
    void* FindAnnotation(void* place, const char* name);               // 0x005308d0
    // Return whether the place has a value of that type.
    bool ReadInt(void* const& place, int* value);                      // 0x005309f0
    bool ReadBool(void* const& place, bool* value);                    // 0x00530a50
    bool ReadText(void* const& place, SharedWString* text);            // 0x00530dd0
};

// Calls of an effect that keep the settings of the floating point unit.
void* GetTechnique(Effect* effect, unsigned index);                    // 0x00536ff0
void* FindNextValidTechnique(Effect* effect, void* technique);         // 0x00537050
bool IsTechniqueValid(Effect* effect, void* technique);                // 0x005370c0
int EndEffect(Effect* effect);                                         // 0x00537190
int SetEffectTechnique(Effect* effect, void* technique);              // 0x005372e0
unsigned BeginEffect(Effect* effect);                                  // 0x00536be0  returns the number of passes
int CommitEffectChanges(Effect* effect);                              // 0x00537130
int BeginEffectPass(Effect* effect, int pass);                        // 0x00537200
int EndEffectPass(Effect* effect);                                    // 0x00537270
int SetEffectTexture(Effect* effect, void* place, void* texture);     // 0x00537350
// False when it was the last one, too.
bool StartEffect(Effect* effect, const Elemental::ShaderPass* pass);   // 0x0057eae0
void StopEffect();                                                     // 0x00531050  the one that is in use

// Effects that nobody uses any more. The thread that draws deletes them.
struct UnusedEffect
{
    UnusedEffect(Effect* effect) : m_effect(effect) {}
    ~UnusedEffect();                                                   // 0x00530b30

    void*   m_next;
    Effect* m_effect;
};
extern SLIST_HEADER g_unusedEffects;                                   // 0x01279668

extern Effect*                      g_effect;                          // 0x01279748  what StartEffect was called with last
extern const Elemental::ShaderPass* g_effectPass;                      // 0x0127974c
}

extern int g_numEffectPasses;                                          // 0x01279750  of the effect that is in use
extern int g_currentEffectPass;                                        // 0x010f2abc  -1: none
