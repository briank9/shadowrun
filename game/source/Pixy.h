// The base class of the small objects that describe an effect: curves, functions of curves and colours. They have no handle, but a
// class known at run time, so that a file can hold any kind of them. The animations and the lights of the game use them, too.
#pragma once

#include "ClassData.h"
#include "SharedString.h"

class ErrorList;
struct ResourceId;
namespace IO { class Stream; }

// PixelStorm is the part of the engine for effects made of particles.
enum { kClassGroupPixelStorm = 11 };

namespace PixelStorm
{
class Pixy;
extern void* g_pixyHeap;                                               // 0x01941a28

// The class of a Pixy.
class PixyClassData : public ClassData
{
public:
    typedef Pixy* (*CreateFunction)();

    // create: 0 for a class that is only a base of others.
    // INLINE: 006abbd0 ??0PixyClassData@PixelStorm@@QAE@ABVSharedWString@@PAVClassData@@HHHPBGP6APAVPixy@1@XZ@Z
    PixyClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                  CreateFunction create)
        : ClassData(name, baseClass, group, number, version, versions)
    {
        m_create = create;
    }
    // INLINE: 006abc20 ??_GPixyClassData@PixelStorm@@UAEPAXI@Z
    virtual ~PixyClassData();
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    CreateFunction GetCreateFunction() const { return m_create; }

private:
    CreateFunction m_create;                                           // +0x20
};

// The exe has no vtable of this class: its constructor does not set one.
class __declspec(novtable) Pixy
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    // 0 when the file does not hold an object of the class or one derived from it; the reader then passes over it.
    static Pixy* CreateFromStream(IO::Stream* stream, ErrorList* errors, const ClassData* classData);
    static Pixy* CreateFromFile(const ResourceId& id, ErrorList* errors, const ClassData* classData);

    // INLINE: 006b15f0 ??2Pixy@PixelStorm@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_pixyHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    Pixy(ClassData* classData);
    virtual ~Pixy();
    Pixy& operator=(const Pixy&) { return *this; }                     // the class stays
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // After loading. No class of the exe does anything here.
    // INLINE: 006b1640 ?OnLoaded@Pixy@PixelStorm@@UAEXPAVErrorList@@@Z
    virtual void OnLoaded(ErrorList* errors) {}
    virtual void Release();
    // INLINE: 006b1650 ?Vf05@Pixy@PixelStorm@@UAEHXZ
    virtual int Vf05() { return 0; }
    // INLINE: 006b1660 ?Vf06@Pixy@PixelStorm@@UAEHXZ
    virtual int Vf06() { return 0; }
    // INLINE: 006b1670 ?Vf07@Pixy@PixelStorm@@UAEXH@Z
    virtual void Vf07(int unknown) {}
    // INLINE: 006b1680 ?Vf08@Pixy@PixelStorm@@UAEXH@Z
    virtual void Vf08(int unknown) {}
    // The names of these two are guesses.
    // INLINE: 006b1b00 ?GetText@Pixy@PixelStorm@@UAE?AVSharedString@@XZ
    virtual SharedString GetText() { return "<empty>"; }
    virtual int SetText(SharedString text);                            // 0x006b1b30  returns 0; an inline one, but it does not match yet

    // The same as Save with the length of the data behind the number of the class, so that a reader can pass over it.
    void SaveWithLength(IO::Stream* stream, ErrorList* errors);
    // INLINE: 006abc50 ?IsA@Pixy@PixelStorm@@QBE_NPBVClassData@@@Z
    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    // INLINE: 006abc60 ?GetClassName@Pixy@PixelStorm@@QBEABVSharedWString@@XZ
    const SharedWString& GetClassName() const { return m_class->GetName(); }
    // INLINE: 006abbc0 ?GetClass@Pixy@PixelStorm@@QBEPAVClassData@@XZ
    ClassData* GetClass() const { return m_class; }

    static PixyClassData* s_class;                                     // 0x01941a20

private:
    ClassData* m_class;                                                // +0x04
};
}
