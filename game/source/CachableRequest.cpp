// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CachableRequest.cpp - the name comes from the name of the class.
// The request for a file whose object goes into the cache. The functions are at 0x004be140-0x004be1f1.
#include "CachableRequest.h"

namespace IO
{
// FUNCTION: 004be140 ??0CachableRequest@IO@@QAE@XZ
// The compiler makes the destructor; it is only a jump to the one of Request (0x004be160).
// FUNCTION: 004be1d0 ??_GCachableRequest@IO@@UAEPAXI@Z
CachableRequest::CachableRequest() {}

// Creates an empty request for a cachable object; the caller fills in the file.
// FUNCTION: 004be170 ?NewLoadRequest@IO@@YAPAULoadRequest@1@XZ
LoadRequest* NewLoadRequest() { return (LoadRequest*)new CachableRequest; }
}
