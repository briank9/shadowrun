// STATUS: MATCH (ImpRelease is the IAT import called with the pointer minus 4; name is a guess)
// DOES: [Text] Copies a pointer to shared data to a given address, unless that is null, and counts one more user of the data (thread safe).
extern "C" __declspec(dllimport) void __stdcall ImpRelease(void* p);
struct WS { char* s; };

// FUNCTION: 005b4f70
void __stdcall AssignWS(WS* dst, char** src)
{
    if (dst) {
        char* s = *src;
        dst->s = s;
        if (s)
            ImpRelease(s - 4);
    }
}
