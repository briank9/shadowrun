// What a character looks like: his resources and the size of his body.
#pragma once

#include "ArrayList.h"
#include "ClassData.h"
#include "GameMath.h"
#include "Node.h"
#include "ResourceId.h"
#include "WaitingRequests.h"

// INSTANTIATE: template class ArrayList<ResourceId>;
// INLINE: 008c8390 ??0?$ArrayList@UResourceId@@@@QAE@XZ
// INLINE: 008c82d0 ??1?$ArrayList@UResourceId@@@@QAE@XZ
namespace sr
{
// The names of the members are not known.
class PersonDescription : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    PersonDescription(ClassData* classData);
    virtual ~PersonDescription();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01959e84

private:
    // Resources and a number for each.
    class ResourceTable : public ArrayList<ResourceId>
    {
    public:
        // INLINE: 008c8600 ??0ResourceTable@PersonDescription@sr@@QAE@XZ
        ResourceTable() {}
        // INLINE: 008c8510 ??1ResourceTable@PersonDescription@sr@@QAE@XZ
        ~ResourceTable() {}

        void SetCount(int count);
        int& GetNumber(int i) { return m_numbers[i]; }

    private:
        Array<int> m_numbers;                                          // +0x10
    };

    ResourceId          m_unknown10;                                   // +0x10
    ResourceTable       m_table;                                       // +0x18
    Vec3                m_unknown30;                                   // +0x30
    Vec3                m_unknown3C;                                   // +0x3c
    IO::WaitingRequests m_requests;                                    // +0x48
};
}
