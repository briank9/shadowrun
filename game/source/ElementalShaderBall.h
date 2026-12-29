// What a surface looks like. The name of the class comes from the exe. Only what the files here use.
#pragma once

#include "Cachable.h"
#include "NodeReference.h"

namespace Elemental
{
struct ShapeStatistics;
struct TextureList;
class BaseTexture;
class Mode;
class ParameterScope;
class Snapshot;
class Style;

class ShaderBall : public IO::Cachable
{
public:
    virtual void Vf0E();                                               // not understood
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
    void LoadTextures();                                               // 0x0055eff0

    // Loads the style when it is not there. False after an error.
    bool LoadStyle(ErrorList* errors);                                 // 0x0055e970

    int   m_unknown40[6];                                              // +0x40
    float m_textureScale;                                              // +0x58  the name is a guess
    int   m_unknown5C[5];                                              // +0x5c
    NodeReference<Style> m_style;                                      // +0x70
};
}
