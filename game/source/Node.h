// The base class of all objects that have a handle and a class known at run time.
#pragma once

#include "ClassData.h"
#include "NodeHandle.h"

class ErrorList;
namespace IO { class Stream; }
class SharedString;
class SharedWString;

// The name comes from Connect::NodeClassData. The exe has no vtable of this class: its constructor does not set one.
class __declspec(novtable) Node
{
public:
    static void RegisterClass();                                       // also makes the pools of the handles
    static void UnregisterClass();

    Node(ClassData* classData);                                        // 0x0046e410
    virtual ~Node();                                                   // 0x0046dee0  gives the handle back
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0046d8a0, empty
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0046df80
    // The names of these come from Adept::Entity; here most of them do nothing.
    virtual void Activate(ErrorList* errors);                          // 0x0046b8b0  also runs after the object was loaded
    virtual void Shutdown();                                           // 0x0046b8c0
    virtual void Restart();                                            // 0x0046b8d0
    virtual bool Vf06();                                               // 0x0046b8e0  false
    virtual void Release();                                            // 0x0046d8c0  deletes the object
    virtual const SharedWString* GetName();                            // 0x0046b900  0 for most objects
    virtual int  Vf09();                                               // 0x0046b910  0
    virtual void Vf0A(int unknown);                                    // 0x0046b920
    virtual void Vf0B(int unknown);                                    // 0x0046b930
    // The name of the file that the object comes from.
    virtual SharedString GetFileName();                                // 0x0046c680  "<empty>"
    virtual int  GetReferenceByName(SharedWString name);               // 0x0046c6b0  0

    const ClassData* GetClass() const { return m_class; }
    const SharedWString& GetClassName() const { return m_class->GetName(); }
    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    // The exe has a copy for many classes. That it is a template of this class is a guess.
    template <class T> bool IsA() const { return m_class->IsDerivedFrom(T::s_class); }
    // The same as Save with the length of the data in front, so that a reader can pass over it.
    void SaveWithLength(IO::Stream* stream, ErrorList* errors);        // 0x0046e150
    unsigned GetHandle() const { return m_handle.GetValue(); }
    NodeHandle& GetNodeHandle() { return m_handle; }
    // The part of the handle that says where the object stands in the table. It is also the group of the object in the collision filter.
    unsigned short GetHandleIndex() const { return m_handle.GetIndex(); }

    static ClassData* s_class;                                         // 0x01268cf0

private:
    NodeHandle m_handle;                                               // +0x04

protected:
    ClassData* m_class;                                                // +0x08
};
// INLINE: 0046da30 ?GetNodeHandle@Node@@QAEAAVNodeHandle@@XZ
// INLINE: 0046e1f0 ?GetClassName@Node@@QBEABVSharedWString@@XZ
