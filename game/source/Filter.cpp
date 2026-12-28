// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Filter.cpp - the name is ours, the exe does not give the original one away.
// The base classes of the filters. The functions are at 0x0050ce40-0x0050e279 in the exe.
// Not here: an empty function (0x0050ce60).
#include "Filter.h"
#include "ErrorList.h"
#include "Stream.h"

bool FormatNumber(SharedWString& out, int value);                      // 0x00488ab0  the name is ours

namespace Adept
{
NodeClassData* Filter::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f20884
static const unsigned short s_filterOfVersions[] = { 0 };              // 0x00f20888

// FUNCTION: 0050ce40 ?UnregisterClass@Filter@Adept@@SAXXZ
void Filter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the description of a value: no number yet (0xffff) and the kind 0.
// FUNCTION: 0050ce70 ??0Filter@Adept@@QAE@PAVClassData@@@Z
Filter::Filter(ClassData* classData) : Node(classData)
{
    m_size = 0;
    m_unknown0C = -1;
}

// FUNCTION: 0050d1a0 ?RegisterClass@Filter@Adept@@SAXXZ
void Filter::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Filter", Node::s_class, kClassGroupAdept, 59, 0, s_versions, 0);
}

// Loads a filter with the numbers of its source and its place.
// FUNCTION: 0050d2a0 ?Load@Filter@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Filter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        stream->ReadBytes(&m_size, 2)->ReadBytes(&m_unknown0C, 2);
}

// Saves a filter with the numbers of its source and its place.
// FUNCTION: 0050d300 ?Save@Filter@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Filter::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
        stream->WriteBytes(&m_size, 2)->WriteBytes(&m_unknown0C, 2);
}

static __forceinline void AddMissingSource(const FilterContext* context, const wchar_t* format, int source)
{
    SharedWString number;
    FormatNumber(number, source);
    AddError(context->m_errors, format, number.GetText());
}

// Finds the value of an object or element that a filter uses as its source, and reports an error when it is missing.
// FUNCTION: 0050d340 ?ResolveSource@Filter@Adept@@SAHHPBUFilterContext@2@@Z
int Filter::ResolveSource(int source, const FilterContext* context)
{
    int result = source;
    switch ((source >> 10) & 3)
    {
    case 1:
    {
        EntityProperty* property = context->m_entityClass->FindProperty(source);
        if (!property)
            AddMissingSource(context, L"Cannot find source '%s' in this entity", source);
        else
            result = EntityProperty::Pack(property->GetType(), property->GetPlace(), source);
        break;
    }
    case 3:
        AddMissingSource(context, L"Cannot find source '%s' in this element", source);
        break;
    }
    return result;
}

template <> NodeClassData* FilterOf<float>::s_class;                    // 0x01278ccc
// FUNCTION: 0050d480 ?RegisterClass@?$FilterOf@M@Adept@@SAXXZ
template <> void FilterOf<float>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<scalar>", Filter::s_class, kClassGroupAdept, 61, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<int>::s_class;                      // 0x01278cd0
// FUNCTION: 0050d580 ?RegisterClass@?$FilterOf@H@Adept@@SAXXZ
template <> void FilterOf<int>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<int>", Filter::s_class, kClassGroupAdept, 62, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<bool>::s_class;                     // 0x01278cd4
// FUNCTION: 0050d680 ?RegisterClass@?$FilterOf@_N@Adept@@SAXXZ
template <> void FilterOf<bool>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<bool>", Filter::s_class, kClassGroupAdept, 63, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<LinearMatrix>::s_class;             // 0x01278cd8
// FUNCTION: 0050d780 ?RegisterClass@?$FilterOf@ULinearMatrix@Adept@@@Adept@@SAXXZ
template <> void FilterOf<LinearMatrix>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<LinearMatrix>", Filter::s_class, kClassGroupAdept, 64, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<AffineMatrix>::s_class;             // 0x01278cdc
// FUNCTION: 0050d880 ?RegisterClass@?$FilterOf@UAffineMatrix@Adept@@@Adept@@SAXXZ
template <> void FilterOf<AffineMatrix>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<AffineMatrix>", Filter::s_class, kClassGroupAdept, 65, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<Matrix>::s_class;                   // 0x01278ce0
// FUNCTION: 0050d980 ?RegisterClass@?$FilterOf@UMatrix@Adept@@@Adept@@SAXXZ
template <> void FilterOf<Matrix>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<Matrix>", Filter::s_class, kClassGroupAdept, 66, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<Vec3>::s_class;                     // 0x01278ce4
// FUNCTION: 0050da80 ?RegisterClass@?$FilterOf@UVec3@@@Adept@@SAXXZ
template <> void FilterOf<Vec3>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<Vector>", Filter::s_class, kClassGroupAdept, 67, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<Vector2>::s_class;                  // 0x01278ce8
// FUNCTION: 0050db80 ?RegisterClass@?$FilterOf@UVector2@Adept@@@Adept@@SAXXZ
template <> void FilterOf<Vector2>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<Vector2>", Filter::s_class, kClassGroupAdept, 68, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<Vec4>::s_class;                  // 0x01278cec
// FUNCTION: 0050dc80 ?RegisterClass@?$FilterOf@UVec4@@@Adept@@SAXXZ
template <> void FilterOf<Vec4>::RegisterClass()
{
    // The name shows that Vec4 is called Vector4 in the original.
    s_class = new NodeClassData(L"Adept::FilterOf<Vector4>", Filter::s_class, kClassGroupAdept, 69, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<Motion>::s_class;                   // 0x01278cf0
// FUNCTION: 0050dd80 ?RegisterClass@?$FilterOf@UMotion@Adept@@@Adept@@SAXXZ
template <> void FilterOf<Motion>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<Motion>", Filter::s_class, kClassGroupAdept, 70, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<Rotation>::s_class;                 // 0x01278cf4
// FUNCTION: 0050de80 ?RegisterClass@?$FilterOf@URotation@Adept@@@Adept@@SAXXZ
template <> void FilterOf<Rotation>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<Rotation>", Filter::s_class, kClassGroupAdept, 71, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<UnitQuaternion>::s_class;           // 0x01278cf8
// FUNCTION: 0050df80 ?RegisterClass@?$FilterOf@UUnitQuaternion@Adept@@@Adept@@SAXXZ
template <> void FilterOf<UnitQuaternion>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<UnitQuaternion>", Filter::s_class, kClassGroupAdept, 72, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<RGBAColor>::s_class;                // 0x01278cfc
// FUNCTION: 0050e080 ?RegisterClass@?$FilterOf@URGBAColor@Adept@@@Adept@@SAXXZ
template <> void FilterOf<RGBAColor>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<RGBAColor>", Filter::s_class, kClassGroupAdept, 73, 0, s_filterOfVersions, 0);
}

template <> NodeClassData* FilterOf<HookOf<BaseTexture*>>::s_class;                // 0x01278d00
// FUNCTION: 0050e180 ?RegisterClass@?$FilterOf@V?$HookOf@PAVBaseTexture@@@@@Adept@@SAXXZ
template <> void FilterOf<HookOf<BaseTexture*>>::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FilterOf<HookOf<BaseTexture*>>", Filter::s_class, kClassGroupAdept, 75, 0, s_filterOfVersions, 0);
}

}

