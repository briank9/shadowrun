// STATUS: MATCH
// DOES: [Containers] Adds a value to the list at offset 0x18, under the lock at the start of the object.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct ChunkArray4 {
    void Push4(const int* p);
};

struct Locked {
    char cs[0x18];
    ChunkArray4 arr;   // at +0x18
    void ChunkArrayPush4(int v);
};

// FUNCTION: 0073eb30
void Locked::ChunkArrayPush4(int v)
{
    EnterCriticalSection(this);
    arr.Push4(&v);
    LeaveCriticalSection(this);
}
