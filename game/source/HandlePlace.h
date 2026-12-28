// The lower half of a handle, the place of the object in the table. Some states of the AI test only that. The name is ours.
#pragma once

#include "ObjectHandle.h"

inline unsigned short GetPlaceInTable(const ObjectHandleBase& handle) { return *(const unsigned short*)&handle; }
