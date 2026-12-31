// What is drawn of a character. The names of the class and its base come from the exe, those of the functions are ours.
#pragma once

#include "AdeptJointElement.h"
#include "ArrayList.h"
#include "NodeReference.h"
#include "PersonDescription.h"

namespace Elemental
{
class BaseTexture;
}

namespace Adept
{
class BipedElement : public RootJointElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x00513270

    BipedElement(ClassData* classData);                                // 0x005131c0
    virtual ~BipedElement();                                           // 0x00512e30
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005127e0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00512230
    virtual void CancelRequests();                                     // 0x00512240
    virtual void UpdatePlaces(unsigned what);                          // 0x00512570
    virtual Elemental::Bounds* GetBounds(int view);                    // 0x00512630
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00512970
    virtual Elemental::ParameterScope* NewMeshScope(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int unknown);   // 0x005128b0
    virtual void DrawExtraMeshes(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x00512500

    // Gives the element that he carries a parent.
    void CarryElement(RootJointElement* element);                      // 0x00512260
    void SetUnknown28C(float first, float second);                     // 0x00512280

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
    // Pictures with their numbers. Like PersonDescription::ResourceTable.
    class TextureTable : public ArrayList<NodeReference<Elemental::BaseTexture> >
    {
    public:
        TextureTable() {}                                              // 0x00512c10
        ~TextureTable() {}                                             // 0x00512df0

        void SetCount(int count);                                      // 0x00512c30
        int& GetNumber(int i) { return m_numbers[i]; }
        // -1 when there is none.
        int FindNumber(int number)
        {
            for (int i = 0; i < m_count; i++)
            {
                if (m_numbers[i] == number)
                    return i;
            }
            return -1;
        }

    private:
        Array<int> m_numbers;                                          // +0x10
    };

    ResourceId                       m_unknown280;                     // +0x280
    NodeReference<Elemental::Atom>   m_unknown288;                     // +0x288  its file; drawn with him
    float                            m_unknown28C[2];                  // +0x28c  the first is the weight of a blend shape
    Array<ResourceId>                m_textures;                       // +0x294  in place of those of the model
    TextureTable                     m_loadedTextures;                 // +0x29c  the name is a guess
};
}
