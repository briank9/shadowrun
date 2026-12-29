// The files that the menus of Windows use. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "ClassData.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "SharedString.h"

namespace sr
{
class XUIResource : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    explicit XUIResource(ClassData* classData);
    virtual ~XUIResource();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x0195a204

private:
    typedef std::vector<SharedString, HeapAllocator<SharedString> > Names;

    static void* Create(HandlePool pool);
    void SaveNames(const Names& names, IO::Stream* stream);
    void LoadNames(Names& names, IO::Stream* stream);

    Names m_names;                                                     // +0x0c
    Names m_unknown1C;                                                 // +0x1c  from here on in files of version 1
    Names m_unknown2C;                                                 // +0x2c
    Names m_unknown3C;                                                 // +0x3c
    Names m_unknown4C;                                                 // +0x4c
    Names m_unknown5C;                                                 // +0x5c
    Names m_unknown6C;                                                 // +0x6c
    Names m_unknown7C;                                                 // +0x7c
    Names m_unknown8C;                                                 // +0x8c
};
}
