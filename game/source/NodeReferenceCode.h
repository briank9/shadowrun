// The larger function of the references, for the files whose functions hold it built in. All others only see the declaration.
#pragma once

#include "NodeReference.h"

// Lets the reference stand for the same object as another one.
// INLINE: 0049b540 ?Assign@NodeReferenceBase@@QAEAAV1@ABV1@@Z
inline NodeReferenceBase& NodeReferenceBase::Assign(const NodeReferenceBase& other) { return Assign((Node*)FindObject(other.m_value)); }
