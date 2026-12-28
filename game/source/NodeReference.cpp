// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NodeReference.cpp - the name is ours. In the exe these functions stand in different places, so they surely were in headers.
// References that keep an object alive.
#include "NodeReference.h"

// Gives up a counted reference to an object behind a handle; the object is destroyed with the last one.
// FUNCTION: 00402cf0 ??1NodeReferenceBase@@QAE@XZ
NodeReferenceBase::~NodeReferenceBase()
{
    CountedNode* object = (CountedNode*)FindObject(m_value);
    if (object && InterlockedDecrement(&object->m_userCount) == 0)
        object->Node::Release();
}

// Lets an object reference point to another object and corrects the user counts of both.
// FUNCTION: 0047c770 ?Assign@NodeReferenceBase@@QAEAAV1@PAVNode@@@Z
NodeReferenceBase& NodeReferenceBase::Assign(Node* object)
{
    if (object)
        InterlockedIncrement(&((CountedNode*)object)->m_userCount);
    CountedNode* old = (CountedNode*)FindObject(m_value);
    if (old && InterlockedDecrement(&old->m_userCount) == 0)
        old->Node::Release();
    if (object)
        m_value = object->GetHandle();
    else
        m_value = 0;
    return *this;
}

// Copies a reference to an object and counts one more user.
// FUNCTION: 0049aff0 ??0NodeReferenceBase@@QAE@ABV0@@Z
NodeReferenceBase::NodeReferenceBase(const NodeReferenceBase& other)
{
    m_value = other.m_value;
    CountedNode* object = (CountedNode*)FindObject(m_value);
    if (object)
        InterlockedIncrement(&object->m_userCount);
}

// Makes a reference point to the same object as another one.
// FUNCTION: 0049b540 ?Assign@NodeReferenceBase@@QAEAAV1@ABV1@@Z
NodeReferenceBase& NodeReferenceBase::Assign(const NodeReferenceBase& other) { return Assign((Node*)FindObject(other.m_value)); }
