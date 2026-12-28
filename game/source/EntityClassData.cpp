// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EntityClassData.cpp - the name is ours, the exe does not give the original one away.
// What the game knows about a class of game objects at run time. The functions are at 0x0052f030-0x0052f270 in the exe.
// Not here: an empty function that nobody calls at 0x0052f020 and copies of the functions of Array at 0x0052f080-0x0052f0f0.
#include "AdeptClassData.h"
#include "Entity.h"

namespace Adept
{
// Finds the description of a value by its number in a class or in the classes it is derived from.
// FUNCTION: 0052f030 ?FindProperty@EntityClassData@Adept@@QAEPAVEntityProperty@2@H@Z
EntityProperty* EntityClassData::FindProperty(int number)
{
    for (EntityClassData* classData = this; Entity::s_class->GetBaseClass() != classData; classData = (EntityClassData*)classData->GetBaseClass())
    {
        EntityProperty* property = classData->m_properties.Find(number);
        if (property)
            return property;
    }
    return 0;
}

// Creates the record that describes a class of objects.
// FUNCTION: 0052f170 ??0EntityClassData@Adept@@QAE@ABVSharedWString@@PAVReceiverClassData@1@HHHPBGHPBUMessageEntry@31@P6APAVEntity@1@W4HandlePool@@@ZP6APAV51@UHandleIndex@@@Z@Z
EntityClassData::EntityClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version,
                                 const unsigned short* versions, int numMessages, const MessageEntry* messages, CreateFunction create,
                                 CreateAtFunction createAt)
    : ComponentClassData(name, baseClass, group, number, version, versions, numMessages, messages, (NodeClassData::CreateFunction)create)
{
    m_createAt = createAt;
}

// Destroys the class data of an entity with its array of components.
// FUNCTION: 0052f1d0 ??1EntityClassData@Adept@@UAE@XZ
// FUNCTION: 0052f250 ??_GEntityClassData@Adept@@UAEPAXI@Z
EntityClassData::~EntityClassData() {}
}
