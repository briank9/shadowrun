// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Reads a number from the registry; when it is not there yet, the given number is stored.
// NAME: Registry_ReadOrWriteInt
#include <stdlib.h>

struct Registry {
    const char* GetValue(const char* name);                  // 0x6747f0
    void SetValue(const char* name, const char* value);      // 0x674230
};

// FUNCTION: 00404df0
bool Registry_ReadOrWriteIntValue(Registry* reg, const char* name, int* value)
{
    if (!name)
        return false;
    if (!value)
        return false;
    const char* s = reg->GetValue(name);
    if (*s) {
        *value = atoi(s);
        return true;
    }
    char buf[32];
    _itoa_s(*value, buf, 32, 10);
    reg->SetValue(name, buf);
    return true;
}
