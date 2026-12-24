// STATUS: MATCH
// DOES: [Audio] Gets a free sound object number.
// NAME: Adept::WSoundManager::TakeObjectNumber
// Audio_RegisterGameObjId: takes a game object id from the free list, or registers a new one with Wwise.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

namespace AK { enum AKRESULT { AK_Success = 1 }; namespace SoundEngine { AKRESULT RegisterGameObj(unsigned long id); } }

struct Node { Node* next; Node* prev; unsigned long v; };

struct IdList {
  int pad_0;
  Node* head;
  int size;
  unsigned long& front() { return head->next->v; }
  void pop_front() {
    Node* where = head->next;
    if (where != head) {
      where->prev->next = where->next;
      where->next->prev = where->prev;
      Mem_FreeOrRelease(where, DAT_011e86d8);
      --size;
    }
  }
};

struct AudioMgr {
  char pad_0[0x80];
  IdList freeIds;          // 0x80
  unsigned long nextId;    // 0x8c
  _CRITICAL_SECTION cs;    // 0x90
  unsigned long RegisterGameObjId();
};

// FUNCTION: 004dfd00
unsigned long AudioMgr::RegisterGameObjId() {
  _CRITICAL_SECTION* lock = &cs;
  unsigned long id;
  EnterCriticalSection(lock);
  if (freeIds.size == 0) {
    LeaveCriticalSection(lock);
    id = nextId++;
    if (AK::SoundEngine::RegisterGameObj(id) != AK::AK_Success) return (unsigned long)-1;
  } else {
    id = freeIds.front();
    freeIds.pop_front();
    LeaveCriticalSection(lock);
  }
  return id;
}
