// The base class of all objects that have a handle and a class known at run time.
#pragma once

#include "ClassData.h"

class ErrorList;
namespace IO { class Stream; }

// The name comes from Connect::NodeClassData. The exe has no vtable of this class: its constructor does not set one.
class __declspec(novtable) Node
{
public:
    Node(ClassData* classData);                                        // 0x0046e410
    virtual ~Node();                                                   // 0x0046dee0  gives the handle back
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0046d8a0, empty
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0046df80
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C();
    virtual void Vf0D();

    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    // The exe has a copy for many classes. That it is a template of this class is a guess.
    template <class T> bool IsA() const { return m_class->IsDerivedFrom(T::s_class); }
    // The same as Save with the length of the data in front, so that a reader can pass over it.
    void SaveWithLength(IO::Stream* stream, ErrorList* errors);        // 0x0046e150
    unsigned GetHandle() const { return m_handle; }

    static ClassData* s_class;                                         // 0x01268cf0

private:
    unsigned   m_handle;                                               // +0x04
    ClassData* m_class;                                                // +0x08
};
