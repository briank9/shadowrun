// The names that bots can have. The class name is that of the exe, all others are ours.
#pragma once

#include "GameMemory.h"
#include "Array.h"
#include "ClassData.h"
#include "DisplayString.h"
#include "GaiaHeap.h"
#include "Node.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include <vector>

namespace gaia
{
class botNameTable : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    botNameTable(ClassData* classData);
    virtual ~botNameTable();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void Add(const wchar_t* name);
    // All names can be taken again.
    void FreeAll();
    const wchar_t* TakeRandomName();
    // 0 when the table does not have it. When it is taken, the next free one.
    const wchar_t* TakeName(const SharedWString& name);

    static NodeClassData* s_class;                                     // 0x01279c48

private:
    // -1 when there is no such name.
    int Find(const wchar_t* name);
    bool IsPlayerName(const wchar_t* name);
    const wchar_t* TakeFreeName(int first);
    int GetNumNames() const { return m_names.size(); }

    Array<ResourceId>                                       m_textFiles;   // +0x0c  one for each language
    Array<DisplayString>                                    m_texts;       // +0x14
    std::vector<bool, GaiaAllocator<bool> >                 m_isTaken;     // +0x1c
    std::vector<SharedWString, HeapAllocator<SharedWString> > m_names;     // +0x30
};
}
