// One entry of the list of all modes of the game: the file of the mode and what the menus have to know about it.
#pragma once

#include "Node.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "SharedWString.h"

namespace Adept { class GameTypeMapReference; }

namespace sr
{
// The names of the members are guesses.
class srGameTypeMasterEntry : public Node
{
public:
    friend class ShellData;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srGameTypeMasterEntry(ClassData* classData);
    virtual ~srGameTypeMasterEntry();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void Set(ResourceId file, const Adept::GameTypeMapReference& reference);

    const ResourceId& GetFile() const { return m_file; }
    Adept::GameTypeMapReference* GetReference() const { return m_reference; }
    const SharedWString& GetName() const { return m_name; }
    void SetName(const wchar_t* name) { m_name = name; }

    static NodeClassData* s_class;                                     // 0x01959e40

private:
    ResourceId                   m_file;                               // +0x10
    Adept::GameTypeMapReference* m_reference;                          // +0x18
    SharedWString                m_name;                               // +0x1c  of the mode, sr::ShellData fills it in
};
}
