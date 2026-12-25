// STATUS: MATCH (WS-style refcounted copy: addref the copied string, copy the second dword, return this)
// DOES: [Text] Copies a pointer to shared data, counts one more user of the data (thread safe) and copies a second 32-bit value.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct WSRef {
    char* s;
    int t;
    WSRef& Assign(const WSRef& o);
};

// FUNCTION: 0057bbf0
WSRef& WSRef::Assign(const WSRef& o)
{
    s = o.s;
    if (s) InterlockedIncrement((long volatile*)(s - 4));
    t = o.t;
    return *this;
}
