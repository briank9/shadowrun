// Filters: rules that look at a value of an object or deliver one. The names of the classes come from the exe.
#pragma once

#include "AdeptClassData.h"
#include "GameMath.h"
#include "Node.h"
#include "Vec4.h"

class BaseTexture;
template <class T> class HookOf { T m_value; };

namespace Adept
{
// The kinds of values. The exe gives their names away; here only their size and their alignment are known.
struct __declspec(align(16)) LinearMatrix   { float m_values[12]; };
struct __declspec(align(16)) AffineMatrix   { float m_values[12]; };
struct __declspec(align(16)) Matrix         { float m_values[16]; };
struct                       Vector2        { float x, y; };
struct                       Motion         { float m_values[6]; };
struct                       Rotation       { float m_values[3]; };
struct __declspec(align(16)) UnitQuaternion { float x, y, z, w; };
struct __declspec(align(16)) RGBAColor      { float r, g, b, a; };

// What a class looks into while it loads its filters.
struct FilterContext
{
    char             m_unknown00[8];                                   // +0x00
    ErrorList*       m_errors;                                         // +0x08
    char             m_unknown0C[8];                                   // +0x0c
    EntityClassData* m_entityClass;                                    // +0x14
};

// The exe has no vtable of this class and of FilterOf: their constructors do not set one.
class __declspec(novtable) Filter : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Filter(ClassData* classData);
    virtual ~Filter() {}                                               // 0x0050ce90, missing in the list of functions
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // A source is the number of a value. When it belongs to the object, the place and the type of the value are put to it.
    static int ResolveSource(int source, const FilterContext* context);

    static NodeClassData* s_class;                                     // 0x012792c4

protected:
    short          m_unknown0C;                                        // +0x0c  -1: none
    unsigned short m_size;                                             // +0x0e  of the value in bytes
};

// A filter that delivers a value of the given type.
template <class T>
class __declspec(novtable) FilterOf : public Filter
{
public:
    static void RegisterClass();

    static void UnregisterClass()
    {
        delete s_class;
        s_class = 0;
    }

    FilterOf(ClassData* classData) : Filter(classData) { m_size = sizeof(T); }
    static int GetAlignment() { return __alignof(T); }

    static NodeClassData* s_class;
};
}
