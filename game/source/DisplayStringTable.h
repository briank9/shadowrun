// One file with texts that the player sees.
#pragma once

#include "Array.h"
#include "Node.h"

namespace Connect
{
class DisplayStringTable : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DisplayStringTable(ClassData* classData);
    virtual ~DisplayStringTable();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Whether the text is one of this table.
    bool Contains(const wchar_t* text) const;
    const wchar_t* GetText(int number) const;

    static NodeClassData* s_class;                                     // 0x01277b2c

private:
    Array<int> m_places;                                               // +0x0c  where each text begins
    wchar_t*   m_text;                                                 // +0x14
    int        m_length;                                               // +0x18
};
}
