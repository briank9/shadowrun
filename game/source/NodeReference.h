// References that keep an object alive: the last one that goes deletes it. Like ObjectHandle they hold the number of the
// object in the global table.
#pragma once

#include "HandleTable.h"
#include "Node.h"
#include "SharedWString.h"

// What Cachable and Element have in common.
struct CountedNode : public Node
{
    long m_userCount;                                                  // +0x0c
};

// Names and split are ours. The bodies look into the table of the handles.
class NodeReferenceBase
{
public:
    NodeReferenceBase() : m_value(0) {}
    NodeReferenceBase(const NodeReferenceBase& other) throw();         // 0x0049aff0
    NodeReferenceBase(CountedNode* object)
    {
        m_value = object ? object->GetHandle() : 0;
        if (object)
            InterlockedIncrement(&object->m_userCount);
    }
    ~NodeReferenceBase();                                              // 0x00402cf0

    __forceinline void Clear()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object && InterlockedDecrement(&object->m_userCount) == 0)
            object->Node::Release();
        m_value = 0;
    }
    NodeReferenceBase& Assign(Node* object);                           // 0x0047c770
    NodeReferenceBase& Assign(const NodeReferenceBase& other);         // 0x0049b540

    // For a reference that is not empty. True when that was the last one and the object is gone. Otherwise the reference goes on
    // counting when keep is true.
    bool Release(bool keep)                                            // 0x0049b050
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (InterlockedDecrement(&object->m_userCount) == 0)
        {
            object->Node::Release();
            m_value = 0;
            return true;
        }
        if (keep)
            InterlockedIncrement(&object->m_userCount);
        return false;
    }

    // The upper half of the handle, which counts the objects that had this place in the table.
    unsigned short GetCount() const { return (unsigned short)(m_value >> 16); }

    // 0: empty. A function IsEmpty would be nicer (the exe has copies of one), but one more name here changes the code of
    // Havok::GroupRayCaster (0x0060ddf0).
    unsigned m_value;
};


template <class T>
class NodeReference : public NodeReferenceBase
{
public:
    NodeReference() {}
    NodeReference(T* object) : NodeReferenceBase((CountedNode*)(Node*)object) {}
    ~NodeReference() {}

    // 0 when it is empty. The exe has a copy for each type, but mostly it is built into the function that calls it.
    T* Get() const { return (T*)FindObject(m_value); }
    // The same as one of these copies. The original surely has only one function and leaves the choice to cl.
    T* GetByCall() const;

    NodeReference& operator=(T* object)
    {
        Assign(object);
        return *this;
    }
    NodeReference& operator=(const NodeReference& other)
    {
        Assign(other);
        return *this;
    }
};

// The same with the functions in place. The original surely has only one class and leaves the choice to cl.
template <class T>
class InlineNodeReference
{
public:
    InlineNodeReference() : m_value(0) {}
    __forceinline ~InlineNodeReference()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object)
        {
            long count = InterlockedDecrement(&object->m_userCount);
            if (count == 0)
                object->Node::Release();
        }
    }
    __forceinline T* Get() const { return (T*)FindObject(m_value); }
    __forceinline void Clear()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object && InterlockedDecrement(&object->m_userCount) == 0)
            object->Node::Release();
        m_value = 0;
    }

private:
    unsigned m_value;                                                  // +0x00
};
