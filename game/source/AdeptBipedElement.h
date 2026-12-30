// What is drawn of a character. Only the declaration: the file of the class is not built yet.
#pragma once

#include "AdeptJointElement.h"
#include "NodeReference.h"
#include "PersonDescription.h"

namespace Adept
{
class BipedElement : public RootJointElement
{
public:
    BipedElement(ClassData* classData);                                // 0x005131c0
    virtual ~BipedElement();                                           // 0x00512e30
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005127e0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00512230
    virtual void AddChild(Elemental::Child* child);                    // 0x00518a80
    virtual void RemoveChild(Elemental::Child* child);                 // 0x00518100
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00512970

    // Another resource for his body; the one in use is given up.
    // INLINE: 007b16d0 ?SetUnknown280@BipedElement@Adept@@QAEXABUResourceId@@@Z
    void SetUnknown280(const ResourceId& id)
    {
        if (m_unknown280 != id)
        {
            m_unknown280 = id;
            m_unknown288.Clear();
        }
    }
    // Pictures that take the place of those of the model; the number says which one.
    void SetTextures(const sr::PersonDescription::ResourceTable& table);   // 0x00512ef0
    void SetTexture(int number, const ResourceId& id);                 // 0x00513010

    static NodeClassData* s_class;                                     // 0x0127932c

private:
    ResourceId                         m_unknown280;                   // +0x280
    InlineNodeReference<Node>          m_unknown288;                   // +0x288
    float                              m_unknown28C[2];                // +0x28c
    Array<ResourceId>                  m_textures;                     // +0x294  in place of those of the model
    int                                m_unknown29C[2];                // +0x29c
    Array<InlineNodeReference<Node> >  m_loadedTextures;               // +0x2a4  the name is a guess
    Array<int>                         m_textureNumbers;               // +0x2ac
};
}