// INLINE: 0050cea0 ??0?$FilterOf@M@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cec0 ??0?$FilterOf@H@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cee0 ??0?$FilterOf@_N@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cf00 ??0?$FilterOf@ULinearMatrix@Adept@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cf20 ??0?$FilterOf@UAffineMatrix@Adept@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cf40 ??0?$FilterOf@UMatrix@Adept@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cf60 ??0?$FilterOf@UVec3@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cf80 ??0?$FilterOf@UVector2@Adept@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cfa0 ??0?$FilterOf@UVec4@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cfc0 ??0?$FilterOf@UMotion@Adept@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050cfe0 ??0?$FilterOf@URotation@Adept@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050d000 ??0?$FilterOf@UUnitQuaternion@Adept@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050d020 ??0?$FilterOf@URGBAColor@Adept@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050d040 ??0?$FilterOf@V?$HookOf@PAVBaseTexture@@@@@Adept@@QAE@PAVClassData@@@Z
// INLINE: 0050d060 ?GetAlignment@?$FilterOf@M@Adept@@SAHXZ
// INLINE: 0050d070 ?GetAlignment@?$FilterOf@H@Adept@@SAHXZ
// INLINE: 0050d080 ?GetAlignment@?$FilterOf@_N@Adept@@SAHXZ
// INLINE: 0050d090 ?GetAlignment@?$FilterOf@ULinearMatrix@Adept@@@Adept@@SAHXZ
// INLINE: 0050d0a0 ?GetAlignment@?$FilterOf@UAffineMatrix@Adept@@@Adept@@SAHXZ
// INLINE: 0050d0b0 ?GetAlignment@?$FilterOf@UMatrix@Adept@@@Adept@@SAHXZ
// INLINE: 0050d0c0 ?GetAlignment@?$FilterOf@UVec3@@@Adept@@SAHXZ
// INLINE: 0050d0d0 ?GetAlignment@?$FilterOf@UVector2@Adept@@@Adept@@SAHXZ
// INLINE: 0050d0e0 ?GetAlignment@?$FilterOf@UVec4@@@Adept@@SAHXZ
// INLINE: 0050d0f0 ?GetAlignment@?$FilterOf@UMotion@Adept@@@Adept@@SAHXZ
// INLINE: 0050d100 ?GetAlignment@?$FilterOf@URotation@Adept@@@Adept@@SAHXZ
// INLINE: 0050d110 ?GetAlignment@?$FilterOf@UUnitQuaternion@Adept@@@Adept@@SAHXZ
// INLINE: 0050d120 ?GetAlignment@?$FilterOf@URGBAColor@Adept@@@Adept@@SAHXZ
// INLINE: 0050d130 ?GetAlignment@?$FilterOf@V?$HookOf@PAVBaseTexture@@@@@Adept@@SAHXZ
// INSTANTIATE: template class Adept::FilterOf<float>;
// INSTANTIATE: template class Adept::FilterOf<int>;
// INSTANTIATE: template class Adept::FilterOf<bool>;
// INSTANTIATE: template class Adept::FilterOf<Adept::LinearMatrix>;
// INSTANTIATE: template class Adept::FilterOf<Adept::AffineMatrix>;
// INSTANTIATE: template class Adept::FilterOf<Adept::Matrix>;
// INSTANTIATE: template class Adept::FilterOf<Vec3>;
// INSTANTIATE: template class Adept::FilterOf<Adept::Vector2>;
// INSTANTIATE: template class Adept::FilterOf<Vec4>;
// INSTANTIATE: template class Adept::FilterOf<Adept::Motion>;
// INSTANTIATE: template class Adept::FilterOf<Adept::Rotation>;
// INSTANTIATE: template class Adept::FilterOf<Adept::UnitQuaternion>;
// INSTANTIATE: template class Adept::FilterOf<Adept::RGBAColor>;
// INSTANTIATE: template class Adept::FilterOf<HookOf<BaseTexture*>>;
