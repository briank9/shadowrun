// The shaders for one way of drawing. The name of the class comes from the exe, the others are ours.
#pragma once

#include "Array.h"
#include "ElementalElement.h"
#include "ElementalShader.h"
#include "ElementalSnapshot.h"
#include "ObjectHandle.h"

namespace Elemental
{
class Mode : public Node
{
public:
    enum { kNumLevels = 3 };

    static void RegisterClass();                                       // also makes the list of all shaders
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Mode(ClassData* classData);
    virtual ~Mode();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // The one for things that are near.
    Shader* GetFirstShader();                                       // 0x00560700
    Shader* ChooseShader(Snapshot* snapshot, ParameterScope* scope);   // 0x00560770

    static NodeClassData* s_class;                                     // 0x01279b08

    // A shader and how far away it is used.
    struct Choice
    {
        Choice() {}
        Choice& operator=(const Choice& other)
        {
            m_shader = other.m_shader;
            m_distance = other.m_distance;
            return *this;
        }

        ObjectHandle<Shader> m_shader;                                 // +0x00
        float                   m_distance;                            // +0x04
    };

    Array<Choice> m_choices[kNumLevels];                               // +0x0c  for each quality of the picture, sorted by distance
    // INLINE: 00576390 ?DrawsDepth@Mode@Elemental@@QBE_NXZ
    bool DrawsDepth() const { return m_drawsDepth; }
    // Whether the mode casts shadows with the present quality of the picture.
    // INLINE: 005763a0 ?CastsShadowNow@Mode@Elemental@@QBE_NXZ
    bool CastsShadowNow() const { return m_castsShadow && !g_shaderDetail && g_numShadowPictures; }

    int           m_number;                                            // +0x24  its number in the Style
    bool          m_drawsDepth;                                        // +0x28  this name and the next are guesses
    bool          m_castsShadow;                                       // +0x29
};
}
// INSTANTIATE: template class Array<Elemental::Mode::Choice>;
// INLINE: 005602d0 ??0?$Array@UChoice@Mode@Elemental@@@@QAE@XZ
// INLINE: 005602e0 ??1?$Array@UChoice@Mode@Elemental@@@@QAE@XZ
// INLINE: 00560ad0 ??4Choice@Mode@Elemental@@QAEAAU012@ABU012@@Z
// INLINE: 00560af0 ?SetSize@?$Array@UChoice@Mode@Elemental@@@@QAEXH@Z
// INLINE: 005610c0 ?Resize@?$Array@UChoice@Mode@Elemental@@@@QAEXH@Z
// INLINE: 00561190 ?Assign@?$Array@UChoice@Mode@Elemental@@@@QAEXPBUChoice@Mode@Elemental@@H@Z
// INLINE: 00561700 ?CopyFrom@?$Array@UChoice@Mode@Elemental@@@@QAEXPBV1@@Z
// INLINE: 00561a60 ??4?$Array@UChoice@Mode@Elemental@@@@QAEAAV0@ABV0@@Z
