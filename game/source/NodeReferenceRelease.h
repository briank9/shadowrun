// The end of a reference, with its code. cl looks into functions that it sees, also when it does not build them in, and puts variables
// elsewhere for that. The original surely had this in the header with NodeReference; here only the files include it that need it.
#pragma once

#include "NodeReference.h"

// The last reference that goes deletes the object.
// INLINE: 00402cf0 ??1NodeReferenceBase@@QAE@XZ
__declspec(noinline) inline NodeReferenceBase::~NodeReferenceBase()
{
    CountedNode* object = (CountedNode*)FindObject(m_value);
    if (object && InterlockedDecrement(&object->m_userCount) == 0)
        object->Node::Release();
}
