// Lets characters that play the same animation move a little differently each time.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "FloatRange.h"
#include "Node.h"
#include "ObjectHandle.h"

// INSTANTIATE: template class Array<ObjectHandle<sr::MotionVariantData> >;
// INLINE: 008cd010 ??0?$Array@V?$ObjectHandle@VMotionVariantData@sr@@@@@@QAE@XZ
// INLINE: 008cd020 ??1?$Array@V?$ObjectHandle@VMotionVariantData@sr@@@@@@QAE@XZ
// INLINE: 008cd060 ??0?$ObjectHandle@VMotionVariantData@sr@@@@QAE@XZ
// INLINE: 008cd2d0 ?Resize@?$Array@V?$ObjectHandle@VMotionVariantData@sr@@@@@@QAEXH@Z
namespace sr
{
// The limits for one part of the movement and the numbers picked from them. The names of the members are not known.
class MotionVariantData : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MotionVariantData(ClassData* classData);
    virtual ~MotionVariantData();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void Randomize();

    static NodeClassData* s_class;                                     // 0x01959ea0

private:
    FloatRange m_limits[6];                                            // +0x0c
    float      m_values[6];                                            // +0x3c
};

class MotionVariant : public Node
{
public:
    enum { kNumParts = 8 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MotionVariant(ClassData* classData);
    virtual ~MotionVariant();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void Randomize();

    static NodeClassData* s_class;                                     // 0x01959e9c

private:
    FloatRange                             m_limits1;                  // +0x0c
    FloatRange                             m_limits2;                  // +0x14
    Array<ObjectHandle<MotionVariantData> > m_parts;                   // +0x1c  the first one is not used
    float                                  m_value1;                   // +0x24
    float                                  m_value2;                   // +0x28
};
}
