// What a surface looks like (a material): the style with its shaders, the textures and the values for the shaders. The name of the
// class comes from the exe, those of the functions and members are ours.
#pragma once

#include "Array.h"
#include "Cachable.h"
#include "ElementalTextures.h"
#include "NodeReference.h"
#include "Vec4.h"

namespace Elemental
{
struct ShapeStatistics;
class DrawCommand;
class Mode;
class ParameterScope;
class Snapshot;
class Style;

class ShaderBall : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ShaderBall(ClassData* classData);
    virtual ~ShaderBall();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Gives the values to a step of the drawing. Always true; false would mean that the step is not drawn.
    virtual bool Vf0E(Snapshot* snapshot, DrawCommand* command);       // 0x0055e7c0
    // Returns how many textures it has.
    virtual int CollectTextures(TextureList* textures);                // 0x0055ecc0

    // 0 when the style has none with this number, or is not loaded yet.
    Mode* GetMode(int number);                                         // 0x0055fbf0
    // The one for the way in which the picture is drawn now. 0 when it is not loaded yet.
    Mode* ChooseMode(Snapshot* snapshot, ParameterScope* scope);   // 0x0055fc70
    // False when there is no room for them.
    bool AddTextures(Snapshot* snapshot, ParameterScope* scope);       // 0x0055e760
    // The texture for the value of a shader with the given number. 0 when there is none.
    BaseTexture* FindTexture(int number);                              // 0x0055e630
    // The ones that are missing. It also asks for the full versions.
    bool LoadTextures();                                               // 0x0055eff0  always true

    // Loads the style when it is not there. False after an error.
    bool LoadStyle(ErrorList* errors);                                 // 0x0055e970

    // Only the values, for a group that may have no shader. Always true.
    bool AddValues(Snapshot* snapshot, ParameterScope* scope);         // 0x0055e280
    bool AddAllValues(Snapshot* snapshot, ParameterScope* scope, bool withCoordinates);   // 0x0055e770
    // Gives the textures to the store, or to all when it gets none. Always true.
    bool SetTextures(Snapshot* snapshot);                              // 0x0055e6b0

    static NodeClassData* s_class;                                     // 0x01279b04

    Array<ShaderTexture> m_textures;                                   // +0x40
    Array<int>  m_numbers;                                             // +0x48  of the values
    Array<Vec4> m_values;                                              // +0x50
    float m_textureScale;                                              // +0x58  the name is a guess
    int   m_patchCoordinates[4];                                       // +0x5c  which texture coordinates each patch takes
    bool  m_hasPatchCoordinates;                                       // +0x6c
    NodeReference<Style> m_style;                                      // +0x70
    ResourceId m_styleId;                                              // +0x78
    int   m_unknown80;                                                 // +0x80
    bool  m_unknown84;                                                 // +0x84  true: the shaders do not get the coordinates of the patches
};
}
