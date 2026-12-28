// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FilterSet.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0050e290-0x0050e8ac in the exe.
// Not here: an empty function (0x0050e2b0).
#include "FilterSet.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* FilterSet::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f20c3c

// FUNCTION: 0050e290 ?UnregisterClass@FilterSet@Adept@@SAXXZ
void FilterSet::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0050e3b0 ??0FilterSet@Adept@@QAE@PAVClassData@@@Z
FilterSet::FilterSet(ClassData* classData) : Node(classData) {}

// FUNCTION: 0050e3e0 ??1FilterSet@Adept@@UAE@XZ
// FUNCTION: 0050e640 ??_GFilterSet@Adept@@UAEPAXI@Z
FilterSet::~FilterSet()
{
    for (int i = 0; i < m_filters.GetSize(); ++i)
        m_filters[i].LookUp()->Release();
}

// FUNCTION: 0050e4b0 ?Save@FilterSet@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void FilterSet::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_filters.GetSize());
        for (int i = 0; i < m_filters.GetSize(); ++i)
            m_filters[i].LookUp()->SaveWithLength(stream, errors);
    }
}

// Creates an empty set of filters in the given heap.
// FUNCTION: 0050e600 ?Create@FilterSet@Adept@@SAPAXW4HandlePool@@@Z
void* FilterSet::Create(HandlePool pool) { return new (pool) FilterSet(s_class); }

// FUNCTION: 0050e670 ?Load@FilterSet@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void FilterSet::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int count;
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, count);
        m_filters.Resize(count);
        for (int i = 0; i < count; ++i)
        {
            Filter* filter = (Filter*)CreateFromStream(stream, errors, (HandlePool)4, Filter::s_class);
            m_filters[i] = filter;
        }
    }
}

// FUNCTION: 0050e7b0 ?RegisterClass@FilterSet@Adept@@SAXXZ
void FilterSet::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterSet", Node::s_class, kClassGroupAdept, 142, 0, s_versions, Create);
}
}

// INLINE: 0050e2c0 ??A?$Array@V?$ObjectHandle@VFilter@Adept@@@@@@QAEAAV?$ObjectHandle@VFilter@Adept@@@@H@Z
// INLINE: 0050e2d0 ?GetSize@?$Array@V?$ObjectHandle@VFilter@Adept@@@@@@QBEHXZ
// INLINE: 0050e2e0 ??0?$Array@V?$ObjectHandle@VFilter@Adept@@@@@@QAE@XZ
// INLINE: 0050e300 ??1?$Array@V?$ObjectHandle@VFilter@Adept@@@@@@QAE@XZ
// INLINE: 0050e320 ??4?$ObjectHandle@VFilter@Adept@@@@QAEAAV0@PBVFilter@Adept@@@Z
// INLINE: 0050e340 ?Get@?$ObjectHandle@VFilter@Adept@@@@QBEPAVFilter@Adept@@XZ
// INLINE: 0050e390 ??0?$ObjectHandle@VFilter@Adept@@@@QAE@XZ
// INLINE: 0050e550 ?Resize@?$Array@V?$ObjectHandle@VFilter@Adept@@@@@@QAEXH@Z
// INSTANTIATE: template class ObjectHandle<Adept::Filter>;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template class Array<ObjectHandle<Adept::Filter> >;
