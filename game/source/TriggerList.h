// The triggers in the script of a mission as one object of the file.
#pragma once

#include "Trigger.h"

namespace gaia
{
class TriggerList : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TriggerList(ClassData* classData);
    virtual ~TriggerList();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Hands all triggers over to another list.
    void MoveTo(ObjectList<Trigger>& triggers);                        // 0x005b6890

    static NodeClassData* s_class;                                     // 0x01279d70

private:
    ObjectList<Trigger> m_triggers;                                    // +0x0c
};
}

// INLINE: 005b4b80 ??$IsA@VTriggerList@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::TriggerList>() const;
