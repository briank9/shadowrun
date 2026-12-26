// STATUS: MATCH
// DOES: [Debug] Tests reading and writing the registry with a few values.
// NAME: Registry_RunTest
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct String467360 {
    char* data;
    String467360(const char*);
    String467360& operator=(const char*);
    long* Count() const { return reinterpret_cast<long*>(data) - 1; }
    ~String467360() {
        if (data && InterlockedDecrement(Count()) == 0) {
            long* rc = Count();
            Mem_FreeOrRelease(rc, g_heap);
        }
    }
};
struct Registry {
    bool Registry_CheckGameKeyValue(const String467360&, String467360&);
    bool Registry_ReadSRValue(const String467360&, const String467360&);
    void Test_KeyValueStoreLookups();
};

// FUNCTION: 0049a890
void Registry::Test_KeyValueStoreLookups()
{
    String467360 value("");
    String467360 saved("");
    Registry_CheckGameKeyValue("KeyThatDoesNotExist", value);
    value = "Value";
    saved = value.data;
    Registry_ReadSRValue("KeyThatDoesExist", value);
    value = "NotValue";
    Registry_CheckGameKeyValue("KeyThatDoesExist", value);
    Registry_ReadSRValue("", value);
    Registry_CheckGameKeyValue("", value);
}
