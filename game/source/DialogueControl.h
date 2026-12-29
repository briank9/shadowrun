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

    int GetEntryCount() const;                                         // 0x008a4820

    static NodeClassData* s_class;                                     // 0x01959dfc

    Entries           m_entries;                                       // +0x0c
    Array<ResourceId> m_textTables;                                    // +0x1c  one file for each language
    DisplayString     m_countText0;                                    // +0x24
    DisplayString     m_countText1;                                    // +0x28
    DisplayString     m_countText2;                                    // +0x2c
    DisplayString     m_countText3;                                    // +0x30
    DisplayString     m_countText4;                                    // +0x34
    DisplayString     m_countText5;                                    // +0x38
    DisplayString     m_countText6;                                    // +0x3c
    DisplayString     m_countText7;                                    // +0x40
    DisplayString     m_countText8;                                    // +0x44
    DisplayString     m_countText9;                                    // +0x48
    DisplayString     m_countText10;                                   // +0x4c
    DisplayString     m_countTextMany;                                 // +0x50
    DisplayString     m_raceSingular1;                                 // +0x54
    DisplayString     m_raceSingular3;                                 // +0x58
    DisplayString     m_raceSingular4;                                 // +0x5c
    DisplayString     m_raceSingular2;                                 // +0x60
    DisplayString     m_raceSingular5;                                 // +0x64
    DisplayString     m_raceSingular6;                                 // +0x68
    DisplayString     m_racePlural1;                                   // +0x6c
    DisplayString     m_racePlural3;                                   // +0x70
    DisplayString     m_racePlural4;                                   // +0x74
    DisplayString     m_racePlural2;                                   // +0x78
    DisplayString     m_racePlural5;                                   // +0x7c
    DisplayString     m_racePlural6;                                   // +0x80
    DisplayString     m_unknown84;                                     // +0x84
    DisplayString     m_unknown88;                                     // +0x88
    DisplayString     m_unknown8C;                                     // +0x8c
    DisplayString     m_unknown90;                                     // +0x90

private:
    static void* Create(HandlePool pool);
};
}
