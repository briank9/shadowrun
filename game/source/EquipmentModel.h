// The settings of a magic or a tech: what both have in common.
#pragma once

#include "SrComponentModel.h"
#include "SharedWString.h"

namespace sr
{
// What the two are for is not known.
struct NumberedText
{
    // INLINE: 007e4b90 ??0NumberedText@sr@@QAE@XZ
    NumberedText() {}
    // INLINE: 007e4b60 ??1NumberedText@sr@@QAE@XZ
    ~NumberedText() {}

    int           m_number;                                            // +0x00
    SharedWString m_text;                                              // +0x04
};

// The game registers it under the name sr::Equipment::Model.
class EquipmentModel : public ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    EquipmentModel(ClassData* classData);
    virtual ~EquipmentModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007e49b0 ?GetNumber@EquipmentModel@sr@@UAEHXZ
    virtual int GetNumber() { return -1; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957cb8

protected:
    NumberedText m_unknown58;                                          // +0x58
    int m_unknown60;                                                   // +0x60
    int m_unknown64;                                                   // +0x64
    int m_unknown68;                                                   // +0x68
    int m_unknown6C;                                                   // +0x6c
    int m_unknown70;                                                   // +0x70
    DisplayString m_description;                                       // +0x74  the name is a guess
};
}
