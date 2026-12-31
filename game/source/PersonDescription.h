// What a character looks like: his resources and the size of his body.
#pragma once

#include "ArrayList.h"
#include "ClassData.h"
#include "GameMath.h"
#include "Node.h"
#include "ResourceId.h"
#include "WaitingRequests.h"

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

    // Resources and a number for each.
    class ResourceTable : public ArrayList<ResourceId>
    {
    public:
        ResourceTable() {}
        ~ResourceTable() {}

        void SetCount(int count);
        int& GetNumber(int i) { return m_numbers[i]; }
        const int& GetNumber(int i) const { return m_numbers[i]; }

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
