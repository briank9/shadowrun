// The areas of a mission that stand in a file of their own.
#pragma once

#include "AreaOfOperation.h"
#include "GaiaHeap.h"
#include "ObjectHandle.h"

namespace gaia
{
class AreaOpFile : public Node
{
public:
    typedef std::vector<ObjectHandle<AreaOfOperation>, GaiaAllocator<ObjectHandle<AreaOfOperation> > > Areas;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    AreaOpFile(ClassData* classData);
    virtual ~AreaOpFile();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    Areas& GetAreas() { return m_areas; }

    static NodeClassData* s_class;                                     // 0x01279cb8

private:
    Areas m_areas;                                                     // +0x0c
};
}
