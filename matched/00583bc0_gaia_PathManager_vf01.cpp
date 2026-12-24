// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Main loop of the path thread: deletes finished searches and works on the next search for a place or a path.
// NAME: gaia::PathManager::Run
#include <windows.h>
#include <stddef.h>
#include <string.h>

template <class T> struct Vec {
  int alval;
  T* _Myfirst;
  T* _Mylast;
  T* _Myend;
  typedef T* iterator;
  iterator begin() { return _Myfirst; }
  iterator end() { return _Mylast; }
  size_t size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  bool empty() const { return size() == 0; }
  T& front() { return *begin(); }
  iterator erase(iterator _Where, volatile char& tag) {
    T* _First = _Where + 1;
    T* _Last = _Mylast;
    ptrdiff_t _Off = _Last - _First;
    tag = 0;
    if (_Off > 0)
      memmove_s(_Where, _Off * sizeof(T), _First, _Off * sizeof(T));
    --_Mylast;
    return _Where;
  }
};

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern char g_threadsEnabled;

struct PosInfo {
  void Lock();       // 5d1a40
  void Begin();      // 5d1ee0
  void Process();    // 5d27d0
  void Unlock();     // 5d1a50
  void Finish();     // 5d2be0
  void End();        // 5d1f20
  ~PosInfo();        // 5d2730
};
struct MapReq {
  void Lock();       // 5d3b00
  void Begin();      // 5d4060
  void Process();    // 5d40d0
  void Unlock();     // 5d3b10
  void Finish();     // 5d6260
  void End();        // 5d40a0
  ~MapReq();         // 5d57c0
};

template <class T> inline void Delete(T* p) {
  if (p) {
    p->~T();
    Mem_FreeOrRelease(p, g_heap);
  }
}

struct Thread {
  virtual int vf00();
  virtual int vf01();
  int pad04;
  int pad08;
  HANDLE hThread;   // 0x0c
  int pad10;
  volatile int stop; // 0x14
  int pad18;
  HANDLE hEvent;    // 0x1c
};

struct PathManager : Thread {
  Vec<PosInfo*>* posReq;   // 0x20
  Vec<PosInfo*>* posDone;  // 0x24
  Vec<MapReq*>* mapReq;    // 0x28
  Vec<MapReq*>* mapDone;   // 0x2c
  CRITICAL_SECTION csPos;          // 0x30
  CRITICAL_SECTION csMap;          // 0x48
  bool b60;
  bool busy;                       // 0x61
  virtual int vf01();
};

// FUNCTION: 00583bc0
int PathManager::vf01() {
  struct { char t0, t1, t2, t3; int u; } volatile tg;
  while (stop == 0) {
    if (g_threadsEnabled && hThread != 0)
      WaitForSingleObject(hEvent, INFINITE);
    if (stop != 0)
      return 1;

    EnterCriticalSection(&csPos);
    for (Vec<PosInfo*>::iterator it = posDone->begin(); it != posDone->end();) {
      Delete(*it);
      it = posDone->erase(it, tg.t0);
    }
    LeaveCriticalSection(&csPos);

    EnterCriticalSection(&csMap);
    for (Vec<MapReq*>::iterator it = mapDone->begin(); it != mapDone->end();) {
      Delete(*it);
      it = mapDone->erase(it, tg.t1);
    }
    LeaveCriticalSection(&csMap);

    if (posReq->empty() && mapReq->empty()) {
      if (hThread != 0) {
        busy = false;
        WaitForSingleObject(hEvent, 250);
      }
    } else {
      EnterCriticalSection(&csPos);
      if (!posReq->empty()) {
        PosInfo* p = posReq->front();
        posReq->erase(posReq->begin(), tg.t2);
        p->Lock();
        LeaveCriticalSection(&csPos);
        p->Begin();
        busy = true;
        p->Process();
        p->Unlock();
        p->Finish();
        p->End();
      } else {
        LeaveCriticalSection(&csPos);
      }

      EnterCriticalSection(&csMap);
      if (!mapReq->empty()) {
        MapReq* p = mapReq->front();
        mapReq->erase(mapReq->begin(), tg.t3);
        p->Lock();
        LeaveCriticalSection(&csMap);
        p->Begin();
        busy = true;
        p->Process();
        p->Unlock();
        p->Finish();
        p->End();
      } else {
        LeaveCriticalSection(&csMap);
      }
    }
  }
  return 0;
}
