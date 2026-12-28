// The base class of small objects that are stored inside others: they have a class known at run time, but no handle.
#pragma once

#include "ClassData.h"
#include "ResourceId.h"
#include "SharedString.h"

class ErrorList;
namespace IO { class Stream; }
class NodeLite;

extern void* g_nodeLiteHeap;                                           // 0x01277b28

// The class data of these objects. The full name is Connect::NodeLiteClassData.
class NodeLiteClassData : public ClassData
{
public:
    typedef NodeLite* (*CreateFunction)();

    NodeLiteClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                      const unsigned short* versions, CreateFunction create)
        : ClassData(name, baseClass, group, number, version, versions)
    {
        m_create = create;
    }
    // INLINE: 004a1400 ??_GNodeLiteClassData@@UAEPAXI@Z
    virtual ~NodeLiteClassData();                                      // 0x004be210

    CreateFunction GetCreateFunction() const { return m_create; }

private:
    CreateFunction m_create;                                           // +0x20
};

enum { kClassGroupNodeLite = 4, kClassGroupAnimation = 12 };

// The full name is Connect::NodeLite. The exe has no vtable of this class: its constructor does not set one.
class __declspec(novtable) NodeLite
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    // INLINE: 004a13b0 ??2NodeLite@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_nodeLiteHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    NodeLite(ClassData* classData);
    virtual ~NodeLite();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    // Writes the number of the class and leaves room for the length of the data.
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Runs after the object was loaded from a file.
    // INLINE: 004a1290 ?FinishLoading@NodeLite@@UAEXPAVErrorList@@@Z
    virtual void FinishLoading(ErrorList* errors) {}
    virtual void Release();
    // INLINE: 004a12a0 ?Vf05@NodeLite@@UAEHXZ
    virtual int Vf05() { return 0; }
    // INLINE: 004a12b0 ?Vf06@NodeLite@@UAEHXZ
    virtual int Vf06() { return 0; }
    // INLINE: 004a12c0 ?Vf07@NodeLite@@UAEXH@Z
    virtual void Vf07(int) {}
    // INLINE: 004a12d0 ?Vf08@NodeLite@@UAEXH@Z
    virtual void Vf08(int) {}
    // The next two have the names of the same functions of Node.
    // INLINE: 004a15c0 ?GetFileName@NodeLite@@UAE?AVSharedString@@XZ
    virtual SharedString GetFileName() { return "<empty>"; }
    // INLINE: 004a15f0 ?GetReferenceByName@NodeLite@@UAEHVSharedString@@@Z
    virtual int GetReferenceByName(SharedString name) { return 0; }

    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    const ClassData* GetClass() const { return m_class; }
    // INLINE: 004b87e0 ?GetClassName@NodeLite@@QBEABVSharedWString@@XZ
    const SharedWString& GetClassName() const { return m_class->GetName(); }
    // The same as Save with the length of the data in front, so that a reader can pass over it.
    void SaveWithLength(IO::Stream* stream, ErrorList* errors);

    static ClassData* s_class;                                         // 0x01277b20

private:
    ClassData* m_class;                                                // +0x04
};

// For a node whose class was tested with IsA. The name is ours.
template <class T> inline T* CastNode(NodeLite* node) { return (T*)node; }

// Makes an object from a stream and loads it. 0 when the stream does not hold an object of the class or one derived from it.
NodeLite* CreateNodeLite(IO::Stream* stream, ErrorList* errors, const ClassData* classData);
// The same with the file that holds the object.
NodeLite* CreateNodeLite(const ResourceId& id, ErrorList* errors, const ClassData* classData);
// Passes over an object in a stream.
void SkipNodeLite(IO::Stream* stream);
