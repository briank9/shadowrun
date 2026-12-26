// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the stored play position of the given playing number, or zero, under the lock.
// NAME: Wwise::PositionRepository_Find

struct CRITICAL_SECTION { int pad[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);

struct Entry
{
    int id;
    int pad;
    int data[8];
};

struct Table
{
    int pad0;
    int pad4;
    Entry* begin;
    Entry* end;
    CRITICAL_SECTION cs;

    // FUNCTION: 0099a3c0
    int* FindEntryLocked(int id)
    {
        EnterCriticalSection(&cs);
        Entry* cur = begin;
        while (cur != end)
        {
            if (cur->id == id)
                break;
            cur++;
        }
        int* res = (cur != end) ? cur->data : 0;
        if (res != 0)
        {
            LeaveCriticalSection(&cs);
            return res;
        }
        LeaveCriticalSection(&cs);
        return 0;
    }
};

int* (Table::*pFind)(int) = &Table::FindEntryLocked;
