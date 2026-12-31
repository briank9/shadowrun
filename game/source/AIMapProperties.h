// The settings of the AI map of a level.
#pragma once

#include "Array.h"
#include "Node.h"

namespace Adept
{
// Number 156, version 4.
class AI_MapProperties : public Node
{
public:
    AI_MapProperties(ClassData* classData);                            // 0x005203e0
    virtual ~AI_MapProperties();                                       // 0x00520410
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00520440
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00520690

    static void RegisterClass();                                       // 0x00520780
    static void UnregisterClass();                                     // 0x005203b0
    static void* Create(HandlePool pool);                              // 0x00520700

    static NodeClassData* s_class;                                     // 0x012793e4

private:
    // Two numbers; what they mean is not known.
    struct Entry
    {
        Entry() : m_first(0.0f), m_second(0.0f) {}

        float m_first;
        float m_second;
    };

    Array<Entry> m_entries;                                            // +0x0c
};
}
