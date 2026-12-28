// The shaders of the graphics library. The name of the class comes from the exe, the others are ours. Only what the files here use.
#pragma once

#include "Array.h"
#include "ArrayList.h"
#include "ElementalSnapshot.h"
#include "ClassData.h"
#include "Node.h"
#include "ResourceId.h"

namespace DirectX { class Effect; }

namespace Elemental
{
// Bucket 0 is none.
bool IsDrawnAtOnce(int bucket);                                        // 0x005784b0

class ShaderDescription;

// One way to draw with a shader. The names are ours.
struct ShaderPass
{
    struct Step
    {
        Step() : m_unknown08(0), m_drawsWholePicture(false), m_unknown0D(false), m_hasNoPixelShader(false) {}

        int  m_target;                                                 // +0x00  the picture that it draws into
        int  m_index;                                                  // +0x04
        int  m_unknown08;                                              // +0x08
        bool m_drawsWholePicture;                                      // +0x0c
        bool m_unknown0D;                                              // +0x0d
        bool m_hasNoPixelShader;                                       // +0x0e
    };

    int   m_bucket;                                                    // +0x00  its number. 0: is drawn at once
    void* m_technique;                                                 // +0x04  as Direct3D knows it
    bool  m_isSimple;                                                  // +0x08  one step without a target of its own; "burn" in the file
    int   m_numSteps;                                                  // +0x0c
    ArrayList<Step> m_steps;                                           // +0x10
};

class Shader : public Node
{
public:
    // A value of the game and where the shader wants to have it.
    struct ParameterPlace
    {
        int   m_number;                                                // +0x00
        void* m_place;                                                 // +0x04  as Direct3D knows it
        int   m_size;                                                  // +0x08
    };
    struct TextureSlot
    {
        int   m_number;                                                // +0x00
        void* m_place;                                                 // +0x04  as Direct3D knows it
        int   m_coordinates;                                           // +0x08  which texture coordinates it takes
        int   m_patchIndex;                                            // +0x0c  -1: none
    };
    typedef ArrayList<ParameterPlace> ParameterPlaces;

    static void RegisterClass();                                       // 0x0057ac90
    static void UnregisterClass();                                     // 0x00578480
    static void* Create(HandlePool pool);                              // 0x0057ab00

    explicit Shader(ClassData* classData);                             // 0x0057a880
    virtual ~Shader();                                                 // 0x0057a2c0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0057b370
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00578eb0
    virtual void Vf0E(int unknown);                                    // 0x005784c0

    // All three are 0 when the shader has nothing with this number.
    const ParameterPlace* FindPassParameter(int bucket, int number);   // 0x005790d0
    const ParameterPlace* FindParameter(int number);                   // 0x00579130
    const TextureSlot* FindTexture(int number);                        // 0x00579180

    int GetBucket(int pass) const { return m_passes[pass].m_bucket; }

    static NodeClassData* s_class;                                     // 0x01279bdc

    ResourceId  m_id;                                                  // +0x10  of the compiled effect, also the key in the list of all shaders
    DirectX::Effect* m_effect;                                         // +0x18  the shaders as Direct3D knows them
    float       m_mix;                                                 // +0x1c
    bool        m_replacesCoordinates;                                 // +0x20  the name is a guess
    bool        m_isMix;                                               // +0x21  of two shaders
    Array<ShaderPass*> m_shaderPasses;                                 // +0x24  one for each bucket, 0: none
    Array<ShaderPass> m_passes;                                        // +0x2c
    ParameterPlaces m_parameters;                                      // +0x34  sorted by their numbers, like all these lists
    Array<ParameterPlaces> m_passParameters;                           // +0x44  one list for each bucket
    ArrayList<TextureSlot> m_textureSlots;                             // +0x4c
    int         m_unknown5C;                                           // +0x5c
    bool        m_unknown60;                                           // +0x60
    bool        m_unknown61;                                           // +0x61
    bool        m_unknown62;                                           // +0x62

private:
    ShaderDescription* CreateDescription(ErrorList* errors);           // 0x00579c20
    void CollectPasses(ShaderDescription* description, ErrorList* errors);   // 0x0057af10
    void CollectTextures(ShaderDescription* description, ErrorList* errors); // 0x00579fa0
    void CollectParameters(ShaderDescription* description, ErrorList* errors);   // 0x00579cb0
    void SortParameters();                                             // 0x00578f60
    void SortTextures();                                               // 0x00579040
};

extern int g_numPassKinds;                                             // 0x0110125c  how many buckets there are
}
// INLINE: 00564c10 ??A?$Array@UShaderPass@Elemental@@@@QAEAAUShaderPass@Elemental@@H@Z
// INLINE: 00564c20 ?GetSize@?$Array@UShaderPass@Elemental@@@@QBEHXZ
// INSTANTIATE: template class Array<Elemental::ShaderPass>;
