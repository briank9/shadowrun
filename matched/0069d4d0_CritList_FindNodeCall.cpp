// STATUS: MATCH
// DOES: [Network] Returns a match found in the local network by its place in the list.
// NAME: AdvertisedGameList_GetAt
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Connection {
    Connection* prev;
    Connection* next;
    int key;
    void CopyFrom(const Connection&);
};
struct CritList {
    char pad[0x10];
    Connection* head;
    Connection* tail;
    CriticalSection lock;
    int CritList_FindNodeCall(int, Connection*);
};

// FUNCTION: 0069d4d0
int CritList::CritList_FindNodeCall(int key, Connection* out)
{
    int found = 0;
    EnterCriticalSection(&lock);
    for (Connection* p = head; p; p = p->next) {
        if (p->key == key) {
            out->CopyFrom(*p);
            found = 1;
            break;
        }
    }
    LeaveCriticalSection(&lock);
    return found;
}
