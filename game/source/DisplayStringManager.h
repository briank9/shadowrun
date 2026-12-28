// Loads the texts that the player sees and forgets them when nobody uses them any more.
#pragma once

#include "HeapAllocator.h"                                             // has to come before <map>, it switches the checked iterators off
#include <map>
#include "DisplayStringTable.h"
#include "ResourceId.h"

class DisplayString;

namespace Adept
{
class DisplayStringManager : public Node
{
public:
    // A table that is in memory, and how many texts of it are in use.
    struct LoadedTable
    {
        LoadedTable() : m_useCount(0) {}
        LoadedTable& operator=(const ObjectHandle<Connect::DisplayStringTable>& table)
        {
            m_table = table;
            m_useCount = 0;
            return *this;
        }

        ObjectHandle<Connect::DisplayStringTable> m_table;             // +0x00
        int                                       m_useCount;          // +0x04
    };
    typedef std::map<ResourceId, LoadedTable, std::less<ResourceId>, HeapAllocator<std::pair<const ResourceId, LoadedTable> > > TableMap;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DisplayStringManager(ClassData* classData);
    virtual ~DisplayStringManager();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Finds the text with the number in the language of the game. Reads the file when it is not in memory.
    void Load(const Array<ResourceId>& table, int number, DisplayString* text);
    void Load(ResourceId table, int number, DisplayString* text);
    void Unload(DisplayString* text);

    static NodeClassData* s_class;                                     // 0x01277c30

private:
    TableMap m_tables;                                                 // +0x0c
    bool     m_isOn;                                                   // +0x18  the name is a guess
};
}
extern Adept::DisplayStringManager* g_displayStringManager;            // 0x01277c2c
extern unsigned char g_language;                                       // 0x01268cf8  which file of a table to take
