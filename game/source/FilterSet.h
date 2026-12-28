// A list of filters that an object is checked against.
#pragma once

#include "Array.h"
#include "Filter.h"

namespace Adept
{
class FilterSet : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    FilterSet(ClassData* classData);
    virtual ~FilterSet();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x012792c8

private:
    Array<ObjectHandle<Filter> > m_filters;                            // +0x0c
};
}
