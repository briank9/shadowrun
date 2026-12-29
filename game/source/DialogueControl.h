// A table of rules for all kinds of spoken lines, together with display texts.
#pragma once

#include <vector>
#include "Array.h"
#include "ClassData.h"
#include "DisplayString.h"
#include "Node.h"
#include "ResourceId.h"

namespace sr
{
class DialogueControlEntry;

class DialogueControl : public Node
{
public:
    typedef std::vector<DialogueControlEntry*> Entries;

    static void RegisterClass();
    static void UnregisterClass();

    DialogueControl(ClassData* classData);
    virtual ~DialogueControl();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01959dfc

    Entries           m_entries;                                       // +0x0c
    Array<ResourceId> m_textTables;                                    // +0x1c  one file for each language
    DisplayString     m_unknown24;                                     // +0x24
    DisplayString     m_unknown28;                                     // +0x28
    DisplayString     m_unknown2C;                                     // +0x2c
    DisplayString     m_unknown30;                                     // +0x30
    DisplayString     m_unknown34;                                     // +0x34
    DisplayString     m_unknown38;                                     // +0x38
    DisplayString     m_unknown3C;                                     // +0x3c
    DisplayString     m_unknown40;                                     // +0x40
    DisplayString     m_unknown44;                                     // +0x44
    DisplayString     m_unknown48;                                     // +0x48
    DisplayString     m_unknown4C;                                     // +0x4c
    DisplayString     m_unknown50;                                     // +0x50
    DisplayString     m_unknown54;                                     // +0x54
    DisplayString     m_unknown58;                                     // +0x58
    DisplayString     m_unknown5C;                                     // +0x5c
    DisplayString     m_unknown60;                                     // +0x60
    DisplayString     m_unknown64;                                     // +0x64
    DisplayString     m_unknown68;                                     // +0x68
    DisplayString     m_unknown6C;                                     // +0x6c
    DisplayString     m_unknown70;                                     // +0x70
    DisplayString     m_unknown74;                                     // +0x74
    DisplayString     m_unknown78;                                     // +0x78
    DisplayString     m_unknown7C;                                     // +0x7c
    DisplayString     m_unknown80;                                     // +0x80
    DisplayString     m_unknown84;                                     // +0x84
    DisplayString     m_unknown88;                                     // +0x88
    DisplayString     m_unknown8C;                                     // +0x8c
    DisplayString     m_unknown90;                                     // +0x90

private:
    static void* Create(HandlePool pool);
};
}
