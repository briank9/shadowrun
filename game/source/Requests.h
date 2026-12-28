// Asks for files that are to be loaded in the background. The names are ours.
#pragma once

#include "NodeReference.h"
#include "WaitingRequests.h"
#include "ResourceId.h"

class ErrorList;

namespace IO
{
LoadRequest* NewLoadRequest();                                         // 0x004be170

// Negative priorities come first (a guess). The function runs when the file is there.
RequestReference NewRequest(int priority, int (*function)(FinishedRequest*), void* context, int unknown, LoadRequest* request);   // 0x00447bb0
void StartRequest(const ResourceId& id, const RequestReference& request);   // 0x0048a0c0

// Handles the requests that belong to this thread, for the given time in seconds. True when there were some.
bool ProcessRequests(float seconds);                                   // 0x00475200

// The functions here are in Cachable.cpp.
// The same as the first one with a second value for the function. Makes a request when it gets none.
RequestReference NewRequest2(int priority, int (*function)(FinishedRequest*), void* context, void* context2, LoadRequest* request);
// Loads an object into the cache unless it is there already. It does not use the list of errors.
RequestReference LoadIntoCache(const ResourceId& id, ErrorList* errors);
// Puts an object from the cache into the reference. When it is not there, a request for its file comes back; with no function
// nothing is loaded.
RequestReference GetOrRequest(const ResourceId& id, int priority, void* context, NodeReferenceBase* out, int (*function)(FinishedRequest*));
// The same, and puts the number of the request into the queue.
void LoadShared(const ResourceId& id, int priority, void* context, NodeReferenceBase* out, int (*function)(FinishedRequest*),
                WaitingRequests* requests);
}
