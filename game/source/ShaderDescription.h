// What stands in an effect file: its values, textures and techniques. It is only needed while a shader is loaded. All names are ours,
// those of the members come from the names that the files use.
#pragma once

#include "ArrayList.h"
#include "ElementalHeap.h"
#include "SharedWString.h"

namespace DirectX { class Effect; }

namespace Elemental
{
class ShaderDescription
{
public:
    struct Parameter
    {
        SharedWString m_name;                                          // +0x00
        SharedWString m_description;                                   // +0x04
        void*         m_place;                                         // +0x08  as Direct3D knows it
        SharedWString m_defaultValue;                                  // +0x0c
        int           m_size;                                          // +0x10
        int           m_numUsers;                                      // +0x14  techniques that need it
    };
    struct Texture
    {
        SharedWString m_name;                                          // +0x00
        SharedWString m_description;                                   // +0x04
        void*         m_place;                                         // +0x08  the sampler
        void*         m_texture;                                       // +0x0c  the texture of the same name, which has the notes
        SharedWString m_baseFileName;                                  // +0x10
        SharedWString m_defaultFile;                                   // +0x14
        SharedWString m_stackDefinition;                               // +0x18
        int           m_stackMask;                                     // +0x1c
        int           m_defaultCoordinates;                            // +0x20
        int           m_patchIndex;                                    // +0x24
        SharedWString m_formatHint;                                    // +0x28
        int           m_numUsers;                                      // +0x2c
    };
    struct Pass
    {
        SharedWString m_name;                                          // +0x00
        void*         m_place;                                         // +0x04
        int           m_target;                                        // +0x08  the picture that it draws into
        bool          m_drawsWholePicture;                             // +0x0c
        bool          m_hasNoPixelShader;                              // +0x0d
    };
    struct Technique
    {
        ~Technique();                                                  // 0x00580ca0
        void AddPass(DirectX::Effect* effect, void* place);            // 0x00580e50

        SharedWString    m_name;                                       // +0x00
        void*            m_place;                                      // +0x04
        bool             m_isSimple;                                   // +0x08
        int              m_numPasses;                                  // +0x0c
        ArrayList<Pass*> m_passes;                                     // +0x10
    };

    ~ShaderDescription();                                              // 0x00581490
    void Fill(DirectX::Effect* effect, void* unknown);                 // 0x00581da0

    ArrayList<Parameter*> m_parameters;                                // +0x00
    ArrayList<Texture*>   m_textures;                                  // +0x10
    ArrayList<Technique*> m_techniques;                                // +0x20

private:
    int  CountUsers(DirectX::Effect* effect, void* const& place);      // 0x005803f0
    void AddTexture(DirectX::Effect* effect, void* place);             // 0x005810e0
    void AddParameter(DirectX::Effect* effect, void* place);           // 0x00581820
    void AddTechnique(DirectX::Effect* effect, void* place);           // 0x00581b00
};

// The numbers by which the game knows these things. false when it does not know the name.
bool FindPassNumber(const ShaderDescription::Technique* technique, int* number);   // 0x00719ba0
bool FindTextureNumber(const ShaderDescription::Texture* texture, int* number);    // 0x00719f80
bool FindParameterNumber(const ShaderDescription::Parameter* parameter, int* number);   // 0x0071b2c0
bool IsParameterWanted(int number);                                                // 0x0057fcf0  always
}
